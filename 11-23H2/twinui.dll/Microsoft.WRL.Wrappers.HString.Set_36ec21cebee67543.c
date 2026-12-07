/*
 * XREFs of ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z
 * Callers:
 *     ??$Set@$0BAE@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0BAE@G@Z
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z
 *     ?GetNumericPropertyAsString@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGAEAVHString@Wrappers@WRL@Microsoft@@@Z
 *     ?GetRunningApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z
 *     ?GetTimeStringFromMinutes@StoreFrontHelperUtils@@YAJIAEAVHString@Wrappers@WRL@Microsoft@@@Z
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z
 *     ?QueryIgnoreListForPFN@@YA_NAEAVHString@Wrappers@WRL@Microsoft@@@Z
 *     ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z
 *     ?RuntimeClassInitialize@FeedbackHubApp@@QEAAJW4FEEDBACK_HUB_APP@@PEBG111@Z
 *     ?RuntimeClassInitialize@InternalFeedbackItem@Feedback@Internal@Windows@@QEAAJPEBG000@Z
 *     ?StartRecording@PublicShellFeedbackBroker@@UEAAJW4FEEDBACK_RECORDING@@PEBG@Z
 *     _lambda_b9e79ba7d3253a687f343eca42f11788_::operator()
 * Callees:
 *     <none>
 */

HRESULT __fastcall Microsoft::WRL::Wrappers::HString::Set(HSTRING *this, const unsigned __int16 *a2, UINT32 a3)
{
  WindowsDeleteString(*this);
  *this = 0LL;
  return WindowsCreateString(a2, a3, this);
}
