/*
 * XREFs of ?GetAttributesOf@CMergedFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1801C33F0
 * Callers:
 *     ?GetAttributesOf@CMergedFolder@@WBA@EAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180175210 (-GetAttributesOf@CMergedFolder@@WBA@EAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ @ 0x1801C4830 (-_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18045910C (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 */

__int64 __fastcall CMergedFolder::GetAttributesOf(
        CMergedFolder *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  int v8; // ebp
  __int64 v9; // r14
  CMergedFldrNamespace *v10; // rdi
  unsigned int v11; // ebx
  unsigned int v12; // eax
  struct IShellFolder *v14; // [rsp+40h] [rbp-68h] BYREF
  CMergedFldrNamespace *v15; // [rsp+48h] [rbp-60h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-58h] BYREF
  unsigned int v17; // [rsp+58h] [rbp-50h] BYREF

  if ( a2 && a3 )
  {
    v8 = 0;
    v9 = 0LL;
    do
    {
      if ( (unsigned int)v9 >= a2 )
        break;
      v8 = CMergedFolder::_NamespaceForItem(this, a3[v9], 0x1800u, 0x1800u, &v14, (struct _ITEMID_CHILD **)&pv, &v15, 0);
      if ( v8 >= 0 )
      {
        v17 = *a4;
        v8 = ((__int64 (__fastcall *)(struct IShellFolder *, __int64, LPVOID *, unsigned int *))v14->lpVtbl->GetAttributesOf)(
               v14,
               1LL,
               &pv,
               &v17);
        if ( v8 >= 0 )
        {
          v10 = v15;
          v11 = v17;
          CMergedFldrNamespace::_EnsureReadPropertyBag(v15);
          v12 = (*((_DWORD *)v10 + 271) | v11 & *((_DWORD *)v10 + 272)) & 0xFFFFFFFB;
          *a4 &= v12;
          v17 = v12;
        }
        CoTaskMemFree(pv);
      }
      v9 = (unsigned int)(v9 + 1);
    }
    while ( v8 >= 0 );
    return (unsigned int)v8;
  }
  else
  {
    *a4 &= 0xE0010137;
    return 0LL;
  }
}
