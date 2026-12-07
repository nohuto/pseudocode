/*
 * XREFs of ?Delete@CRecalcProp@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCRecalcProp@@AEAAPEAXI@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CRecalcProp::Delete(CRecalcProp *this)
{
  char v2; // r8
  char v3; // dl

  v2 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v3 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v3 = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v2 = 0;
  }
  if ( v3 || v2 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v3,
      v2,
      53LL,
      5u,
      7u,
      0x35u,
      (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids);
  }
  if ( this )
  {
    CRecalcProp::`scalar deleting destructor'(this);
  }
}
