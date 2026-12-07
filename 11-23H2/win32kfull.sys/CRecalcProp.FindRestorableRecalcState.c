/*
 * XREFs of ?FindRestorableRecalcState@CRecalcProp@@AEAAPEAVCRecalcState@@XZ
 * Callers:
 *     ?HasRestorableState@CRecalcProp@@AEAA_NXZ
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 * Callees:
 *     ?GetWindowCloakState@@YAKPEBUtagWND@@@Z
 *     ?ShouldRestoreWindowToState@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

struct CRecalcState *__fastcall CRecalcProp::FindRestorableRecalcState(const struct tagWND **this)
{
  const struct tagWND *v2; // rdx
  char v3; // cl
  char v4; // r8
  char v5; // dl
  CRecalcState *i; // rbx

  if ( (unsigned int)GetWindowCloakState(this[2]) )
  {
    return 0LL;
  }
  v2 = this[2];
  v3 = *(_BYTE *)(*((_QWORD *)v2 + 5) + 31LL);
  if ( (v3 & 0x10) == 0 )
  {
    v4 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v5 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v4 = 0;
    }
    if ( v5 || v4 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        v4,
        58LL,
        5u,
        7u,
        0x3Au,
        (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids);
    }
    return 0LL;
  }
  if ( (v3 & 0x20) == 0 || !CRecalcState::ShouldRestoreWindowToState(this[4], v2) )
  {
    for ( i = this[5]; i; i = (CRecalcState *)*((_QWORD *)i + 1) )
    {
      if ( CRecalcState::ShouldRestoreWindowToState(i, this[2]) )
      {
        return i;
      }
    }
    return 0LL;
  }
  return this[4];
}
