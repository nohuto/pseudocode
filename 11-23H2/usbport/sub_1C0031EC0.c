/*
 * XREFs of sub_1C0031EC0 @ 0x1C0031EC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00137A0 @ 0x1C00137A0 (sub_1C00137A0.c)
 */

void __fastcall sub_1C0031EC0(char *Csq, PKIRQL Irql)
{
  char *v2; // rbx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx

  v2 = Csq - 880;
  sub_1C00117B0((ULONG_PTR)(Csq - 880), *((_DWORD *)Csq - 220), 0x4F444648u);
  v4 = *((_QWORD *)v2 + 2);
  v5 = *(_QWORD *)(v4 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 726431841;
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 16) = v4;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  *Irql = sub_1C00137A0(v4, 0LL);
}
