/*
 * XREFs of EQoSDeleteQoSFlow @ 0x1C017A068
 * Callers:
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00B78B4 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSpDereferenceFlowUnit @ 0x1C00B7AC0 (EQoSpDereferenceFlowUnit.c)
 *     QimInspectSetQoS @ 0x1C0173368 (QimInspectSetQoS.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C00B7A84 (EQoSDeReferenceQoSpContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 EQoSDeleteQoSFlow()
{
  unsigned int v0; // ebx
  __int64 v1; // r8
  __int64 v2; // rdx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v0 = 0;
  if ( RoReferenceEx(&dword_1C021DEC0) )
  {
    v2 = *(_QWORD *)(qword_1C021DEB8 + 8);
    v4 = v1;
    (*(void (__fastcall **)(__int64 *))(v2 + 24))(&v4);
    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  }
  else
  {
    return (unsigned int)-1073741738;
  }
  return v0;
}
