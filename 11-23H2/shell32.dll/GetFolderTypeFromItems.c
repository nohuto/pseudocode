/*
 * XREFs of ?GetFolderTypeFromItems@@YA?AU_GUID@@PEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@@@Z
 * Callers:
 *     ?_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z
 *     ?GetPerceivedType@@YA?AW4tagPERCEIVED@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_GetItemPtr
 *     SHGetIDListFromObject
 *     SHGetNameFromIDList
 *     ShouldUseStorageProviderViews
 */

// Hidden C++ exception states: #wind=5
GUID *__fastcall GetFolderTypeFromItems(GUID *a1, __int64 a2, HDSA *a3, IUnknown *a4)
{
  GUID *v6; // r12
  int v7; // edi
  char v8; // si
  const unsigned __int16 **v9; // rdx
  const GUID *v10; // rcx
  GUID v11; // xmm6
  HDSA v12; // rax
  int v13; // r14d
  unsigned int v14; // ebx
  __int64 v15; // r12
  PVOID ItemPtr; // rax
  const ITEMIDLIST *v17; // rax
  struct IBindCtx *v18; // r8
  const struct _ITEMID_CHILD *v19; // rax
  int PerceivedType; // eax
  unsigned int v21; // r8d
  __int64 v22; // rcx
  _DWORD *v23; // rdx
  unsigned int v24; // eax
  unsigned int v25; // ecx
  PWSTR *v26; // rdx
  GUID *v27; // rax
  LPITEMIDLIST v28; // rcx
  unsigned int v30; // [rsp+48h] [rbp-29h] BYREF
  GUID *v31; // [rsp+50h] [rbp-21h]
  __int64 v32; // [rsp+58h] [rbp-19h] BYREF
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-11h] BYREF
  PWSTR ppszName[2]; // [rsp+68h] [rbp-9h] BYREF
  __int64 v35; // [rsp+78h] [rbp+7h]

  v32 = a2;
  v6 = a1;
  v31 = a1;
  v7 = 0;
  v8 = 0;
  ppidl = 0LL;
  if ( SHGetIDListFromObject(a4, &ppidl) >= 0 )
  {
    ppszName[0] = 0LL;
    ppszName[1] = 0LL;
    v35 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)ppszName);
    ppszName[1] = (PWSTR)-1LL;
    v35 = -1LL;
    if ( SHGetNameFromIDList(ppidl, SIGDN_FILESYSPATH, ppszName) >= 0 )
    {
      v8 = ShouldUseStorageProviderViews((Windows::Internal::SyncRootHelpers *)ppszName[0], v9);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)ppszName);
  }
  v10 = &FOLDERTYPEID_StorageProviderGeneric;
  if ( !v8 )
  {
    v10 = &FOLDERTYPEID_Generic;
  }
  v11 = *v10;
  v12 = *a3;
  if ( *a3 )
  {
    v13 = *(_DWORD *)v12;
    if ( *(int *)v12 > 0 )
    {
      if ( (unsigned int)IsOS_OS_SERVERADMINUI() )
      {
        v11 = FOLDERTYPEID_Documents;
      }
      else
      {
        *(_OWORD *)ppszName = 0LL;
        v14 = 0;
        v15 = v32;
        do
        {
          if ( v14 >= 0x64 )
          {
            break;
          }
          ItemPtr = DSA_GetItemPtr(*a3, v7);
          v32 = 0LL;
          if ( (*(int (__fastcall **)(__int64, PVOID, IUnknown *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v15 + 64LL))(
                 v15,
                 ItemPtr,
                 a4,
                 0LL,
                 &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
                 &v32) >= 0 )
          {
            v17 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v32 + 24LL))(v32);
            v30 = 0;
            _GetAttributesFromFolderAndIDList((IShellFolder *)a4, v17, v18, 0x20000000, &v30);
            if ( !v30 )
            {
              v19 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v32 + 24LL))(v32);
              PerceivedType = GetPerceivedType((struct IShellFolder *)a4, v19);
              v21 = 0;
              v22 = 0LL;
              v23 = &unk_180708630;
              while ( *v23 != PerceivedType )
              {
                ++v21;
                ++v22;
                v23 += 6;
                if ( v21 >= 4 )
                {
                  goto LABEL_20;
                }
              }
              ++*((_DWORD *)ppszName + v22);
            }
LABEL_20:
            ++v14;
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v32);
          ++v7;
        }
        while ( v7 < v13 );
        v6 = v31;
        if ( v14 )
        {
          v24 = MulDiv(v14, 3, 5);
          v25 = 0;
          v26 = ppszName;
          while ( *(_DWORD *)v26 < v24 )
          {
            ++v25;
            v26 = (PWSTR *)((char *)v26 + 4);
            if ( v25 >= 4 )
            {
              goto LABEL_31;
            }
          }
          if ( v8 )
          {
            v27 = (GUID *)*((_QWORD *)&unk_180708630 + 3 * (int)v25 + 2);
          }
          else
          {
            v27 = (GUID *)*((_QWORD *)&unk_180708630 + 3 * (int)v25 + 1);
          }
          v11 = *v27;
        }
      }
    }
  }
LABEL_31:
  *v6 = v11;
  v28 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v28);
  return v6;
}
