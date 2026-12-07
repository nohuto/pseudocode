/*
 * XREFs of EQoSUpdateQoSFlow2
 * Callers:
 *     EQoSpCreateQoSFlow
 * Callees:
 *     _guard_dispatch_icall_nop
 *     EQoSDeReferenceQoSpContext
 *     RoReferenceEx
 */

__int64 __fastcall EQoSUpdateQoSFlow2(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // r10
  __int64 v6; // rax
  unsigned int v7; // ebx
  _QWORD v9[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( RoReferenceEx(&dword_1C021EE80, a2, a3, a2) )
  {
    v6 = *(_QWORD *)(qword_1C021EE78 + 8);
    v9[2] = v5;
    v9[0] = v4;
    v9[1] = v3;
    v7 = (*(__int64 (__fastcall **)(_QWORD *))(v6 + 112))(v9);
    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  }
  else
  {
    return (unsigned int)-1073741738;
  }
  return v7;
}
