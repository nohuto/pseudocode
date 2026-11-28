/*
 * XREFs of ?CreateCommand@CCommandItemWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z @ 0x180373228
 * Callers:
 *     ?GetAccountCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x180370994 (-GetAccountCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Initialize@CCommandItemWidget@@IEAAJPEAUHWND__@@IPEBG@Z @ 0x1803732FC (-Initialize@CCommandItemWidget@@IEAAJPEAUHWND__@@IPEBG@Z.c)
 */

__int64 __fastcall CCommandItemWidget::CreateCommand(
        HWND a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        struct CSettingsWidget **a4)
{
  struct CSettingsWidget *v8; // rax
  struct CSettingsWidget *v9; // rbx
  int v10; // edi

  *a4 = 0LL;
  v8 = (struct CSettingsWidget *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *((_QWORD *)v8 + 1) = 0LL;
    *((_QWORD *)v8 + 2) = 0LL;
    *((_QWORD *)v8 + 3) = 0LL;
    *((_QWORD *)v8 + 4) = 0LL;
    *((_QWORD *)v8 + 5) = 0LL;
    *((_QWORD *)v8 + 6) = 0LL;
    *((_QWORD *)v8 + 7) = 0LL;
    *((_DWORD *)v8 + 16) = -1;
    *(_QWORD *)v8 = &CCommandItemWidget::`vftable';
    v10 = CCommandItemWidget::Initialize(v8, a1, a2, a3);
    if ( v10 >= 0 )
      *a4 = v9;
    else
      (*(void (__fastcall **)(struct CSettingsWidget *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
