/*
 * XREFs of ?Compare@ExtensionCompare@CExtensionList@@QEBAHAEBV?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@0@Z @ 0x180404178
 * Callers:
 *     ??$_MergeSort@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVExtensionCompare@CExtensionList@@_K1@Z @ 0x18040328C (--$_MergeSort@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@.c)
 *     ??$_MergeThem@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVExtensionCompare@CExtensionList@@_K1@Z @ 0x180403638 (--$_MergeThem@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1CComPropVariant@@QEAA@XZ @ 0x1802F1A98 (--1CComPropVariant@@QEAA@XZ.c)
 *     ??$As@UIObjectWithPropertyStore@@@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x18031E65C (--$As@UIObjectWithPropertyStore@@@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 */

__int64 __fastcall CExtensionList::ExtensionCompare::Compare(
        __int64 *a1,
        __int64 a2,
        __int64 (__fastcall ****a3)(_QWORD, GUID *, __int64 *))
{
  unsigned int v3; // esi
  __int64 **v6; // rax
  __int64 (__fastcall ****v7)(_QWORD, GUID *, __int64 *); // r9
  __int64 **v8; // rax
  __int64 v9; // rbx
  int (__fastcall *v10)(__int64, GUID *, __int64 *); // rdi
  __int64 v11; // rbx
  int (__fastcall *v12)(__int64, GUID *, __int64 *); // rdi
  __int64 v13; // rdi
  __int64 v14; // rdx
  int v15; // ebx
  __int64 v17; // [rsp+20h] [rbp-50h] BYREF
  __int64 v18; // [rsp+28h] [rbp-48h] BYREF
  __int64 v19; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT propvar2; // [rsp+38h] [rbp-38h] BYREF
  PROPVARIANT propvar1; // [rsp+50h] [rbp-20h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+38h] BYREF

  v3 = 0;
  v19 = 0LL;
  v18 = 0LL;
  v6 = (__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v19,
                     &v22);
  if ( (int)Microsoft::WRL::ComPtr<IExtensionListItem>::As<IObjectWithPropertyStore>(v7, *v6) >= 0 )
  {
    v8 = (__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                       (__int64)&v18,
                       &v22);
    if ( (int)Microsoft::WRL::ComPtr<IExtensionListItem>::As<IObjectWithPropertyStore>(a3, *v8) >= 0 )
    {
      v9 = v19;
      v17 = 0LL;
      v22 = 0LL;
      v10 = *(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v19 + 24LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
      if ( v10(v9, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v17) >= 0 )
      {
        v11 = v18;
        v12 = *(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v18 + 24LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
        if ( v12(v11, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v22) >= 0 )
        {
          v13 = 0LL;
          do
          {
            if ( (unsigned int)v13 >= *((_DWORD *)a1 + 2) )
              break;
            v14 = *a1;
            memset(&propvar1, 0, sizeof(propvar1));
            memset(&propvar2, 0, sizeof(propvar2));
            if ( (*(int (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)v17 + 40LL))(
                   v17,
                   v14 + 24 * v13,
                   &propvar1) >= 0
              && (*(int (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)v22 + 40LL))(
                   v22,
                   *a1 + 24 * v13,
                   &propvar2) >= 0 )
            {
              v15 = 1;
              if ( *(_DWORD *)(*a1 + 24 * v13 + 20) != 1 )
                v15 = -1;
              v3 = v15 * PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
            }
            CComPropVariant::~CComPropVariant(&propvar2);
            CComPropVariant::~CComPropVariant(&propvar1);
            v13 = (unsigned int)(v13 + 1);
          }
          while ( !v3 );
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return v3;
}
