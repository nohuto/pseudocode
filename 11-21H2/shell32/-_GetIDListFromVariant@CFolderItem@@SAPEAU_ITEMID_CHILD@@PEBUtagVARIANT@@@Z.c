/*
 * XREFs of ?_GetIDListFromVariant@CFolderItem@@SAPEAU_ITEMID_CHILD@@PEBUtagVARIANT@@@Z @ 0x1805B0058
 * Callers:
 *     ?GetDetailsOf@CFolder@@UEAAJUtagVARIANT@@HPEAPEAG@Z @ 0x1805B35B0 (-GetDetailsOf@CFolder@@UEAAJUtagVARIANT@@HPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CFolderItem@@UEAAKXZ @ 0x1801790E0 (-Release@CFolderItem@@UEAAKXZ.c)
 */

struct _ITEMID_CHILD *__fastcall CFolderItem::_GetIDListFromVariant(const struct tagVARIANT *a1)
{
  __int64 v1; // rbx
  __int128 *llVal; // rax
  __int128 v3; // xmm0
  int (__fastcall ***v4)(_QWORD, GUID *, CFolderItem **); // rcx
  CFolderItem *v6; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0LL;
  if ( a1 )
  {
    if ( a1->vt == 16396 && (llVal = (__int128 *)a1->llVal) != 0LL )
      v3 = *llVal;
    else
      v3 = *(_OWORD *)&a1->vt;
    if ( (unsigned __int16)v3 == 9 )
    {
      v4 = (int (__fastcall ***)(_QWORD, GUID *, CFolderItem **))*((_QWORD *)&v3 + 1);
    }
    else
    {
      if ( (unsigned __int16)v3 != 16393 || !*((_QWORD *)&v3 + 1) )
        return (struct _ITEMID_CHILD *)v1;
      v4 = (int (__fastcall ***)(_QWORD, GUID *, CFolderItem **))**((_QWORD **)&v3 + 1);
    }
    if ( v4 && (**v4)(v4, &CLSID_ShellFolderItem, &v6) >= 0 )
    {
      v1 = *((_QWORD *)v6 + 12);
      CFolderItem::Release(v6);
    }
  }
  return (struct _ITEMID_CHILD *)v1;
}
