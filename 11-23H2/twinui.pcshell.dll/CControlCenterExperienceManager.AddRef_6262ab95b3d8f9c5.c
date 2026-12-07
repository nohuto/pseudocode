/*
 * XREFs of ?AddRef@CControlCenterExperienceManager@@UEAAKXZ
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIVirtualDesktopManagerPrivate@@UIVirtualDesktopManagerInternal@@UIVirtualDesktopManagerInternal2@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIVirtualDesktopManagerInternal@@UIVirtualDesktopManagerInternal2@@UISuspendableVirtualDesktopManager@@UIImmersiveWindowMessageNotification@@VFtmBase@23@@Details@WRL@Microsoft@@WDA@EAAKXZ
 *     ?AddRef@CControlCenterExperienceManager@@W7EAAKXZ
 *     ?AddRef@CControlCenterExperienceManager@@WBA@EAAKXZ
 *     ?AddRef@CControlCenterExperienceManager@@WBI@EAAKXZ
 *     ?AddRef@CControlCenterExperienceManager@@WCA@EAAKXZ
 *     ?AddRef@CControlCenterExperienceManager@@WCI@EAAKXZ
 *     ?AddRef@CControlCenterExperienceManager@@WDI@EAAKXZ
 *     ?AddRef@CControlCenterExperienceManager@@WEA@EAAKXZ
 *     ?AddRef@CControlCenterExperienceManager@@WEI@EAAKXZ
 *     ?AddRef@CControlCenterExperienceManager@@WFA@EAAKXZ
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall CControlCenterExperienceManager::AddRef(CControlCenterExperienceManager *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v5; // rtt

  v1 = *((_QWORD *)this + 12);
  while ( 1 )
  {
    if ( v1 < 0 )
    {
      return (unsigned int)Microsoft::WRL::Details::SafeUnknownIncrementReference(
                             (Microsoft::WRL::Details *)(2 * v1 + 16),
                             (volatile int *)((unsigned __int64)v1 >> 63));
    }
    if ( (_DWORD)v1 == 0x7FFFFFFF )
    {
      break;
    }
    v3 = v1 + 1;
    v5 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 12, v1 + 1, v1);
    if ( v5 == v1 )
    {
      return v3;
    }
  }
  return 0x7FFFFFFF;
}
