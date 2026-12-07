/*
 * XREFs of ?CreateAccountProvider@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG2PEAPEAVCSettingsWidget@@@Z
 * Callers:
 *     ?GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAccountItemWidget::CreateAccountProvider(
        struct AppInfo *a1,
        struct CIconCache *a2,
        int a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        struct CSettingsWidget **a6)
{
  struct CSettingsWidget *v10; // rax
  struct CSettingsWidget *v11; // rbx
  int v12; // edi

  *a6 = 0LL;
  v10 = (struct CSettingsWidget *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( v10 )
  {
    *((_QWORD *)v10 + 1) = 0LL;
    *((_QWORD *)v10 + 3) = 0LL;
    *((_QWORD *)v10 + 4) = 0LL;
    *((_QWORD *)v10 + 5) = 0LL;
    *((_QWORD *)v10 + 6) = 0LL;
    *((_QWORD *)v10 + 7) = 0LL;
    *((_QWORD *)v10 + 8) = 0LL;
    *((_DWORD *)v10 + 4) = 0;
    *((_QWORD *)v10 + 9) = 0LL;
    *((_QWORD *)v10 + 10) = 0LL;
    *((_QWORD *)v10 + 11) = 0LL;
    *((_DWORD *)v10 + 34) = -1;
    *((_QWORD *)v10 + 12) = 0LL;
    *((_QWORD *)v10 + 13) = 0LL;
    *((_QWORD *)v10 + 14) = 0LL;
    *((_QWORD *)v10 + 16) = 0LL;
    *((_QWORD *)v10 + 15) = 0LL;
    *(_QWORD *)v10 = &CAccountItemWidget::`vftable';
    v12 = CAccountItemWidget::Initialize((__int64)v10, (__int64)a1, (unsigned __int16 *)a2, 0, a3, a4, a5, 0LL, 0, 0);
    if ( v12 >= 0 )
    {
      *a6 = v11;
    }
    else
    {
      (*(void (__fastcall **)(struct CSettingsWidget *))(*(_QWORD *)v11 + 8LL))(v11);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
