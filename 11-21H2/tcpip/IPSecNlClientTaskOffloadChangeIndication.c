/*
 * XREFs of IPSecNlClientTaskOffloadChangeIndication @ 0x1C0094880
 * Callers:
 *     <none>
 * Callees:
 *     IPSecPauseOffloadOnInterface @ 0x1C00937C8 (IPSecPauseOffloadOnInterface.c)
 *     IPSecResumeOffloadOnInterface @ 0x1C0094900 (IPSecResumeOffloadOnInterface.c)
 *     WPP_SF_dd @ 0x1C012A1C8 (WPP_SF_dd.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C019DCE4 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 */

PDEVICE_OBJECT *__fastcall IPSecNlClientTaskOffloadChangeIndication(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v7; // rdi
  PDEVICE_OBJECT *result; // rax
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx

  v3 = *(_QWORD *)(a1 + 8);
  v7 = v3 + 16;
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    result = (PDEVICE_OBJECT *)WPP_SF_dd(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 14LL,
                                 &WPP_1feba27a98613f47d9152b85286f1b23_Traceguids,
                                 *(unsigned int *)(v3 + 8),
                                 a2);
  }
  v9 = a2 - 3;
  if ( !v9 )
    return (PDEVICE_OBJECT *)IPSecPauseOffloadOnInterface(v7);
  v10 = v9 - 1;
  if ( !v10 )
    return (PDEVICE_OBJECT *)IPSecResumeOffloadOnInterface(v7);
  v11 = v10 - 1;
  if ( !v11 )
    return (PDEVICE_OBJECT *)IPSecPauseOffloadOnInterface(v7);
  v12 = v11 - 1;
  if ( !v12 )
    return (PDEVICE_OBJECT *)IPSecResumeOffloadOnInterface(v7);
  if ( v12 == 2 )
    return (PDEVICE_OBJECT *)IPSecTaskOffloadOffloadCurrentConfigChange(a1, a3);
  return result;
}
