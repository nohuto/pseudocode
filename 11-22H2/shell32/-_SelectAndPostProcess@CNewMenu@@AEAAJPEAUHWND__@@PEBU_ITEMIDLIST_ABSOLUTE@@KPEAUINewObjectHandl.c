/*
 * XREFs of ?_SelectAndPostProcess@CNewMenu@@AEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUINewObjectHandler@@@Z @ 0x1805EB0B0
 * Callers:
 *     ?PostNewItem@CNewMenu@@UEAAJKPEAUIShellItem@@PEBG1KJ0@Z @ 0x1805E6490 (-PostNewItem@CNewMenu@@UEAAJKPEAUIShellItem@@PEBG1KJ0@Z.c)
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1805E88C8 (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x1800A4FE0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     SHFileOperationEx @ 0x1802A54A8 (SHFileOperationEx.c)
 */

__int64 __fastcall CNewMenu::_SelectAndPostProcess(
        CNewMenu *this,
        HWND a2,
        const ITEMIDLIST *a3,
        __int16 a4,
        struct INewObjectHandler *a5)
{
  int v9; // ebp
  IUnknown *v10; // rcx
  int v11; // edi
  void *v12; // rcx
  void *ppvOut; // [rsp+40h] [rbp-58h] BYREF
  void *ppv; // [rsp+48h] [rbp-50h] BYREF

  v9 = 0;
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  v10 = (IUnknown *)*((_QWORD *)this + 2);
  ppvOut = 0LL;
  v11 = a4 & 0x200;
  if ( IUnknown_QueryService(v10, &IID_INewMenuClient, &GUID_dcb07fdc_3bb5_451c_90be_966644fed7b0, &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, const ITEMIDLIST *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(
      ppvOut,
      a3,
      v11 != 0 ? 4 : 0);
  if ( a5 )
  {
    v9 = (*(__int64 (__fastcall **)(struct INewObjectHandler *, HWND, _QWORD, const ITEMIDLIST *))(*(_QWORD *)a5 + 24LL))(
           a5,
           a2,
           *((unsigned int *)this + 30),
           a3);
    if ( v9 < 0 )
    {
      if ( SHCreateItemFromIDList(a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        SHFileOperationEx(3, (__int64)ppv, 0LL, 0LL, 0x414u, 0LL, 0LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      goto LABEL_10;
    }
  }
  v12 = ppvOut;
  if ( ppvOut && (a4 & 8) == 0 )
  {
    (*(void (__fastcall **)(void *, const ITEMIDLIST *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(
      ppvOut,
      a3,
      v11 != 0 ? 7 : 3);
LABEL_10:
    v12 = ppvOut;
  }
  ppvOut = 0LL;
  if ( v12 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  return (unsigned int)v9;
}
