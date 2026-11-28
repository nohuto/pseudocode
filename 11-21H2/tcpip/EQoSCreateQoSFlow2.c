/*
 * XREFs of EQoSCreateQoSFlow2 @ 0x1C016BFD4
 * Callers:
 *     EQoSpCreateQoSFlow @ 0x1C016D4E8 (EQoSpCreateQoSFlow.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C00CF8DA (EQoSDeReferenceQoSpContext.c)
 */

__int64 __fastcall EQoSCreateQoSFlow2(_QWORD *a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v3; // r10
  __int64 v4; // rax
  unsigned int v5; // ebx
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF

  *a1 = 0LL;
  if ( RoReferenceEx(&dword_1C0215840) )
  {
    v4 = *(_QWORD *)(qword_1C0215838 + 8);
    v7[2] = 0LL;
    v7[3] = v2;
    v7[0] = v3;
    v7[1] = v1;
    v5 = (*(__int64 (__fastcall **)(_QWORD *))(v4 + 104))(v7);
    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  }
  else
  {
    return (unsigned int)-1073741738;
  }
  return v5;
}
