/*
 * XREFs of ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x1803EEA08
 * Callers:
 *     ?OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803EDFF0 (-OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x1801183D8 (-ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 *     ?UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ @ 0x180119AEC (-UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ.c)
 *     IsolationAwareLoadIconWithScaleDown @ 0x180119B8C (IsolationAwareLoadIconWithScaleDown.c)
 *     ?ReloadStyleSheet@CHardwareButtonFlyout@@QEAAJXZ @ 0x1803EE768 (-ReloadStyleSheet@CHardwareButtonFlyout@@QEAAJXZ.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x1803F434C (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 */

void __fastcall CHardwareButtonFlyout::ThemeChange(CHardwareButtonFlyout *this, struct tagRECT *a2)
{
  unsigned int v3; // eax
  unsigned int v4; // edi
  HICON v5; // rcx
  HICON v6; // rcx
  HICON v7; // rcx
  HICON v8; // rcx
  HICON v9; // rcx
  HICON v10; // rcx
  HICON v11; // rcx
  HICON v12; // rcx
  unsigned int v13; // eax
  unsigned int v14; // edi
  HICON v15; // rcx
  HICON v16; // rcx
  CHardwareButtonFlyout *v17; // rcx
  int v18; // eax
  __int64 v19; // rdi
  HICON v20; // rdx
  HICON v21; // rax

  if ( *((_BYTE *)this + 232) )
  {
    CHardwareButtonFlyout::ReloadStyleSheet(this);
    ScaleRelativePixelsForDevice(0LL);
    v4 = v3;
    v5 = (HICON)*((_QWORD *)this + 23);
    if ( v5 )
      DestroyIcon(v5);
    IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 18), 5402LL, v4, v4, (__int64)this + 184);
    v6 = (HICON)*((_QWORD *)this + 25);
    if ( v6 )
      DestroyIcon(v6);
    IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 18), 5404LL, v4, v4, (__int64)this + 200);
    v7 = (HICON)*((_QWORD *)this + 24);
    if ( v7 )
      DestroyIcon(v7);
    IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 18), 5403LL, v4, v4, (__int64)this + 192);
    v8 = (HICON)*((_QWORD *)this + 26);
    if ( v8 )
      DestroyIcon(v8);
    IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 18), 5405LL, v4, v4, (__int64)this + 208);
    v9 = (HICON)*((_QWORD *)this + 19);
    if ( v9 )
      DestroyIcon(v9);
    IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 18), 5406LL, v4, v4, (__int64)this + 152);
    v10 = (HICON)*((_QWORD *)this + 21);
    if ( v10 )
      DestroyIcon(v10);
    IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 18), 5408LL, v4, v4, (__int64)this + 168);
    v11 = (HICON)*((_QWORD *)this + 20);
    if ( v11 )
      DestroyIcon(v11);
    IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 18), 5407LL, v4, v4, (__int64)this + 160);
    v12 = (HICON)*((_QWORD *)this + 22);
    if ( v12 )
      DestroyIcon(v12);
    IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 18), 5409LL, v4, v4, (__int64)this + 176);
    ScaleRelativePixelsForDevice(0LL);
    v14 = v13;
    v15 = (HICON)*((_QWORD *)this + 27);
    if ( v15 )
      DestroyIcon(v15);
    IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 18), 5411LL, v14, v14, (__int64)this + 216);
    v16 = (HICON)*((_QWORD *)this + 28);
    if ( v16 )
      DestroyIcon(v16);
    IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 18), 5412LL, v14, v14, (__int64)this + 224);
    v18 = CHardwareButtonFlyout::UseDarkIcons(v17);
    switch ( *((_DWORD *)this + 90) )
    {
      case 1:
        v19 = *((_QWORD *)this + 42);
        if ( v18 )
          v20 = (HICON)*((_QWORD *)this + 25);
        else
          v20 = (HICON)*((_QWORD *)this + 23);
        break;
      case 2:
        v19 = *((_QWORD *)this + 42);
        if ( v18 )
          v20 = (HICON)*((_QWORD *)this + 26);
        else
          v20 = (HICON)*((_QWORD *)this + 24);
        break;
      case 3:
        v19 = *((_QWORD *)this + 43);
        if ( v18 )
          v20 = (HICON)*((_QWORD *)this + 21);
        else
          v20 = (HICON)*((_QWORD *)this + 19);
        break;
      case 4:
        v19 = *((_QWORD *)this + 43);
        v20 = (HICON)*((_QWORD *)this + 22);
        break;
      case 5:
        v19 = *((_QWORD *)this + 44);
        if ( v18 )
          v20 = (HICON)*((_QWORD *)this + 28);
        else
          v20 = (HICON)*((_QWORD *)this + 27);
        break;
      default:
LABEL_42:
        *((_DWORD *)this + 98) = 1;
        CHardwareButtonFlyout::ChangeWindowPosition(this, a2);
        return;
    }
    v21 = DuplicateIcon(0LL, v20);
    if ( v19 )
      DUI_SetElementIcon(v19, v21);
    goto LABEL_42;
  }
}
