/*
 * XREFs of ?GetFolderTypeFromItems@@YA?AU_GUID@@PEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@@@Z @ 0x180294094
 * Callers:
 *     ?_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@@Z @ 0x18057F118 (-_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x180022EFC (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetPerceivedType@@YA?AW4tagPERCEIVED@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802946C0 (-GetPerceivedType@@YA-AW4tagPERCEIVED@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x180295140 (-IsOS_OS_SERVERADMINUI@@YAHXZ.c)
 *     ShouldUseStorageProviderViews @ 0x1802976E8 (ShouldUseStorageProviderViews.c)
 *     SHGetNameFromIDList @ 0x1802B9E40 (SHGetNameFromIDList.c)
 */

// Hidden C++ exception states: #wind=5
GUID *__fastcall GetFolderTypeFromItems(GUID *a1, __int64 a2, HDSA *a3, IUnknown *a4)
{
  GUID *v6; // r12
  int v7; // edi
  char v8; // si
  const GUID *v9; // rcx
  GUID v10; // xmm6
  HDSA v11; // rax
  int v12; // r14d
  unsigned int v13; // ebx
  __int64 v14; // r12
  PVOID ItemPtr; // rax
  const struct _ITEMIDLIST_RELATIVE *v16; // rax
  struct IBindCtx *v17; // r8
  const struct _ITEMID_CHILD *v18; // rax
  enum tagPERCEIVED PerceivedType; // eax
  unsigned int v20; // r8d
  __int64 v21; // rcx
  _DWORD *v22; // rdx
  unsigned int v23; // eax
  unsigned int v24; // ecx
  PWSTR *v25; // rdx
  GUID *v26; // rax
  LPITEMIDLIST v27; // rcx
  unsigned int v29; // [rsp+48h] [rbp-29h] BYREF
  GUID *v30; // [rsp+50h] [rbp-21h]
  __int64 v31; // [rsp+58h] [rbp-19h] BYREF
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-11h] BYREF
  PWSTR ppszName[2]; // [rsp+68h] [rbp-9h] BYREF
  __int64 v34; // [rsp+78h] [rbp+7h]

  v31 = a2;
  v6 = a1;
  v30 = a1;
  v7 = 0;
  v8 = 0;
  ppidl = 0LL;
  if ( SHGetIDListFromObject(a4, &ppidl) >= 0 )
  {
    ppszName[0] = 0LL;
    ppszName[1] = 0LL;
    v34 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)ppszName);
    ppszName[1] = (PWSTR)-1LL;
    v34 = -1LL;
    if ( SHGetNameFromIDList(ppidl, SIGDN_FILESYSPATH, ppszName) >= 0 )
      v8 = ShouldUseStorageProviderViews(ppszName[0]);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)ppszName);
  }
  v9 = &FOLDERTYPEID_StorageProviderGeneric;
  if ( !v8 )
    v9 = &FOLDERTYPEID_Generic;
  v10 = *v9;
  v11 = *a3;
  if ( *a3 )
  {
    v12 = *(_DWORD *)v11;
    if ( *(int *)v11 > 0 )
    {
      if ( (unsigned int)IsOS_OS_SERVERADMINUI() )
      {
        v10 = FOLDERTYPEID_Documents;
      }
      else
      {
        *(_OWORD *)ppszName = 0LL;
        v13 = 0;
        v14 = v31;
        do
        {
          if ( v13 >= 0x64 )
            break;
          ItemPtr = DSA_GetItemPtr(*a3, v7);
          v31 = 0LL;
          if ( (*(int (__fastcall **)(__int64, PVOID, IUnknown *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v14 + 64LL))(
                 v14,
                 ItemPtr,
                 a4,
                 0LL,
                 &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
                 &v31) >= 0 )
          {
            v16 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v31 + 24LL))(v31);
            v29 = 0;
            _GetAttributesFromFolderAndIDList((IShellFolder *)a4, v16, v17, 0x20000000, &v29);
            if ( !v29 )
            {
              v18 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v31 + 24LL))(v31);
              PerceivedType = GetPerceivedType((struct IShellFolder *)a4, v18);
              v20 = 0;
              v21 = 0LL;
              v22 = &unk_180708510;
              while ( *v22 != PerceivedType )
              {
                ++v20;
                ++v21;
                v22 += 6;
                if ( v20 >= 4 )
                  goto LABEL_20;
              }
              ++*((_DWORD *)ppszName + v21);
            }
LABEL_20:
            ++v13;
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v31);
          ++v7;
        }
        while ( v7 < v12 );
        v6 = v30;
        if ( v13 )
        {
          v23 = MulDiv(v13, 3, 5);
          v24 = 0;
          v25 = ppszName;
          while ( *(_DWORD *)v25 < v23 )
          {
            ++v24;
            v25 = (PWSTR *)((char *)v25 + 4);
            if ( v24 >= 4 )
              goto LABEL_31;
          }
          if ( v8 )
            v26 = (GUID *)*((_QWORD *)&unk_180708510 + 3 * (int)v24 + 2);
          else
            v26 = (GUID *)*((_QWORD *)&unk_180708510 + 3 * (int)v24 + 1);
          v10 = *v26;
        }
      }
    }
  }
LABEL_31:
  *v6 = v10;
  v27 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v27);
  return v6;
}
