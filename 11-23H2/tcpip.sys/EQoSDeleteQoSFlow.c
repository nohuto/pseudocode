/*
 * XREFs of EQoSDeleteQoSFlow
 * Callers:
 *     EQoSGetQoSProfileFlowHandle
 *     EQoSpDereferenceFlowUnit
 *     QimInspectSetQoS
 * Callees:
 *     _guard_dispatch_icall_nop
 *     EQoSDeReferenceQoSpContext
 *     RoReferenceEx
 */

__int64 __fastcall EQoSDeleteQoSFlow(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( RoReferenceEx(&dword_1C021EE80, a2, a1) )
  {
    v4 = *(_QWORD *)(qword_1C021EE78 + 8);
    v6 = v3;
    (*(void (__fastcall **)(__int64 *))(v4 + 24))(&v6);
    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  }
  else
  {
    return (unsigned int)-1073741738;
  }
  return v2;
}
