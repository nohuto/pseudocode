/*
 * XREFs of ?s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z @ 0x1802A38D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180063084 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$BinarySearchEx@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEBAJAEBVCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@AEBQEAGPEA_K@Z @ 0x1802A1B7C (--$BinarySearchEx@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@-$CTSimpleFixedAr.c)
 *     ??$_InsertAt@AEBQEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJAEBQEAG_K@Z @ 0x1802A1D30 (--$_InsertAt@AEBQEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayUser.c)
 *     ??_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z @ 0x1802A1F90 (--_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z.c)
 *     ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z @ 0x1802A2630 (-ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CH.c)
 *     ?PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z @ 0x1802A268C (-PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z.c)
 *     ?Release@CAppListHelper@@QEAAKXZ @ 0x1802A2898 (-Release@CAppListHelper@@QEAAKXZ.c)
 *     ?GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180413920 (-GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CSimpleAppList::s_InitializeListWithEntries(CAppListHelper *this)
{
  CAppListHelper *v1; // r14
  unsigned int v2; // r12d
  void *v3; // rbx
  int (__fastcall *v4)(void *, _QWORD, const GUID *, GUID *); // rsi
  __int64 *v5; // rdi
  HWND v6; // rdx
  void *v7; // rcx
  char v8; // r13
  unsigned int v9; // r15d
  __int64 v10; // rsi
  const unsigned __int16 *v11; // r8
  unsigned __int64 v12; // r9
  __int64 *v13; // rax
  __int64 *v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rdx
  int inserted; // eax
  unsigned __int16 *v18; // rcx
  void *v19; // rdi
  ITEMIDLIST *v20; // rbx
  unsigned int *v22; // [rsp+20h] [rbp-48h]
  struct IShellFolder *v23; // [rsp+40h] [rbp-28h] BYREF
  struct _ITEMID_CHILD *v24; // [rsp+48h] [rbp-20h] BYREF
  unsigned __int64 v25[3]; // [rsp+50h] [rbp-18h] BYREF
  unsigned __int16 *v27; // [rsp+B8h] [rbp+50h] BYREF
  void *ppv; // [rsp+C0h] [rbp+58h] BYREF
  unsigned __int64 v29; // [rsp+C8h] [rbp+60h] BYREF

  v1 = this;
  v2 = 0;
  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)v1 + 3), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      v3 = ppv;
      v23 = 0LL;
      v4 = *(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *))(*(_QWORD *)ppv + 24LL);
      v5 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v23, &v27);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
      v22 = (unsigned int *)v5;
      if ( v4(v3, 0LL, &BHID_SFObject, &GUID_000214e6_0000_0000_c000_000000000046) >= 0 )
      {
        v8 = 1;
        v9 = 0;
        do
        {
          if ( v9 >= *((_DWORD *)v1 + 12) )
            break;
          v10 = *((_QWORD *)v1 + 5);
          if ( *(_QWORD *)(v10 + 40LL * v9 + 16) <= 1uLL )
          {
            if ( *(_QWORD *)(v10 + 40LL * v9 + 16) == 1LL
              && (int)ParseDisplayNameChild(
                        v23,
                        v6,
                        0LL,
                        **(const unsigned __int16 ***)(v10 + 40LL * v9 + 8),
                        v22,
                        &v24) >= 0 )
            {
              v20 = (ITEMIDLIST *)v24;
              if ( CAppListHelper::PostMessageW(v1, 0x40Au, 0LL, (LPARAM)v24) )
              {
                v20 = 0LL;
                v24 = 0LL;
              }
              else
              {
                v8 = 0;
              }
              ILFree(v20);
            }
          }
          else
          {
            v11 = *(const unsigned __int16 **)(v10 + 40LL * v9);
            v12 = -1LL;
            do
              ++v12;
            while ( v11[v12] );
            if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v7, (__int64)v6, v11, v12, (__int64)v22, (void **)&v29) >= 0 )
            {
              v13 = (__int64 *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
              v14 = v13;
              if ( v13 )
              {
                *v13 = 0LL;
                v13[1] = 0LL;
                v13[2] = 0LL;
                v13[3] = 0LL;
                v15 = 0LL;
                if ( *(_QWORD *)(v10 + 40LL * v9 + 16) )
                {
                  do
                  {
                    if ( (int)GetAppDisplayNameFromAppId(*(PCWSTR *)(*(_QWORD *)(v10 + 40LL * v9 + 8) + 8 * v15), &v27) >= 0 )
                    {
                      CTSimpleFixedArray<unsigned short *,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::BinarySearchEx<CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>(
                        v14,
                        v16,
                        (PCNZWCH *)&v27,
                        v25);
                      inserted = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * const &>(
                                   v14,
                                   &v27,
                                   v25[0]);
                      v18 = v27;
                      if ( inserted >= 0 )
                        v18 = 0LL;
                      v27 = v18;
                      CoTaskMemFree(v18);
                    }
                    v15 = ++v2;
                  }
                  while ( (unsigned __int64)v2 < *(_QWORD *)(v10 + 40LL * v9 + 16) );
                  v1 = this;
                }
                v19 = (void *)v29;
                v2 = 0;
                if ( CAppListHelper::PostMessageW(v1, 0x40Eu, v29, (LPARAM)v14) )
                {
                  v19 = 0LL;
                  v29 = 0LL;
                }
                else
                {
                  v8 = 0;
                  CSimpleUserDefaultLocaleCaseInsensitiveStringArray::`scalar deleting destructor'((CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)v14);
                }
              }
              else
              {
                v19 = (void *)v29;
              }
              CoTaskMemFree(v19);
            }
          }
          ++v9;
        }
        while ( v8 );
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    }
    CoUninitialize();
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  }
  CAppListHelper::PostMessageW(v1, 0x40Du, 0LL, 0LL);
  CAppListHelper::Release(v1);
  return 0LL;
}
