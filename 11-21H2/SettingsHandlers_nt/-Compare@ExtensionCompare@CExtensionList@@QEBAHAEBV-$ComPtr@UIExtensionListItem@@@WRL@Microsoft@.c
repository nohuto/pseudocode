/*
 * XREFs of ?Compare@ExtensionCompare@CExtensionList@@QEBAHAEBV?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@0@Z @ 0x1801E6608
 * Callers:
 *     ??$_MergeSort@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVExtensionCompare@CExtensionList@@_K1@Z @ 0x1801E4FE4 (--$_MergeSort@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@.c)
 *     ??$_MergeThem@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVExtensionCompare@CExtensionList@@_K1@Z @ 0x1801E5378 (--$_MergeThem@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180013378 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionList::ExtensionCompare::Compare(
        __int64 a1,
        int (__fastcall ****a2)(_QWORD, GUID *, __int64 *),
        int (__fastcall ****a3)(_QWORD, GUID *, __int64 *))
{
  unsigned int v3; // esi
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  int (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rbx
  int (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v9; // rbx
  int (__fastcall *v10)(__int64, GUID *, __int64 *); // rdi
  __int64 v11; // rbx
  int (__fastcall *v12)(__int64, GUID *, __int64 *); // rdi
  __int64 v13; // rdi
  int v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-40h] BYREF
  __int64 v19; // [rsp+28h] [rbp-38h] BYREF
  PROPVARIANT propvar2; // [rsp+30h] [rbp-30h] BYREF
  PROPVARIANT propvar1; // [rsp+48h] [rbp-18h] BYREF
  __int64 v22; // [rsp+98h] [rbp+38h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+48h] BYREF

  v3 = 0;
  v5 = *a2;
  v19 = 0LL;
  v22 = 0LL;
  if ( (**v5)(v5, &GUID_7c9d26b6_c493_49b3_b66a_80bef106286b, &v19) >= 0 )
  {
    v7 = *a3;
    v8 = **v7;
    if ( v22 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    if ( v8(v7, &GUID_7c9d26b6_c493_49b3_b66a_80bef106286b, &v22) >= 0 )
    {
      v9 = v19;
      v18 = 0LL;
      v23 = 0LL;
      v10 = *(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v19 + 24LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v18);
      if ( v10(v9, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v18) >= 0 )
      {
        v11 = v22;
        v12 = *(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v22 + 24LL);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v23);
        if ( v12(v11, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v23) >= 0 )
        {
          v13 = 0LL;
          do
          {
            if ( (unsigned int)v13 >= *(_DWORD *)(a1 + 8) )
              break;
            memset(&propvar1, 0, sizeof(propvar1));
            memset(&propvar2, 0, sizeof(propvar2));
            if ( (*(int (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)v18 + 40LL))(
                   v18,
                   *(_QWORD *)a1 + 24 * v13,
                   &propvar1) >= 0
              && (*(int (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)v23 + 40LL))(
                   v23,
                   *(_QWORD *)a1 + 24 * v13,
                   &propvar2) >= 0 )
            {
              v14 = 1;
              if ( *(_DWORD *)(*(_QWORD *)a1 + 24 * v13 + 20) != 1 )
                v14 = -1;
              v3 = v14 * PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
            }
            PropVariantClear(&propvar2);
            PropVariantClear(&propvar1);
            v13 = (unsigned int)(v13 + 1);
          }
          while ( !v3 );
        }
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v23);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v18);
    }
  }
  v15 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v16 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return v3;
}
