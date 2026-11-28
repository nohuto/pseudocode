/*
 * XREFs of EQoSCreateQoSFlow2 @ 0x1C0179FF4
 * Callers:
 *     EQoSpCreateQoSFlow @ 0x1C017AFE8 (EQoSpCreateQoSFlow.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C00B7A84 (EQoSDeReferenceQoSpContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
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
  if ( RoReferenceEx(&dword_1C021DEC0) )
  {
    v4 = *(_QWORD *)(qword_1C021DEB8 + 8);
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
