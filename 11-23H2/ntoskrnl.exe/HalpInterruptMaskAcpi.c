/*
 * XREFs of HalpInterruptMaskAcpi
 * Callers:
 *     HalpDispatchSystemStateTransition
 * Callees:
 *     HalpInterruptApplyOverrides
 *     HalpInterruptFindLines
 *     HalpInterruptLookupController
 *     HalpInterruptPicLine
 *     HalpInterruptSetLineStateInternal
 *     HalpInterruptSetProblemEx
 */

__int64 __fastcall HalpInterruptMaskAcpi(char a1)
{
  ULONG_PTR *Lines; // rax
  ULONG_PTR v4; // rdx
  __int64 v5; // rcx
  ULONG_PTR *v6; // rcx
  unsigned int v7; // r9d
  __int64 v8; // r10
  unsigned int v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  v9 = 0;
  HalpInterruptPicLine(&v10, (unsigned __int16)word_140C6210E);
  HalpInterruptApplyOverrides(&v10, 0LL, 0LL);
  Lines = HalpInterruptFindLines((int *)&v10, (__int64)&v9);
  if ( !Lines )
  {
    return HalpInterruptSetProblemEx(0LL, 18, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intrupt.c", 0x8D7u);
  }
  v4 = Lines[5];
  v5 = 56LL * v9;
  if ( a1 )
  {
    *(_DWORD *)(v5 + v4 + 12) |= 0x10u;
  }
  else
  {
    *(_DWORD *)(v5 + v4 + 12) &= ~0x10u;
  }
  v6 = HalpInterruptLookupController(*((_DWORD *)Lines + 4));
  if ( v6 )
  {
    return HalpInterruptSetLineStateInternal((__int64)v6, (__int64)&v10, *(_QWORD *)(v8 + 40) + 56LL * v7);
  }
  else
  {
    return HalpInterruptSetProblemEx(0LL, 17, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intrupt.c", 0x8E7u);
  }
}
