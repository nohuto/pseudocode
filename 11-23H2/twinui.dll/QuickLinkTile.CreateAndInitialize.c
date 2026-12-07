/*
 * XREFs of ?CreateAndInitialize@QuickLinkTile@@SAJPEAVElement@DirectUI@@PEBUQUICK_LINK_INFO_PRIV@@PEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUIShellTaskScheduler@@PEAPEAV23@@Z
 * Callers:
 *     ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z
 * Callees:
 *     ??0AnimatedTouchButton@@QEAA@XZ
 *     ?_InitUI@QuickLinkTile@@AEAAJPEBUQUICK_LINK_INFO_PRIV@@PEAUIShellTaskScheduler@@@Z
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
 *     ?CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUSHARING_ACTIVATION_INFO@@@Z
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z
 */

__int64 __fastcall QuickLinkTile::CreateAndInitialize(
        struct DirectUI::Element *a1,
        PCWSTR *a2,
        const unsigned __int16 **a3,
        struct IShellTaskScheduler *a4,
        struct DirectUI::Element **a5)
{
  struct DirectUI::Element **v5; // r14
  AnimatedTouchButton *v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rdx
  int Element; // ebx

  v5 = a5;
  *a5 = 0LL;
  if ( *a2 && a2[2] )
  {
    v10 = (AnimatedTouchButton *)DirectUI::HAllocAndZero((DirectUI *)0x1C8);
    v11 = (__int64)v10;
    if ( v10 )
    {
      AnimatedTouchButton::AnimatedTouchButton(v10);
      *(_QWORD *)v11 = &QuickLinkTile::`vftable';
      Element = DirectUI::TouchButton::Initialize(v11, 11LL, (__int64)a1, 0LL);
      if ( Element < 0
        || (Element = CDUIResourceManager::CreateElement(
                        (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
                        L"QuickLinkTile",
                        (struct DirectUI::Element *)v11,
                        a1,
                        0LL,
                        (struct DirectUI::Element **)&a5),
            Element < 0)
        || (Element = QuickLinkTile::_InitUI((QuickLinkTile *)v11, a2, a4), Element < 0)
        || (Element = CreateSharingActivationInfo(
                        a2[3],
                        1,
                        a2[4],
                        a2[5],
                        a2[6],
                        0,
                        a3,
                        (struct SHARING_ACTIVATION_INFO *)(v11 + 384)),
            Element < 0) )
      {
        LOBYTE(v12) = 1;
        DirectUI::Element::Destroy(v11, v12);
      }
      else
      {
        *v5 = (struct DirectUI::Element *)v11;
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
