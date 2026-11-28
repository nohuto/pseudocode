/*
 * XREFs of ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x1803EB49C
 * Callers:
 *     ?_OnScaleChange@CAudioFlyoutController@@AEAAXXZ @ 0x1800EE108 (-_OnScaleChange@CAudioFlyoutController@@AEAAXXZ.c)
 *     ?OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803EA780 (-OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestNMT@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803DCFBC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TestNMT@@@details@wil@@QEAAX_NW4Reporting.c)
 *     ?ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x1803E9574 (-ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 *     ?ReloadStyleSheet@CHardwareButtonFlyout@@QEAAJXZ @ 0x1803EB0A8 (-ReloadStyleSheet@CHardwareButtonFlyout@@QEAAJXZ.c)
 *     ?UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ @ 0x1803EB96C (-UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ.c)
 *     IsolationAwareLoadIconWithScaleDown @ 0x1803EBE60 (IsolationAwareLoadIconWithScaleDown.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x1803F1B54 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 */

void __fastcall CHardwareButtonFlyout::ThemeChange(HICON *this, struct tagRECT *a2)
{
  int v3; // eax
  int v4; // edi
  HICON v5; // rcx
  HICON v6; // rcx
  HICON v7; // rcx
  HICON v8; // rcx
  HICON v9; // rcx
  HICON v10; // rcx
  HICON v11; // rcx
  HICON v12; // rcx
  int v13; // eax
  int v14; // edi
  HICON v15; // rcx
  HICON v16; // rcx
  CHardwareButtonFlyout *v17; // rcx
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // r9
  HICON v21; // rdi
  HICON v22; // rdx
  HICON v23; // rax

  if ( *((_BYTE *)this + 240) )
  {
    CHardwareButtonFlyout::ReloadStyleSheet((CHardwareButtonFlyout *)this);
    ScaleRelativePixelsForDevice(0LL);
    v4 = v3;
    v5 = this[24];
    if ( v5 )
      DestroyIcon(v5);
    IsolationAwareLoadIconWithScaleDown((unsigned int)this[19], 5402, v4, v4, (__int64)(this + 24));
    v6 = this[26];
    if ( v6 )
      DestroyIcon(v6);
    IsolationAwareLoadIconWithScaleDown((unsigned int)this[19], 5404, v4, v4, (__int64)(this + 26));
    v7 = this[25];
    if ( v7 )
      DestroyIcon(v7);
    IsolationAwareLoadIconWithScaleDown((unsigned int)this[19], 5403, v4, v4, (__int64)(this + 25));
    v8 = this[27];
    if ( v8 )
      DestroyIcon(v8);
    IsolationAwareLoadIconWithScaleDown((unsigned int)this[19], 5405, v4, v4, (__int64)(this + 27));
    v9 = this[20];
    if ( v9 )
      DestroyIcon(v9);
    IsolationAwareLoadIconWithScaleDown((unsigned int)this[19], 5406, v4, v4, (__int64)(this + 20));
    v10 = this[22];
    if ( v10 )
      DestroyIcon(v10);
    IsolationAwareLoadIconWithScaleDown((unsigned int)this[19], 5408, v4, v4, (__int64)(this + 22));
    v11 = this[21];
    if ( v11 )
      DestroyIcon(v11);
    IsolationAwareLoadIconWithScaleDown((unsigned int)this[19], 5407, v4, v4, (__int64)(this + 21));
    v12 = this[23];
    if ( v12 )
      DestroyIcon(v12);
    IsolationAwareLoadIconWithScaleDown((unsigned int)this[19], 5409, v4, v4, (__int64)(this + 23));
    ScaleRelativePixelsForDevice(0LL);
    v14 = v13;
    v15 = this[28];
    if ( v15 )
      DestroyIcon(v15);
    IsolationAwareLoadIconWithScaleDown((unsigned int)this[19], 5411, v14, v14, (__int64)(this + 28));
    v16 = this[29];
    if ( v16 )
      DestroyIcon(v16);
    IsolationAwareLoadIconWithScaleDown((unsigned int)this[19], 5412, v14, v14, (__int64)(this + 29));
    v18 = CHardwareButtonFlyout::UseDarkIcons(v17);
    switch ( *((_DWORD *)this + 92) )
    {
      case 1:
        v21 = this[43];
        if ( v18 )
          v22 = this[26];
        else
          v22 = this[24];
        break;
      case 2:
        v21 = this[43];
        if ( v18 )
          v22 = this[27];
        else
          v22 = this[25];
        break;
      case 3:
        v21 = this[44];
        if ( v18 )
          v22 = this[22];
        else
          v22 = this[20];
        break;
      case 4:
        v21 = this[44];
        v22 = this[23];
        break;
      case 5:
        v21 = this[45];
        if ( v18 )
          v22 = this[29];
        else
          v22 = this[28];
        break;
      default:
LABEL_42:
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNMT>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_TestNMT>::GetImpl'::`2'::impl,
          1u,
          v19,
          v20);
        *((_DWORD *)this + 100) = 1;
        CHardwareButtonFlyout::ChangeWindowPosition((CHardwareButtonFlyout *)this, a2);
        return;
    }
    v23 = DuplicateIcon(0LL, v22);
    if ( v21 )
    {
      DUI_SetElementIcon(v21, v23);
      *((_DWORD *)this + 100) = 1;
    }
    goto LABEL_42;
  }
}
