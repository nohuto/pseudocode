/*
 * XREFs of ?_ReadPersistentACLs@CFSTransfer@@AEAAJPEAXPEAPEAEPEAK@Z @ 0x1804CCE44
 * Callers:
 *     ?_CopySecurityInformation@CFSTransfer@@AEAAJXZ @ 0x1804C9648 (-_CopySecurityInformation@CFSTransfer@@AEAAJXZ.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18003384C (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSTransfer::_ReadPersistentACLs(
        CFSTransfer *this,
        void *a2,
        unsigned __int8 **a3,
        unsigned int *a4)
{
  unsigned __int8 *v7; // rbx
  SECURITY_INFORMATION v8; // esi
  NTSTATUS v9; // eax
  int v10; // eax
  int v11; // edi
  unsigned __int8 *v12; // rax
  signed int v13; // eax
  ULONG Length; // [rsp+30h] [rbp-20h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+38h] [rbp-18h] BYREF
  ULONG LengthNeeded; // [rsp+40h] [rbp-10h] BYREF

  v7 = 0LL;
  SecurityDescriptor = 0LL;
  Length = 0;
  v8 = 15;
  v9 = NtQuerySecurityObject(a2, 0xFu, 0LL, 0, &Length);
  if ( v9 == -2147483643
    || v9 == -1073741789
    || (v8 = 7, v10 = NtQuerySecurityObject(a2, 7u, 0LL, 0, &Length), v10 == -2147483643)
    || v10 == -1073741789 )
  {
    v7 = 0LL;
    SecurityDescriptor = 0LL;
    if ( !is_mul_ok(Length, 1uLL) )
    {
      v11 = -2147024362;
      goto LABEL_12;
    }
    v11 = CTLocalAllocPolicy::Alloc((void *)Length, 64, Length, &SecurityDescriptor);
    v7 = (unsigned __int8 *)SecurityDescriptor;
    if ( v11 < 0 )
      goto LABEL_12;
    v10 = NtQuerySecurityObject(a2, v8, SecurityDescriptor, Length, &LengthNeeded);
    if ( v10 >= 0 )
    {
      *a4 = Length;
      v12 = v7;
      v7 = 0LL;
      *a3 = v12;
      goto LABEL_12;
    }
  }
  v13 = RtlNtStatusToDosError(v10);
  v11 = v13;
  if ( v13 > 0 )
    v11 = (unsigned __int16)v13 | 0x80070000;
LABEL_12:
  CTContainer_PolicyLocalMem::DestroyMem(v7);
  return (unsigned int)v11;
}
