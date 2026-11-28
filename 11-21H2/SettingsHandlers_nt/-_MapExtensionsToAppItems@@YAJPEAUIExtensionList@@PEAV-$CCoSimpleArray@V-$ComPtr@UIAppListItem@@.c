/*
 * XREFs of ?_MapExtensionsToAppItems@@YAJPEAUIExtensionList@@PEAV?$CCoSimpleArray@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@@@@Z @ 0x1801EF830
 * Callers:
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x1801EB654 (-MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180013378 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAssociationArray@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAssociationArray@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801E35B0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAssociationArray@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?Add@?$CTSimpleArray@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@@@QEAAJAEBV?$ComPtr@UIAppListItem@@@WRL@Microsoft@@PEA_K@Z @ 0x1801E5F3C (-Add@-$CTSimpleArray@V-$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@V-.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x1801EF7B8 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _MapExtensionsToAppItems(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *), __int64 a2)
{
  __int64 *ppv; // rax
  int i; // ebx
  __int64 (__fastcall **v6)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v7)(_QWORD, GUID *, __int64 *); // rbx
  __int64 *v8; // rax
  __int64 (__fastcall **v9)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rbx
  unsigned int v11; // esi
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, _QWORD, GUID *, struct IExtensionListItem **); // rdi
  int v14; // eax
  void *v15; // r8
  __int64 v16; // rcx
  struct IAppListItem *v18; // [rsp+30h] [rbp-20h] BYREF
  struct IExtensionListItem *v19; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h] BYREF
  struct IShellItem *v21; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v22; // [rsp+80h] [rbp+30h] BYREF
  __int64 v23; // [rsp+88h] [rbp+38h] BYREF

  v21 = 0LL;
  ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>((__int64 *)&v21);
  i = SHGetKnownFolderItem(
        &FOLDERID_AppsFolder,
        KF_FLAG_DONT_VERIFY,
        0LL,
        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
        (void **)ppv);
  if ( i >= 0 )
  {
    v6 = *a1;
    v20 = 0LL;
    v7 = *v6;
    v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAssociationArray>>(&v20);
    i = v7(a1, &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a, v8);
    if ( i >= 0 )
    {
      v9 = *a1;
      v23 = 0LL;
      v10 = *v9;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v23);
      i = v10(a1, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v23);
      if ( i >= 0 )
      {
        v11 = 0;
        for ( i = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v23 + 24LL))(v23, &v22); i >= 0; ++v11 )
        {
          if ( v11 >= v22 )
            break;
          v12 = v23;
          v19 = 0LL;
          v13 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IExtensionListItem **))(*(_QWORD *)v23 + 32LL);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v19);
          i = v13(v12, v11, &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4, &v19);
          if ( i >= 0 )
          {
            v18 = 0LL;
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v18);
            v14 = _MapExtensionToAppItem(v19, v21, &v18);
            if ( v14 < 0 )
            {
              if ( v14 == -2147023728 )
                (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 24LL))(v20, 1LL);
            }
            else
            {
              i = CTSimpleArray<Microsoft::WRL::ComPtr<IAppListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppListItem>>>::Add(
                    a2,
                    (__int64 *)&v18,
                    v15);
            }
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v18);
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v19);
        }
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v23);
    }
    v16 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v21);
  return (unsigned int)i;
}
