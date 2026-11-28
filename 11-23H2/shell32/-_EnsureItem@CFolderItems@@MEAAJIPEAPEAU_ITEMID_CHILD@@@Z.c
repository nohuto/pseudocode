/*
 * XREFs of ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x1801DE8A0
 * Callers:
 *     ?Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x1801DE660 (-Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x1801DE8A0 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?InvokeVerbEx@CFolderItems@@UEAAJUtagVARIANT@@0@Z @ 0x1806628C0 (-InvokeVerbEx@CFolderItems@@UEAAJUtagVARIANT@@0@Z.c)
 *     ?Next@CEnumFolderItems@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x1806629F0 (-Next@CEnumFolderItems@@UEAAJKPEAUtagVARIANT@@PEAK@Z.c)
 *     ?_GetUIObjectOf@CFolderItems@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180662C68 (-_GetUIObjectOf@CFolderItems@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?get_Count@CFolderItems@@UEAAJPEAJ@Z @ 0x180663040 (-get_Count@CFolderItems@@UEAAJPEAJ@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180083154 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x1801DE8A0 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetHDPA@CFolderItems@@IEAAPEAU_DPA@@XZ @ 0x1801DEB36 (-_GetHDPA@CFolderItems@@IEAAPEAU_DPA@@XZ.c)
 *     ??$SafeRelease@UIEnumIDList@@@@YAXPEAPEAUIEnumIDList@@@Z @ 0x18041ACDC (--$SafeRelease@UIEnumIDList@@@@YAXPEAPEAUIEnumIDList@@@Z.c)
 *     ?GetObjectSafely@@YAJPEAUIShellFolderView@@PEAPEAU_ITEMID_CHILD@@I@Z @ 0x18065A360 (-GetObjectSafely@@YAJPEAUIShellFolderView@@PEAPEAU_ITEMID_CHILD@@I@Z.c)
 *     ?_CopyItem@CFolderItems@@IEAA_JIPEFBU_ITEMID_CHILD@@@Z @ 0x180662BE0 (-_CopyItem@CFolderItems@@IEAA_JIPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_IncludeItem@CFolderItems@@IEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@@Z @ 0x180662D8C (-_IncludeItem@CFolderItems@@IEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CFolderItems::_EnsureItem(HDPA *this, unsigned int a2, struct _ITEMID_CHILD **a3)
{
  unsigned int v6; // esi
  unsigned int v7; // ebx
  struct _ITEMID_CHILD *Ptr; // rax
  HDPA v9; // rcx
  const struct _ITEMID_CHILD **v10; // rcx
  _QWORD *v11; // r12
  HDPA v12; // rcx
  HDPA v13; // rdx
  HLOCAL hMem; // [rsp+30h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-28h] BYREF
  struct _ITEMID_CHILD *v17; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v18; // [rsp+48h] [rbp-18h] BYREF

  v6 = 1;
  v7 = 0;
  if ( !CFolderItems::_GetHDPA((CFolderItems *)this) )
    return (unsigned int)-2147024882;
  Ptr = (struct _ITEMID_CHILD *)DPA_GetPtr(this[11], a2);
  v17 = Ptr;
  if ( Ptr )
  {
    if ( a3 )
      *a3 = Ptr;
    return 0;
  }
  if ( *((_DWORD *)this + 25) )
    return v6;
  v9 = this[10];
  if ( v9
    && IUnknown_QueryService(
         *((IUnknown **)v9 + 19),
         &IID_IFolderView,
         &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
         &ppvOut) >= 0 )
  {
    if ( *((_DWORD *)this + 24) )
    {
      hMem = 0LL;
      if ( (*(int (__fastcall **)(void *, HLOCAL *, unsigned int *))(*(_QWORD *)ppvOut + 136LL))(ppvOut, &hMem, &v18) >= 0 )
      {
        v10 = (const struct _ITEMID_CHILD **)hMem;
        if ( hMem )
        {
          if ( v18 )
          {
            do
            {
              CFolderItems::_CopyItem((CFolderItems *)this, v7, v10[v7]);
              v10 = (const struct _ITEMID_CHILD **)hMem;
              ++v7;
            }
            while ( v7 < v18 );
          }
          LocalFree(v10);
        }
      }
      *((_DWORD *)this + 25) = 1;
    }
    else if ( (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 88LL))(ppvOut, &v18) < 0
           || a2 >= v18
           || (int)GetObjectSafely((struct IShellFolderView *)ppvOut, &v17, a2) < 0
           || !CFolderItems::_CopyItem((CFolderItems *)this, a2, v17) )
    {
      goto LABEL_21;
    }
    v6 = CFolderItems::_EnsureItem((CFolderItems *)this, a2, a3);
LABEL_21:
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    return v6;
  }
  v11 = this + 13;
  if ( this[13] )
    goto LABEL_33;
  v12 = this[10];
  if ( v12 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))(**((_QWORD **)v12 + 13) + 32LL))(
      *((_QWORD *)v12 + 13),
      0LL,
      *((unsigned int *)this + 29),
      (char *)this + 104);
  if ( *v11 )
  {
LABEL_33:
    while ( *((_DWORD *)this + 28) <= a2 )
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, HLOCAL *, _QWORD))(*(_QWORD *)*v11 + 24LL))(
             *v11,
             1LL,
             &hMem,
             0LL) )
      {
        SafeRelease<IEnumIDList>(this + 13);
        goto LABEL_36;
      }
      v13 = this[10];
      if ( v13
        && (unsigned int)CFolderItems::_IncludeItem(
                           (CFolderItems *)this,
                           *((struct IShellFolder **)v13 + 13),
                           (struct _ITEMID_CHILD *)hMem)
        && DPA_InsertPtr(this[11], 0x7FFFFFFF, hMem) != -1 )
      {
        ++*((_DWORD *)this + 28);
      }
      else
      {
        CoTaskMemFree(hMem);
      }
    }
  }
  else
  {
LABEL_36:
    *((_DWORD *)this + 25) = 1;
  }
  return (unsigned int)CFolderItems::_EnsureItem((CFolderItems *)this, a2, a3);
}
