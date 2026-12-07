/*
 * XREFs of ?GetSupportedVolumeStepping@TelephonyController@@AEAAJXZ
 * Callers:
 *     ?CreateInstance@TelephonyController@@SAJPEAPEAUITelephonyController@@@Z
 * Callees:
 *     ?GetSupportedVolumeSteppingForKsTopology@@YAJAEBU_GUID@@KPEAUIKsControl@@PEAUKSPROPERTY_STEPPING_LONG@@@Z
 */

__int64 __fastcall TelephonyController::GetSupportedVolumeStepping(TelephonyController *this, __int64 a2)
{
  unsigned int v3; // ebx
  int SupportedVolumeSteppingForKsTopology; // eax

  v3 = 0;
  SupportedVolumeSteppingForKsTopology = GetSupportedVolumeSteppingForKsTopology(
                                           (const struct _GUID *)this,
                                           a2,
                                           *((struct IKsControl **)this + 24),
                                           (struct KSPROPERTY_STEPPING_LONG *)((char *)this + 200));
  if ( SupportedVolumeSteppingForKsTopology >= 0 )
  {
    *((_DWORD *)this + 54) = 1;
  }
  else
  {
    return (unsigned int)SupportedVolumeSteppingForKsTopology;
  }
  return v3;
}
