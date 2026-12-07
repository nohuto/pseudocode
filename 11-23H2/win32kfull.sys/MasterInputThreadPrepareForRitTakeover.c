/*
 * XREFs of MasterInputThreadPrepareForRitTakeover
 * Callers:
 *     EditionDeactivateMitInput
 * Callees:
 *     ??C?$SGDINPUTPROCESSORgpTouchProcessor@PEAVCTouchProcessor@@@@QEBAPEAVCTouchProcessor@@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     EndPointerDeviceContacts
 *     Feature_Backport_MitRitReliability__private_IsEnabledDeviceUsage
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

void __fastcall __noreturn MasterInputThreadPrepareForRitTakeover(__int64 a1, __int64 a2, __int64 a3)
{
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  char v4; // bl
  char v5; // di
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // rcx
  char v9; // al

  v3 = WPP_GLOBAL_Control;
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    if ( PtiCurrentShared() == (struct tagTHREADINFO *)gptiRit )
    {
      v8 = "Rit";
    }
    else
    {
      v9 = IsInputThread(gptiRit, v6, v7);
      v8 = "Mit";
      if ( !v9 )
      {
        v8 = (const char *)&unk_1C0324590;
      }
    }
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      gFullLog,
      4u,
      0x14u,
      0xAu,
      &WPP_c5f407e479063c43686cda4769a6a350_Traceguids,
      v8);
  }
  EndPointerDeviceContacts((__int64)v3, a2, a3);
}
