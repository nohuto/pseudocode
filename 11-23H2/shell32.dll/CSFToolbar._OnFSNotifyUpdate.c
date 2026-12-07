/*
 * XREFs of ?_OnFSNotifyUpdate@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z
 *     ?Release@IBDATA@@QEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DisplayNameOfW
 */

void __fastcall CSFToolbar::_OnFSNotifyUpdate(CSFToolbar *this, const struct _ITEMID_CHILD *a2)
{
  IBDATA *v3; // rdi
  int v4; // eax
  struct _ITEMID_CHILD *v5; // [rsp+30h] [rbp-D0h] BYREF
  struct TBBUTTONINFOW lParam; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR v7[264]; // [rsp+70h] [rbp-90h] BYREF

  lParam.dwMask = 32;
  if ( (int)CSFToolbar::_GetButtonFromPidl(this, a2, &lParam, 0LL, &v5) >= 0 )
  {
    if ( DisplayNameOfW(*((_QWORD *)this + 27), (const ITEMIDLIST *)v5, 0LL, v7, 0x104u) >= 0 )
    {
      lParam.dwMask |= 2u;
      lParam.pszText = v7;
    }
    v3 = CSFToolbar::_IDToPibData(this, lParam.idCommand, 0LL);
    if ( v3 )
    {
      v4 = (*(__int64 (__fastcall **)(CSFToolbar *, _QWORD, IBDATA *, _QWORD))(*(_QWORD *)this + 312LL))(
             this,
             (unsigned int)lParam.idCommand,
             v3,
             0LL);
      if ( v4 >= 0 )
      {
        lParam.dwMask |= 1u;
        lParam.iImage = v4;
      }
      IBDATA::Release(v3);
    }
    if ( lParam.dwMask )
    {
      SendMessageW(*((HWND *)this + 30), 0x440u, lParam.idCommand, (LPARAM)&lParam);
    }
  }
}
