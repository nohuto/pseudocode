/*
 * XREFs of ??0?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180128D0C
 * Callers:
 *     ?HandleNotification@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x18012AE90 (-HandleNotification@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXW4Slides.c)
 *     ?HandleNotification@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x18012DB70 (-HandleNotification@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAXW4SlideshowNot.c)
 *     ?HandleNotification@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x180131D30 (-HandleNotification@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAXW4SlideshowNotif.c)
 *     ?HandleNotification@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x180131E20 (-HandleNotification@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAXW4SlideshowNoti.c)
 * Callees:
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800B06F8 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 */

struct wil::details::IFailureCallback *__fastcall wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *a1,
        __int64 a2)
{
  *(_QWORD *)a1 = &wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)a1 + 8),
    a1,
    (struct wil::details::IFailureCallback *)((char *)a1 + 96),
    0);
  *((_QWORD *)a1 + 6) = (char *)a1 + 56;
  *((_DWORD *)a1 + 14) = 0;
  *((_BYTE *)a1 + 60) = 0;
  *((_DWORD *)a1 + 24) = 0;
  *((_QWORD *)a1 + 14) = 0LL;
  *((_BYTE *)a1 + 120) = 0;
  *((_QWORD *)a1 + 13) = a2;
  *((_DWORD *)a1 + 33) = 0;
  *((_DWORD *)a1 + 32) = 1;
  *((_QWORD *)a1 + 36) = 0LL;
  *((_QWORD *)a1 + 37) = 0LL;
  memset_0((char *)a1 + 136, 0, 0x98uLL);
  *((_QWORD *)a1 + 38) = 0LL;
  *((_QWORD *)a1 + 39) = 0LL;
  return a1;
}
