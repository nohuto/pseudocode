/*
 * XREFs of ?RemoveRecalcProperty@CRecalcProp@@CAXPEAUtagWND@@@Z
 * Callers:
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 * Callees:
 *     ??_GCRecalcProp@@AEAAPEAXI@Z
 *     InternalRemoveProp
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CRecalcProp::RemoveRecalcProperty(struct tagWND *a1)
{
  char v2; // dl
  char v3; // r8
  __int64 v4; // rax
  CRecalcProp *v5; // rbx

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v2 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v2 = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v3 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v3 = 0;
  }
  if ( v2 || v3 )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v2,
      v3,
      56,
      5u,
      7u,
      0x38u,
      (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
      *(_QWORD *)a1);
  }
  v4 = InternalRemoveProp((__int64)a1, CRecalcProp::s_atom, 1u);
  v5 = (CRecalcProp *)v4;
  if ( v4 )
  {
    *(_QWORD *)(v4 + 16) = 0LL;
  }
  if ( *(_DWORD *)(v4 + 24) == 2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1670);
  }
  *((_DWORD *)a1 + 80) &= ~0x80u;
  CRecalcProp::`scalar deleting destructor'(v5);
}
