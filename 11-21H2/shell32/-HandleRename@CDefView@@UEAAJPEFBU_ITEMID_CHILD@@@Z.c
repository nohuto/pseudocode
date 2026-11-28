/*
 * XREFs of ?HandleRename@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1802292A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180043528 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x180230970 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     ?_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z @ 0x18023B178 (-_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z.c)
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
    || (v5 = *((_QWORD *)this + 155)) != 0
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
