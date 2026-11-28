/*
 * XREFs of EQoSReferenceQoSFlow @ 0x1C00B8350
 * Callers:
 *     TcpBeginTcbSend @ 0x1C00353C0 (TcpBeginTcbSend.c)
 *     IppInspectLocalDatagramsOut @ 0x1C003DE50 (IppInspectLocalDatagramsOut.c)
 *     QimInspectCreateEndpoint @ 0x1C006E424 (QimInspectCreateEndpoint.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00B81E4 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSpGetQoSFlowHandle @ 0x1C00B8288 (EQoSpGetQoSFlowHandle.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C00B83B4 (EQoSDeReferenceQoSpContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EQoSReferenceQoSFlow(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( a1 )
  {
    if ( RoReferenceEx(&dword_1C021EE80) )
    {
      v3 = *(_QWORD *)(qword_1C021EE78 + 8);
      v5 = v2;
      v1 = (*(__int64 (__fastcall **)(__int64 *))(v3 + 40))(&v5);
      EQoSDeReferenceQoSpContext(&EQoSPacerContext);
    }
    else
    {
      return (unsigned int)-1073741738;
    }
  }
  return v1;
}
