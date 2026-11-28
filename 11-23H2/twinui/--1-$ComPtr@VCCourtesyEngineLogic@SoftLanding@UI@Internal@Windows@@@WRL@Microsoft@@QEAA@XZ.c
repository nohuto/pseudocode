/*
 * XREFs of ??1?$ComPtr@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1803BBE6C
 * Callers:
 *     ??$MakeAndInitialize@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UICourtesyEngine@2345@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICourtesyEngine@SoftLanding@UI@Internal@Windows@@@Z @ 0x1803BBCB4 (--$MakeAndInitialize@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UICourtesyEngine@234.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBrowserTrackEventsCallback@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18016F1A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBrowserTrackEve.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic>::~ComPtr<Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBrowserTrackEventsCallback>::Release(
             result,
             a2);
  }
  return result;
}
