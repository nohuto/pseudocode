/*
 * XREFs of ?SetBufferProperty@CInteractionMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessUpdateConfiguration@CInteractionConfigurationGroup@DirectComposition@@QEAAJPEBUDwmInteractionConfiguration@@W4Enum@InteractionProperty@@PEA_N@Z
 */

__int64 __fastcall DirectComposition::CInteractionMarshaler::SetBufferProperty(
        DirectComposition::CInteractionMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        int a3,
        _DWORD *a4,
        unsigned __int64 a5,
        bool *a6)
{
  char *v6; // rcx

  *a6 = 0;
  if ( a4 && a5 == 16 )
  {
    if ( a3 == 1 || a3 == 2 || a3 == 3 )
    {
      v6 = (char *)this + 56;
      return DirectComposition::CInteractionConfigurationGroup::ProcessUpdateConfiguration((__int64)v6, a4, a3, a6);
    }
    if ( (unsigned int)(a3 - 8) <= 1 )
    {
      v6 = (char *)this + 160;
      return DirectComposition::CInteractionConfigurationGroup::ProcessUpdateConfiguration((__int64)v6, a4, a3, a6);
    }
  }
  return 3221225485LL;
}
