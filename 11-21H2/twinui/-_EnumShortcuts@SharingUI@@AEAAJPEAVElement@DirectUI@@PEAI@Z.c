/*
 * XREFs of ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18039A5DC
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x18039A45C (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FreeQuickLinkPrivInfo@@YAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x18037EA20 (-FreeQuickLinkPrivInfo@@YAXPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 *     ?CreateAndInitialize@QuickLinkTile@@SAJPEAVElement@DirectUI@@PEBUQUICK_LINK_INFO_PRIV@@PEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUIShellTaskScheduler@@PEAPEAV23@@Z @ 0x180393E18 (-CreateAndInitialize@QuickLinkTile@@SAJPEAVElement@DirectUI@@PEBUQUICK_LINK_INFO_PRIV@@PEBUSHARA.c)
 *     ?UAIsTrackingEnabledInRegistry@@YAHPEBG@Z @ 0x180398EB0 (-UAIsTrackingEnabledInRegistry@@YAHPEBG@Z.c)
 *     ?_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18039B564 (-_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     WPP_SF_qddd @ 0x18039BFDC (WPP_SF_qddd.c)
 *     ?GetQuickLinkDisplayCountSetting@@YAKXZ @ 0x180406110 (-GetQuickLinkDisplayCountSetting@@YAKXZ.c)
 */

__int64 __fastcall SharingUI::_EnumShortcuts(SharingUI *this, struct DirectUI::Element *a2, unsigned int *a3)
{
  __int64 v4; // rcx
  unsigned int v7; // edi
  int v8; // ebx
  __int64 v9; // r8
  unsigned int QuickLinkDisplayCountSetting; // ebp
  const unsigned __int16 *v11; // rcx
  __int64 v12; // r8
  unsigned __int16 v13; // ax
  unsigned int v14; // ebx
  SharingUI *v15; // rcx
  DirectUI::Element *i; // rsi
  unsigned __int16 v17; // ax
  DirectUI::Element *Descendent; // rax
  _BYTE v20[96]; // [rsp+40h] [rbp-88h] BYREF
  unsigned int v21; // [rsp+D0h] [rbp+8h] BYREF
  struct DirectUI::Element *v22; // [rsp+E0h] [rbp+18h] BYREF

  v21 = 0;
  v4 = *((_QWORD *)this + 27);
  *a3 = 0;
  v7 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 120LL))(v4, &v21);
  if ( v8 >= 0 )
  {
    QuickLinkDisplayCountSetting = GetQuickLinkDisplayCountSetting();
    if ( (unsigned int)WinSqmIsOptedIn() )
    {
      if ( (unsigned int)SHWindowsPolicy(&POLID_DisableMFUTracking) || !(unsigned int)UAIsTrackingEnabledInRegistry(v11) )
        v12 = 0LL;
      else
        v12 = QuickLinkDisplayCountSetting;
      WinSqmSetDWORD(0LL, 8940LL, v12);
    }
    v13 = StrToID(L"ilShortcuts");
    v14 = 0;
    for ( i = DirectUI::Element::FindDescendent(a2, v13); v14 < v21; ++v14 )
    {
      if ( v7 >= QuickLinkDisplayCountSetting )
        break;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**((_QWORD **)this + 27) + 128LL))(
             *((_QWORD *)this + 27),
             v14,
             v20) >= 0 )
      {
        if ( (int)QuickLinkTile::CreateAndInitialize(
                    i,
                    (const struct QUICK_LINK_INFO_PRIV *)v20,
                    (const unsigned __int16 **)this + 34,
                    *((struct IShellTaskScheduler **)this + 40),
                    &v22) >= 0 )
        {
          if ( (int)DirectUI::Element::Add(i, v22) < 0 )
            DirectUI::Element::Destroy(v22, 1);
          else
            ++v7;
        }
        FreeQuickLinkPrivInfo((struct QUICK_LINK_INFO_PRIV *)v20);
      }
    }
    v8 = SharingUI::_SyncAppSectionVisibility(v15, i, a3);
    if ( v8 >= 0 && *a3 )
    {
      v17 = StrToID(L"eAppListSeparator");
      Descendent = DirectUI::Element::FindDescendent(a2, v17);
      DirectUI::Element::SetLayoutPos(Descendent, 1);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qddd(*((_QWORD *)WPP_GLOBAL_Control + 12), 18LL, v9, this, v8, v21, v7);
  }
  return (unsigned int)v8;
}
