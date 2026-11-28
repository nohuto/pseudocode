/*
 * XREFs of EQoSDeleteQoSFlow @ 0x1C017AD28
 * Callers:
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00B81E4 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSpDereferenceFlowUnit @ 0x1C00B83F0 (EQoSpDereferenceFlowUnit.c)
 *     QimInspectSetQoS @ 0x1C0173FD8 (QimInspectSetQoS.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C00B83B4 (EQoSDeReferenceQoSpContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 EQoSDeleteQoSFlow()
{
  unsigned int v0; // ebx
  __int64 v1; // r8
  __int64 v2; // rdx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v0 = 0;
  if ( RoReferenceEx(&dword_1C021EE80) )
  {
    v2 = *(_QWORD *)(qword_1C021EE78 + 8);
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
