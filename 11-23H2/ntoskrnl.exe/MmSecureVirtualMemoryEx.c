/*
 * XREFs of MmSecureVirtualMemoryEx
 * Callers:
 *     AslpFileLargeMapCreate
 *     MmSecureVirtualMemory
 *     PspAllocateThread
 *     VmpLockMemoryForPin
 *     VmSecureBackingMemory
 * Callees:
 *     MiObtainReferencedVadEx
 *     MiSecureVad
 *     MiUnlockAndDereferenceVad
 */

HANDLE MmSecureVirtualMemoryEx(PVOID Address, SIZE_T Size, ULONG ProbeMode, ULONG Flags)
{
  char v4; // r15
  unsigned __int64 v8; // r14
  PVOID v9; // rax
  char *v10; // rax
  ULONG_PTR v11; // rax
  void *v12; // rdi
  ULONG v13; // r9d
  int v14; // ebx
  _QWORD v16[5]; // [rsp+30h] [rbp-28h] BYREF
  int v17; // [rsp+78h] [rbp+20h] BYREF

  v16[0] = 0LL;
  v4 = Flags;
  if ( (Flags & 0xFFFFFFF0) == 0 )
  {
    v8 = (unsigned __int64)Address + Size - 1;
    v9 = (PVOID)v8;
    if ( !Size )
    {
      v9 = Address;
    }
    if ( v9 >= Address )
    {
      v10 = (char *)Address + Size - 1;
      if ( !Size )
      {
        v10 = (char *)Address;
      }
      if ( (unsigned __int64)v10 <= 0x7FFFFFFEFFFFLL && ((ProbeMode - 1) & 0xFFFFFFFC) == 0 && ProbeMode != 3 )
      {
        v11 = MiObtainReferencedVadEx((unsigned __int64)Address & 0xFFFFFFFFFFFFF000uLL, 0, &v17);
        v12 = (void *)v11;
        if ( v11 )
        {
          if ( (v8 | 0xFFF) > (((*(unsigned int *)(v11 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v11 + 33) << 32)) << 12) | 0xFFF)
            || (*(_BYTE *)(v11 + 48) & 0x70) == 0x30 )
          {
            MiUnlockAndDereferenceVad((PVOID)v11);
          }
          else
          {
            v13 = ProbeMode | 0x80000000;
            if ( (v4 & 2) == 0 )
            {
              v13 = ProbeMode;
            }
            v14 = MiSecureVad(v11, (__int64)Address, Size, v13, v4, v16);
            MiUnlockAndDereferenceVad(v12);
            if ( v14 >= 0 )
            {
              return (HANDLE)(v16[0] ^ qword_140C65B00 ^ (__int64)KeGetCurrentThread()->ApcState.Process);
            }
          }
        }
      }
    }
  }
  return 0LL;
}
