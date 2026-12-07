/*
 * XREFs of ?Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z
 * Callers:
 *     ?Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z
 * Callees:
 *     ??0AccountsSettingsController@@IEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z
 *     ?Release@CSafeElementProxy@@QEAAKXZ
 */

__int64 __fastcall AccountsSettingsController::Create(
        struct AccountsSettingsUI *a1,
        struct AppInfo *a2,
        char a3,
        struct AccountsSettingsController **a4)
{
  AccountsSettingsController *v8; // rax
  AccountsSettingsController *v9; // rax
  struct AccountsSettingsController *v10; // rbx
  int v11; // edi

  *a4 = 0LL;
  v8 = (AccountsSettingsController *)operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 && (v9 = AccountsSettingsController::AccountsSettingsController(v8), (v10 = v9) != 0LL) )
  {
    v11 = AccountsSettingsController::Initialize(v9, a1, a2, a3);
    if ( v11 >= 0 )
    {
      *a4 = v10;
    }
    else
    {
      CSafeElementProxy::Detach(v10);
      CSafeElementProxy::Release(v10);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
