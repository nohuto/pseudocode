/*
 * XREFs of ?HandleRename@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x18036EB30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180026AE8 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z @ 0x1801B34E6 (-_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x1803740F0 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::HandleRename(CDefView *this, const struct _ITEMID_CHILD *a2)
{
  const struct _ITEMID_CHILD *v2; // rbx
  int v4; // edi
  __int64 v5; // rcx
  int v7; // [rsp+30h] [rbp-28h] BYREF
  struct IChildId *v8; // [rsp+38h] [rbp-20h] BYREF

  v2 = a2;
  v4 = -2147024809;
  v8 = 0LL;
  if ( a2
    || (v5 = *((_QWORD *)this + 158)) != 0
    && (*(int (__fastcall **)(__int64, __int64, __int64, _QWORD, int *))(*(_QWORD *)v5 + 256LL))(
         v5,
         0xFFFFFFFFLL,
         1LL,
         0LL,
         &v7) >= 0
    && v7 != -1
    && (int)CDefView::_GetChildId(this, v7, &v8) >= 0
    && (v2 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(struct IChildId *))(*(_QWORD *)v8 + 24LL))(v8)) != 0LL )
  {
    if ( (unsigned int)ILIsChild(v2) )
    {
      v4 = CDefView::SelectAndPositionItem(this, v2, 0x11u, 0LL);
      if ( v4 >= 0 )
        v4 = CDefView::SelectAndPositionItem(this, v2, 3u, 0LL);
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
  return (unsigned int)v4;
}
