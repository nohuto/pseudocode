/*
 * XREFs of ?GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803D50D0
 * Callers:
 *     ?GetDisplayNameOf@CMergedFolder@@WBA@EAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18013FF00 (-GetDisplayNameOf@CMergedFolder@@WBA@EAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z @ 0x18016F63A (-_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z.c)
 *     ?_FixStrRetOffset@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAU_STRRET@@@Z @ 0x1803D7E18 (-_FixStrRetOffset@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAU_STRRET@@@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x1803D9050 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 */

__int64 __fastcall CMergedFolder::GetDisplayNameOf(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  __int64 v8; // r8
  const struct _ITEMID_CHILD *v9; // rdi
  CMergedFolder *v10; // rcx
  int Folder2; // ebx
  LPVOID pv; // [rsp+40h] [rbp-48h] BYREF
  struct IShellFolder2 *v14; // [rsp+48h] [rbp-40h] BYREF

  if ( (int)CMergedFolder::_NamespaceForItem(
              this,
              a2,
              0x1000u,
              0x1000u,
              (struct IShellFolder **)&v14,
              (struct _ITEMID_CHILD **)&pv,
              0LL,
              0) < 0 )
  {
    if ( a2 && *(_WORD *)a2 || (a3 & 0xC001) != 0x8000 )
    {
      return (unsigned int)-2147024809;
    }
    else
    {
      Folder2 = CMergedFolder::_GetFolder2(this, 0LL, 0LL, &v14);
      if ( Folder2 >= 0 )
      {
        Folder2 = ((__int64 (__fastcall *)(struct IShellFolder2 *, _QWORD, _QWORD, struct _STRRET *))v14->lpVtbl->GetDisplayNameOf)(
                    v14,
                    0LL,
                    a3,
                    a4);
        ((void (__fastcall *)(struct IShellFolder2 *))v14->lpVtbl->Release)(v14);
      }
    }
  }
  else
  {
    v8 = a3;
    v9 = (const struct _ITEMID_CHILD *)pv;
    Folder2 = ((__int64 (__fastcall *)(struct IShellFolder2 *, LPVOID, __int64, struct _STRRET *))v14->lpVtbl->GetDisplayNameOf)(
                v14,
                pv,
                v8,
                a4);
    if ( Folder2 >= 0 )
      Folder2 = CMergedFolder::_FixStrRetOffset(v10, v9, a4);
    CoTaskMemFree(v9);
  }
  return (unsigned int)Folder2;
}
