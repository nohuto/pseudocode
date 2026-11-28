/*
 * XREFs of ?s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z @ 0x1802BDB00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003F680 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$BinarySearchEx@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEBAJAEBVCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@AEBQEAGPEA_K@Z @ 0x1802BBD8C (--$BinarySearchEx@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@-$CTSimpleFixedAr.c)
 *     ??$_InsertAt@AEBQEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJAEBQEAG_K@Z @ 0x1802BBF40 (--$_InsertAt@AEBQEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayUser.c)
 *     ??_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z @ 0x1802BC1A0 (--_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z.c)
 *     ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z @ 0x1802BC840 (-ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CH.c)
 *     ?PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z @ 0x1802BC89C (-PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z.c)
 *     ?Release@CAppListHelper@@QEAAKXZ @ 0x1802BCAA8 (-Release@CAppListHelper@@QEAAKXZ.c)
 *     ?GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180416CE8 (-GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CSimpleAppList::s_InitializeListWithEntries(CAppListHelper *this)
{
  CAppListHelper *v1; // r14
  unsigned int v2; // r12d
  const ITEMIDLIST *v3; // rcx
  void *v4; // rbx
  int (__fastcall *v5)(void *, _QWORD, const GUID *, GUID *); // rsi
  __int64 *v6; // rdi
  HWND v7; // rdx
  __int64 v8; // rcx
  char v9; // r13
  unsigned int v10; // r15d
  __int64 v11; // rsi
  const unsigned __int16 *v12; // r8
  unsigned __int64 v13; // r9
  CSimpleUserDefaultLocaleCaseInsensitiveStringArray *v14; // rax
  CSimpleUserDefaultLocaleCaseInsensitiveStringArray *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rdx
  int inserted; // eax
  unsigned __int16 *v19; // rcx
  void *v20; // rdi
  ITEMIDLIST *v21; // rbx
  void *v22; // rcx
  unsigned int *v24; // [rsp+20h] [rbp-48h]
  struct IShellFolder *v25; // [rsp+40h] [rbp-28h] BYREF
  struct _ITEMID_CHILD *v26; // [rsp+48h] [rbp-20h] BYREF
  unsigned __int64 v27[3]; // [rsp+50h] [rbp-18h] BYREF
  unsigned __int16 *v29; // [rsp+B8h] [rbp+50h] BYREF
  void *ppv; // [rsp+C0h] [rbp+58h] BYREF
  unsigned __int64 v31; // [rsp+C8h] [rbp+60h] BYREF

  v1 = this;
  v2 = 0;
  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    v3 = (const ITEMIDLIST *)*((_QWORD *)v1 + 3);
    ppv = 0LL;
    if ( SHCreateItemFromIDList(v3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      v4 = ppv;
      v25 = 0LL;
      v5 = *(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *))(*(_QWORD *)ppv + 24LL);
      v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                         (__int64)&v25,
                         &v29);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
      v24 = (unsigned int *)v6;
      if ( v5(v4, 0LL, &BHID_SFObject, &GUID_000214e6_0000_0000_c000_000000000046) >= 0 )
      {
        v9 = 1;
        v10 = 0;
        do
        {
          if ( v10 >= *((_DWORD *)v1 + 12) )
            break;
          v11 = *((_QWORD *)v1 + 5);
          if ( *(_QWORD *)(v11 + 40LL * v10 + 16) <= 1uLL )
          {
            if ( *(_QWORD *)(v11 + 40LL * v10 + 16) == 1LL
              && (int)ParseDisplayNameChild(
                        v25,
                        v7,
                        0LL,
                        **(const unsigned __int16 ***)(v11 + 40LL * v10 + 8),
                        v24,
                        &v26) >= 0 )
            {
              v21 = (ITEMIDLIST *)v26;
              if ( CAppListHelper::PostMessageW(v1, 0x40Au, 0LL, (LPARAM)v26) )
              {
                v21 = 0LL;
                v26 = 0LL;
              }
              else
              {
                v9 = 0;
              }
              ILFree(v21);
            }
          }
          else
          {
            v12 = *(const unsigned __int16 **)(v11 + 40LL * v10);
            v13 = -1LL;
            do
              ++v13;
            while ( v12[v13] );
            if ( (int)_AllocStringWorker<CTCoAllocPolicy>(
                        v8,
                        (__int64)v7,
                        v12,
                        v13,
                        (__int64)v24,
                        (unsigned __int16 **)&v31) >= 0 )
            {
              v14 = (CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)operator new(
                                                                            0x20uLL,
                                                                            (const struct std::nothrow_t *)&std::nothrow);
              v15 = v14;
              if ( v14 )
              {
                *(_QWORD *)v14 = 0LL;
                *((_QWORD *)v14 + 1) = 0LL;
                *((_QWORD *)v14 + 2) = 0LL;
                *((_QWORD *)v14 + 3) = 0LL;
                v16 = 0LL;
                if ( *(_QWORD *)(v11 + 40LL * v10 + 16) )
                {
                  do
                  {
                    if ( (int)GetAppDisplayNameFromAppId(*(PCWSTR *)(*(_QWORD *)(v11 + 40LL * v10 + 8) + 8 * v16), &v29) >= 0 )
                    {
                      CTSimpleFixedArray<unsigned short *,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::BinarySearchEx<CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>(
                        v15,
                        v17,
                        (PCNZWCH *)&v29,
                        v27);
                      inserted = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * const &>(
                                   v15,
                                   &v29,
                                   v27[0]);
                      v19 = v29;
                      if ( inserted >= 0 )
                        v19 = 0LL;
                      v29 = v19;
                      CoTaskMemFree(v19);
                    }
                    v16 = ++v2;
                  }
                  while ( (unsigned __int64)v2 < *(_QWORD *)(v11 + 40LL * v10 + 16) );
                  v1 = this;
                }
                v20 = (void *)v31;
                v2 = 0;
                if ( CAppListHelper::PostMessageW(v1, 0x40Eu, v31, (LPARAM)v15) )
                {
                  v20 = 0LL;
                  v31 = 0LL;
                }
                else
                {
                  v9 = 0;
                  CSimpleUserDefaultLocaleCaseInsensitiveStringArray::`scalar deleting destructor'(v15);
                }
              }
              else
              {
                v20 = (void *)v31;
              }
              CoTaskMemFree(v20);
            }
          }
          ++v10;
        }
        while ( v9 );
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    }
    CoUninitialize();
    v22 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
    }
  }
  CAppListHelper::PostMessageW(v1, 0x40Du, 0LL, 0LL);
  CAppListHelper::Release(v1);
  return 0LL;
}
