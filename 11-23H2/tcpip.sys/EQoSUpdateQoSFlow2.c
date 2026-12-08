/*
 * XREFs of EQoSUpdateQoSFlow2
 * Callers:
 *     EQoSpCreateQoSFlow
 * Callees:
 *     _guard_dispatch_icall_nop
 *     EQoSDeReferenceQoSpContext
 *     RoReferenceEx
 */

__int64 EQoSUpdateQoSFlow2(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // r10
  __int64 v5; // rax
  unsigned int v6; // ebx
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( RoReferenceEx(&dword_1C021EE80) )
  {
    v5 = *(_QWORD *)(qword_1C021EE78 + 8);
    v8[2] = v4;
    v8[0] = v3;
    v8[1] = v2;
    v6 = (*(__int64 (__fastcall **)(_QWORD *))(v5 + 112))(v8);
    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  }
  else
  {
    return (unsigned int)-1073741738;
  }
  return v6;
}
