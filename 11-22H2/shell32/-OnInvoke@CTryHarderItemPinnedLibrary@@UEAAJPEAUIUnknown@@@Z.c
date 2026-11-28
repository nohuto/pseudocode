/*
 * XREFs of ?OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z @ 0x1802E7F80
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_QueryShellBrowser@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003E76C (-IUnknown_QueryShellBrowser@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     ShellExecuteExW @ 0x180081430 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802E94FC (-_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z @ 0x180647CC8 (-GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CTryHarderItemPinnedLibrary::OnInvoke(struct IUnknown **this, struct IUnknown *a2)
{
  HRESULT v4; // ebx
  int v5; // eax
  void *v6; // rsi
  __int64 (__fastcall *v7)(CTryHarderItem **, void *, _QWORD); // rbx
  unsigned int BrowserFlags; // eax
  LPVOID pv; // [rsp+20h] [rbp-69h] BYREF
  CTryHarderItem **v11; // [rsp+28h] [rbp-61h] BYREF
  void *v12; // [rsp+30h] [rbp-59h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-51h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-49h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-39h] BYREF

  v4 = IUnknown_QueryShellBrowser(this[2], &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f, &v12);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, GUID *, IUnknown **))(*(_QWORD *)v12 + 32LL))(
           v12,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &punk);
    if ( v4 >= 0 )
    {
      v4 = SHGetIDListFromObject(punk, &ppidl);
      if ( v4 >= 0 )
      {
        v4 = CTryHarderItemPinnedLibrary::_BuildAutoList(
               (CTryHarderItemPinnedLibrary *)this,
               (struct _ITEMIDLIST_ABSOLUTE *)ppidl,
               (struct _ITEMIDLIST_ABSOLUTE **)&pv);
        if ( v4 >= 0 )
        {
          v5 = (**(__int64 (__fastcall ***)(void *, GUID *, CTryHarderItem ***))v12)(
                 v12,
                 &GUID_000214e2_0000_0000_c000_000000000046,
                 &v11);
          v6 = pv;
          v4 = v5;
          if ( v5 >= 0 )
          {
            v7 = (__int64 (__fastcall *)(CTryHarderItem **, void *, _QWORD))*((_QWORD *)*v11 + 11);
            BrowserFlags = CTryHarderItem::GetBrowserFlags(*v11, a2);
            v4 = v7(v11, v6, BrowserFlags);
            if ( v4 < 0 )
            {
              memset_0(&pExecInfo, 0, sizeof(pExecInfo));
              pExecInfo.cbSize = 112;
              pExecInfo.nShow = 1;
              pExecInfo.fMask = 12;
              pExecInfo.lpIDList = v6;
              v4 = !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
            }
            (*((void (__fastcall **)(CTryHarderItem **))*v11 + 2))(v11);
          }
          CoTaskMemFree(v6);
        }
        CoTaskMemFree(ppidl);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  *((_DWORD *)this + 6) = 7;
  return (unsigned int)v4;
}
