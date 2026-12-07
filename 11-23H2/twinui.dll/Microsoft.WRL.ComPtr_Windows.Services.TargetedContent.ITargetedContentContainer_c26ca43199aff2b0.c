/*
 * XREFs of ??$As@UITargetedContentContainerInternal@Internal@TargetedContent@Services@Windows@@@?$ComPtr@UITargetedContentContainer@TargetedContent@Services@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITargetedContentContainerInternal@Internal@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Details@12@@Z
 * Callers:
 *     ?GetCreativeId@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAU6@@Z
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainer>::As<Windows::Services::TargetedContent::Internal::ITargetedContentContainerInternal>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a2);
  return v4(v2, &GUID_7ac134b9_9828_4a78_b1b6_f7eeba0d5256, a2);
}
