/*
 * XREFs of ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x180386BA0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_RemoveDarwinShortcutFromTaskbarList@CStartMenuPin@@AEAAJPEBG@Z @ 0x180386F38 (-_RemoveDarwinShortcutFromTaskbarList@CStartMenuPin@@AEAAJPEBG@Z.c)
 *     ?_RemoveFromTaskbarList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180386FEC (-_RemoveFromTaskbarList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IncrementRemovedGlobalChangeCount@CPinnedList@@IEAAJXZ @ 0x180501384 (-_IncrementRemovedGlobalChangeCount@CPinnedList@@IEAAJXZ.c)
 *     ?s_GetDarwinLinkInfo@CPinnedList@@KAHPEAUIShellLinkW@@PEAHPEAGI@Z @ 0x180501D38 (-s_GetDarwinLinkInfo@CPinnedList@@KAHPEAUIShellLinkW@@PEAHPEAGI@Z.c)
 *     ?s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList3@@PEBGW4PINNEDLISTMODIFYCALLER@@@Z @ 0x180501E9C (-s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList3@@PEBGW4PINNEDLISTMODIFYCALLER@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CStartMenuPin::RemoveFromList(CStartMenuPin *this, IUnknown *a2)
{
  LPVOID v4; // rcx
  int (__fastcall *v5)(LPVOID, IUnknown *, LPVOID *); // r14
  void *v6; // rdi
  DWORD LastError; // ebx
  HRESULT v8; // ebx
  int v9; // eax
  CStartMenuPin *v10; // rcx
  CPinnedList *v11; // rcx
  int v12; // eax
  CStartMenuPin *v13; // rcx
  LPVOID v15; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellLinkW *v18; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID dwItem1; // [rsp+58h] [rbp-A8h] BYREF
  int v21; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v22[264]; // [rsp+70h] [rbp-90h] BYREF

  pv = 0LL;
  if ( CoCreateInstance(&CLSID_StartMenuCacheAndAppResolver, 0LL, 1u, &GUID_de25675a_72de_44b4_9373_05170450c140, &ppv) >= 0 )
  {
    v4 = ppv;
    v5 = *(int (__fastcall **)(LPVOID, IUnknown *, LPVOID *))(*(_QWORD *)ppv + 24LL);
    v6 = pv;
    if ( pv )
    {
      LastError = GetLastError();
      CoTaskMemFree(v6);
      SetLastError(LastError);
      v4 = ppv;
    }
    pv = 0LL;
    if ( v5(v4, a2, &pv) >= 0 )
    {
      if ( CoCreateInstance(&CLSID_DestinationList, 0LL, 1u, &GUID_6332debf_87b5_4670_90c0_5e57b408a49e, &dwItem1) >= 0 )
      {
        (*(void (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)dwItem1 + 80LL))(dwItem1, pv);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)dwItem1 + 16LL))(dwItem1);
      }
      if ( CoCreateInstance(&CLSID_AutomaticDestinationList, 0LL, 1u, &GUID_e9c5ef8d_fd41_4f72_ba87_eb03bad5817c, &v15) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, LPVOID, _QWORD, _QWORD))(*(_QWORD *)v15 + 24LL))(v15, pv, 0LL, 0LL) >= 0 )
          (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v15 + 104LL))(v15, 1LL);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  v8 = SHGetIDListFromObject(a2, &ppidl);
  if ( v8 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(char *, LPITEMIDLIST, _QWORD, __int64))(*((_QWORD *)this - 10) + 128LL))(
           (char *)this - 80,
           ppidl,
           0LL,
           18LL);
    v8 = v9;
    if ( v9 == -2147023728 || v9 >= 0 )
      v8 = CStartMenuPin::_RemoveFromTaskbarList(v10, (struct _ITEMIDLIST_ABSOLUTE *)ppidl);
    CoTaskMemFree(ppidl);
  }
  if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, struct IShellLinkW **))a2->lpVtbl[1].QueryInterface)(
         a2,
         0LL,
         &BHID_SFUIObject,
         &GUID_000214f9_0000_0000_c000_000000000046,
         &v18) >= 0 )
  {
    if ( CPinnedList::s_GetDarwinLinkInfo(v18, 0LL, v22, 0x104u) )
    {
      v12 = CPinnedList::s_RemoveDarwinShortcut(
              ((unsigned __int64)this - 80) & -(__int64)(this != (CStartMenuPin *)104),
              v22,
              18LL);
      v8 = v12;
      if ( v12 == -2147023728 || v12 >= 0 )
        v8 = CStartMenuPin::_RemoveDarwinShortcutFromTaskbarList(v13, v22);
    }
    ((void (__fastcall *)(struct IShellLinkW *))v18->lpVtbl->Release)(v18);
  }
  if ( (int)CPinnedList::_IncrementRemovedGlobalChangeCount(v11) >= 0 )
  {
    HIWORD(dwItem1) = 0;
    v21 = 0;
    LOWORD(dwItem1) = 10;
    *(_DWORD *)((char *)&dwItem1 + 2) = 14;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
  return (unsigned int)v8;
}
