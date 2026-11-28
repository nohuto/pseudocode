/*
 * XREFs of ?_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x1802BC3D8
 * Callers:
 *     ?SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x1802B6EF8 (-SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESO.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800728D0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     FreeIDListArrayFull @ 0x18020CE38 (FreeIDListArrayFull.c)
 *     BindCtx_CreateWithObjectParam_3 @ 0x1802B24EC (BindCtx_CreateWithObjectParam_3.c)
 *     ?_GetItemCountWithOption@@YAJPEAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAK@Z @ 0x1802B9B04 (-_GetItemCountWithOption@@YAJPEAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAK@Z.c)
 *     ?_GetLinkTargetFromLink@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802B9C30 (-_GetLinkTargetFromLink@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsLink@@YA_NPEAUIShellItem@@@Z @ 0x1802BA884 (-_IsLink@@YA_NPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _ResolveItemArray(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  __int64 v6; // r14
  int ItemCountWithOption; // edi
  struct IBindCtx *v8; // rbx
  __int64 v9; // rsi
  IUnknown *v10; // r15
  unsigned int v11; // eax
  __int64 v12; // rdx
  const wchar_t *v13; // rcx
  int v14; // eax
  int LinkTargetFromLink; // eax
  LPBC v17; // [rsp+20h] [rbp-30h] BYREF
  __int64 v18; // [rsp+28h] [rbp-28h]
  __int64 v19; // [rsp+30h] [rbp-20h]
  void *v20; // [rsp+38h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-10h] BYREF

  v19 = a2;
  v6 = a1;
  v18 = a1;
  *a4 = 0LL;
  ItemCountWithOption = _GetItemCountWithOption(a1, a3, &v20);
  if ( ItemCountWithOption >= 0 )
  {
    punk = 0LL;
    if ( is_mul_ok((unsigned int)v20, 8uLL) )
    {
      ItemCountWithOption = CTCoAllocPolicy::Alloc(
                              (void *)(unsigned int)v20,
                              1,
                              8LL * (unsigned int)v20,
                              (void **)&punk);
      if ( ItemCountWithOption >= 0 )
      {
        v8 = 0LL;
        v17 = 0LL;
        v9 = 0LL;
        v10 = punk;
        v11 = (unsigned int)v20;
        if ( (_DWORD)v20 )
        {
          while ( 1 )
          {
            if ( ItemCountWithOption < 0 )
              goto LABEL_25;
            punk = 0LL;
            ItemCountWithOption = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v6 + 64LL))(
                                    v6,
                                    (unsigned int)v9,
                                    &punk);
            if ( ItemCountWithOption >= 0 )
              break;
LABEL_22:
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&punk);
            v9 = (unsigned int)(v9 + 1);
            v11 = (unsigned int)v20;
            if ( (unsigned int)v9 >= (unsigned int)v20 )
            {
              if ( ItemCountWithOption < 0 )
                goto LABEL_25;
              goto LABEL_24;
            }
            v6 = v18;
          }
          if ( !_IsLink((struct IShellItem *)punk) )
          {
            LinkTargetFromLink = SHGetIDListFromObject(punk, (LPITEMIDLIST *)&v10[v9]);
            goto LABEL_21;
          }
          if ( v8 )
          {
LABEL_19:
            LinkTargetFromLink = _GetLinkTargetFromLink((struct IShellItem *)punk, v8, (LPITEMIDLIST *)&v10[v9]);
LABEL_21:
            ItemCountWithOption = LinkTargetFromLink;
            goto LABEL_22;
          }
          ItemCountWithOption = -2147467259;
          if ( a3 )
          {
            if ( a3 == 1 )
            {
LABEL_15:
              v12 = v19;
              v13 = L"UI During Binding";
LABEL_17:
              v14 = BindCtx_CreateWithObjectParam_3((__int64)v13, v12, &v17);
              v8 = v17;
              ItemCountWithOption = v14;
LABEL_18:
              if ( ItemCountWithOption < 0 )
                goto LABEL_22;
              goto LABEL_19;
            }
            if ( a3 != 2 )
            {
              if ( a3 != 3 )
                goto LABEL_18;
              goto LABEL_15;
            }
          }
          v12 = 0LL;
          v13 = L"Don't Resolve Link";
          goto LABEL_17;
        }
LABEL_24:
        ItemCountWithOption = STORAGE_SHCreateShellItemArrayFromIDLists(v11, v10, a4);
        v11 = (unsigned int)v20;
LABEL_25:
        FreeIDListArrayFull((LPVOID *)&v10->lpVtbl, v11);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v17);
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)ItemCountWithOption;
}
