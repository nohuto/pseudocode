/*
 * XREFs of ?CreateAndInitialize@QuickLinkTile@@SAJPEAVElement@DirectUI@@PEBUQUICK_LINK_INFO_PRIV@@PEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUIShellTaskScheduler@@PEAPEAV23@@Z @ 0x180393E18
 * Callers:
 *     ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18039A5DC (-_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800E23CC (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUSHARING_ACTIVATION_INFO@@@Z @ 0x180379E2C (-CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001.c)
 *     ??0AnimatedTouchButton@@QEAA@XZ @ 0x18038E5D0 (--0AnimatedTouchButton@@QEAA@XZ.c)
 *     ?_InitUI@QuickLinkTile@@AEAAJPEBUQUICK_LINK_INFO_PRIV@@PEAUIShellTaskScheduler@@@Z @ 0x180394CEC (-_InitUI@QuickLinkTile@@AEAAJPEBUQUICK_LINK_INFO_PRIV@@PEAUIShellTaskScheduler@@@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1803F137C (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall QuickLinkTile::CreateAndInitialize(
        struct DirectUI::Element *a1,
        const struct QUICK_LINK_INFO_PRIV *a2,
        const unsigned __int16 **a3,
        struct IShellTaskScheduler *a4,
        struct DirectUI::Element **a5)
{
  struct DirectUI::Element **v5; // r14
  AnimatedTouchButton *v10; // rax
  AnimatedTouchButton *v11; // rdi
  int Element; // ebx

  v5 = a5;
  *a5 = 0LL;
  if ( *(_QWORD *)a2 && *((_QWORD *)a2 + 2) )
  {
    v10 = (AnimatedTouchButton *)DirectUI::HAllocAndZero((DirectUI *)0x1C8);
    v11 = v10;
    if ( v10 )
    {
      AnimatedTouchButton::AnimatedTouchButton(v10);
      *(_QWORD *)v11 = &QuickLinkTile::`vftable';
      Element = DirectUI::TouchButton::Initialize(v11, 0xBu, a1, 0LL);
      if ( Element < 0
        || (Element = CDUIResourceManager::CreateElement(
                        (CDUIResourceManager *)&g_SharingAndDevicesDUILifetimeManager,
                        L"QuickLinkTile",
                        v11,
                        a1,
                        0LL,
                        (struct DirectUI::Element **)&a5),
            Element < 0)
        || (Element = QuickLinkTile::_InitUI(v11, a2, a4), Element < 0)
        || (Element = CreateSharingActivationInfo(
                        *((const unsigned __int16 **)a2 + 3),
                        1,
                        *((const unsigned __int16 **)a2 + 4),
                        *((const unsigned __int16 **)a2 + 5),
                        *((const unsigned __int16 **)a2 + 6),
                        0,
                        a3,
                        (AnimatedTouchButton *)((char *)v11 + 384)),
            Element < 0) )
      {
        DirectUI::Element::Destroy(v11, 1);
      }
      else
      {
        *v5 = v11;
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)Element;
}
