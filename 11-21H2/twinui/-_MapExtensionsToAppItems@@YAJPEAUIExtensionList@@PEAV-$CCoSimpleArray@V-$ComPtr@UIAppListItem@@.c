/*
 * XREFs of ?_MapExtensionsToAppItems@@YAJPEAUIExtensionList@@PEAV?$CCoSimpleArray@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@@@@Z @ 0x1804057BC
 * Callers:
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x180403430 (-MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2F0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180127C9C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x180405744 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 */

__int64 __fastcall _MapExtensionsToAppItems(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *), _QWORD *a2)
{
  int i; // ebx
  __int64 (__fastcall **v5)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v6)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall **v7)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  unsigned int v9; // r14d
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, GUID *, struct IExtensionListItem **); // rdi
  int v12; // eax
  void *v13; // r8
  __int64 v14; // rdx
  struct IAppListItem **v15; // rdx
  struct IAppListItem *v16; // rcx
  struct IAppListItem *v18; // [rsp+30h] [rbp-20h] BYREF
  struct IExtensionListItem *v19; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h] BYREF
  struct IShellItem *ppv; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v22; // [rsp+80h] [rbp+30h] BYREF
  __int64 v23; // [rsp+88h] [rbp+38h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  i = SHGetKnownFolderItem(
        &FOLDERID_AppsFolder,
        KF_FLAG_DONT_VERIFY,
        0LL,
        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
        (void **)&ppv);
  if ( i >= 0 )
  {
    v5 = *a1;
    v20 = 0LL;
    v6 = *v5;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
    i = v6(a1, &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a, &v20);
    if ( i >= 0 )
    {
      v7 = *a1;
      v23 = 0LL;
      v8 = *v7;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v23);
      i = v8(a1, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v23);
      if ( i >= 0 )
      {
        v9 = 0;
        for ( i = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v23 + 24LL))(v23, &v22); i >= 0; ++v9 )
        {
          if ( v9 >= v22 )
            break;
          v10 = v23;
          v19 = 0LL;
          v11 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IExtensionListItem **))(*(_QWORD *)v23 + 32LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
          i = v11(v10, v9, &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4, &v19);
          if ( i >= 0 )
          {
            v18 = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
            v12 = _MapExtensionToAppItem(v19, ppv, &v18);
            if ( v12 < 0 )
            {
              if ( v12 == -2147023728 )
                (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 24LL))(v20, 1LL);
            }
            else
            {
              v14 = a2[1];
              i = 0;
              if ( v14 != a2[3]
                || (i = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                          (__int64)a2,
                          v14 + 1,
                          v13),
                    i >= 0) )
              {
                v15 = (struct IAppListItem **)(*a2 + 8 * a2[1]++);
                if ( v15 )
                {
                  v16 = v18;
                  *v15 = v18;
                  if ( v16 )
                    (*(void (__fastcall **)(struct IAppListItem *))(*(_QWORD *)v16 + 8LL))(v16);
                }
              }
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
        }
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v23);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)i;
}
