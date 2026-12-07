/*
 * XREFs of HalpInterruptGetHighestPriorityInterrupt
 * Callers:
 *     HalpTimerOnlyClockInterruptPending
 * Callees:
 *     _guard_dispatch_icall
 *     HalpInterruptFindLines
 *     HalpInterruptSetProblemEx
 *     KeBugCheckEx
 */

__int64 __fastcall HalpInterruptGetHighestPriorityInterrupt(_DWORD *a1, __int64 a2)
{
  ULONG_PTR v2; // rbx
  __int64 (__fastcall *v4)(_QWORD, char *, int *, __int64); // rax
  int v5; // eax
  ULONG_PTR *Lines; // rax
  ULONG_PTR BugCheckParameter4; // r8
  _QWORD v9[3]; // [rsp+30h] [rbp-18h] BYREF
  int v10; // [rsp+60h] [rbp+18h] BYREF
  unsigned int v11; // [rsp+68h] [rbp+20h] BYREF

  v2 = HalpInterruptController;
  v9[0] = 0LL;
  v10 = 0;
  v11 = 0;
  LODWORD(v9[0]) = *(_DWORD *)(HalpInterruptController + 256);
  v4 = *(__int64 (__fastcall **)(_QWORD, char *, int *, __int64))(HalpInterruptController + 184);
  if ( v4 )
  {
    v5 = v4(*(_QWORD *)(HalpInterruptController + 16), (char *)v9 + 4, &v10, a2);
    if ( ((v5 - 2) & 0xFFFFFFFD) == 0 )
    {
      return 3221225473LL;
    }
    switch ( v5 )
    {
      case 0:
        KeBugCheckEx(0x5Cu, 0x203uLL, *(int *)(v2 + 240), v2, 0LL);
      case 1:
        Lines = HalpInterruptFindLines((int *)v9, (__int64)&v11);
        if ( !Lines )
        {
          HalpInterruptSetProblemEx(
            v2,
            18,
            SHIDWORD(v9[0]),
            (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intrupt.c",
            0xEAAu);
          KeBugCheckEx(0x5Cu, 0x203uLL, *(int *)(v2 + 240), v2, BugCheckParameter4);
        }
        *a1 = *(_DWORD *)(56LL * v11 + Lines[5] + 48);
        return 0LL;
      case 3:
        *a1 = v10;
        return 0LL;
    }
  }
  return 3221225659LL;
}
