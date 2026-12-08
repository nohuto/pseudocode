/*
 * XREFs of ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ
 * Callees:
 *     ?_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z
 *     ?CreateAndInitialize@QuickLinkTile@@SAJPEAVElement@DirectUI@@PEBUQUICK_LINK_INFO_PRIV@@PEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUIShellTaskScheduler@@PEAPEAV23@@Z
 *     ?FreeQuickLinkPrivInfo@@YAXPEAUQUICK_LINK_INFO_PRIV@@@Z
 *     ?GetQuickLinkDisplayCountSetting@@YAKXZ
 *     ?UAIsTrackingEnabledInRegistry@@YAHPEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_qddd
 */

__int64 __fastcall SharingUI::_EnumShortcuts(SharingUI *this, struct DirectUI::Element *a2, unsigned int *a3)
{
  __int64 v4; // rcx
  unsigned int v7; // edi
  int v8; // ebx
  __int64 v9; // r8
  unsigned int QuickLinkDisplayCountSetting; // ebp
  const unsigned __int16 *v11; // rcx
  unsigned __int16 v12; // ax
  unsigned int v13; // ebx
  SharingUI *v14; // rcx
  struct DirectUI::Element *i; // rsi
  __int64 v16; // rdx
  unsigned __int16 v17; // ax
  __int64 Descendent; // rax
  struct DirectUI::Element **v20; // [rsp+20h] [rbp-A8h]
  int v21; // [rsp+28h] [rbp-A0h]
  int v22; // [rsp+30h] [rbp-98h]
  PCWSTR v23[12]; // [rsp+40h] [rbp-88h] BYREF
  unsigned int v24; // [rsp+D0h] [rbp+8h] BYREF
  struct DirectUI::Element *v25; // [rsp+E0h] [rbp+18h] BYREF

  v24 = 0;
  v4 = *((_QWORD *)this + 27);
  *a3 = 0;
  v7 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 120LL))(v4, &v24);
  if ( v8 >= 0 )
  {
    QuickLinkDisplayCountSetting = GetQuickLinkDisplayCountSetting();
    if ( (unsigned int)WinSqmIsOptedIn() )
    {
      if ( !(unsigned int)SHWindowsPolicy((__int64)&POLID_DisableMFUTracking) )
      {
        UAIsTrackingEnabledInRegistry(v11);
      }
      WinSqmSetDWORD(0LL, 8940LL);
    }
    v12 = StrToID((__int64)L"ilShortcuts");
    v13 = 0;
    for ( i = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)a2, v12); v13 < v24; ++v13 )
    {
      if ( v7 >= QuickLinkDisplayCountSetting )
      {
        break;
      }
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, PCWSTR *))(**((_QWORD **)this + 27) + 128LL))(
             *((_QWORD *)this + 27),
             v13,
             v23) >= 0 )
      {
        if ( (int)QuickLinkTile::CreateAndInitialize(
                    i,
                    v23,
                    (const unsigned __int16 **)this + 34,
                    *((struct IShellTaskScheduler **)this + 40),
                    &v25) >= 0 )
        {
          if ( (int)DirectUI::Element::Add((__int64)i, (__int64)v25) < 0 )
          {
            LOBYTE(v16) = 1;
            DirectUI::Element::Destroy((__int64)v25, v16);
          }
          else
          {
            ++v7;
          }
        }
        FreeQuickLinkPrivInfo((struct QUICK_LINK_INFO_PRIV *)v23);
      }
    }
    v8 = SharingUI::_SyncAppSectionVisibility(v14, i, a3);
    if ( v8 >= 0 && *a3 )
    {
      v17 = StrToID((__int64)L"eAppListSeparator");
      Descendent = DirectUI::Element::FindDescendent((__int64)a2, v17);
      DirectUI::Element::SetLayoutPos(Descendent, 1LL);
    }
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    v22 = v7;
    v21 = v24;
    LODWORD(v20) = v8;
    WPP_SF_qddd(WPP_GLOBAL_Control[2].Logger, 0x12u, v9, this, v20, v21, v22);
  }
  return (unsigned int)v8;
}
