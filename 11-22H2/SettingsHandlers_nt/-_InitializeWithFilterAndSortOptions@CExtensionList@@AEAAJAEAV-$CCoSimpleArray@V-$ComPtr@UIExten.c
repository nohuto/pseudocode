/*
 * XREFs of ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x18021EAF0
 * Callers:
 *     ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x180219710 (-GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800287EC (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180034478 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180052AF8 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005F654 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18020E154 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180210B38 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$As@UIObjectWithPropertyStore@@@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x180215448 (--$As@UIObjectWithPropertyStore@@@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ??$BinarySearchEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleFixedArray@PEAGV?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEBAJAEBVPWSTRCompare@CExtensionList@@AEBQEAGPEA_K@Z @ 0x180215624 (--$BinarySearchEx@VPWSTRCompare@CExtensionList@@@-$CTSimpleFixedArray@PEAGV-$CSimpleArrayStandar.c)
 *     ??$SortEx@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJAEBVExtensionCompare@CExtensionList@@@Z @ 0x180215B7C (--$SortEx@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL.c)
 *     ??$SortEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJAEBVPWSTRCompare@CExtensionList@@@Z @ 0x180215C1C (--$SortEx@VPWSTRCompare@CExtensionList@@@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEA.c)
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x180219ED8 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z @ 0x18021DC88 (-_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z.c)
 *     memmove_0 @ 0x18025BC54 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionList::_InitializeWithFilterAndSortOptions(
        _QWORD *a1,
        __int64 *a2,
        __int64 a3,
        unsigned __int64 a4,
        int a5,
        unsigned int a6,
        HSTRING a7)
{
  HSTRING v7; // r14
  unsigned __int64 v8; // rbx
  int ExtensionIdFromExtensionItem; // edi
  __int64 v13; // rax
  unsigned int v14; // esi
  __int64 v15; // rax
  __int64 (__fastcall *v16)(HSTRING, _QWORD, GUID *, struct IExtensionListItem **); // rbx
  int v17; // eax
  PCWSTR StringRawBuffer; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  void *v21; // r8
  unsigned __int64 v22; // rcx
  HSTRING v23; // rbx
  HSTRING *v24; // rdx
  unsigned __int64 i; // rsi
  __int64 v26; // rax
  HSTRING v27; // rbx
  __int64 (__fastcall *v28)(HSTRING, GUID *, struct IExtensionListItem **); // rdi
  int v29; // eax
  struct CONDITIONEVALPROPS *v30; // r8
  int DoesItemMatchCondition; // eax
  int v32; // ecx
  __int64 v33; // rcx
  __int64 v34; // rdx
  void *v35; // r8
  __int64 v36; // rdx
  __int64 v37; // r14
  __int64 *v38; // rcx
  _QWORD *v39; // rbx
  unsigned __int64 v40; // rax
  unsigned __int64 v41; // rdi
  __int64 v42; // r8
  struct IExtensionListItem *v44; // [rsp+38h] [rbp-81h] BYREF
  HSTRING string; // [rsp+40h] [rbp-79h] BYREF
  PCWSTR v46; // [rsp+48h] [rbp-71h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-69h] BYREF
  unsigned __int64 v48; // [rsp+58h] [rbp-61h]
  __int64 v49; // [rsp+60h] [rbp-59h]
  __int64 v50; // [rsp+68h] [rbp-51h]
  unsigned __int64 v51; // [rsp+70h] [rbp-49h] BYREF
  int v52; // [rsp+78h] [rbp-41h]
  _QWORD v53[4]; // [rsp+88h] [rbp-31h] BYREF
  __int128 v54; // [rsp+A8h] [rbp-11h]
  __int128 v55; // [rsp+B8h] [rbp-1h]
  __int64 v56; // [rsp+C8h] [rbp+Fh]

  v7 = a7;
  v8 = 0LL;
  pv = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  ExtensionIdFromExtensionItem = 0;
  if ( a7 )
  {
    v13 = *(_QWORD *)a7;
    LODWORD(v46) = 0;
    ExtensionIdFromExtensionItem = (*(__int64 (__fastcall **)(HSTRING, PCWSTR *))(v13 + 24))(a7, &v46);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      v14 = 0;
      while ( 1 )
      {
        if ( v14 >= (unsigned int)v46 )
        {
          ExtensionIdFromExtensionItem = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::SortEx<CExtensionList::PWSTRCompare>(
                                           (__int64)&pv,
                                           (__int64)&a7);
          goto LABEL_21;
        }
        v15 = *(_QWORD *)v7;
        v44 = 0LL;
        v16 = *(__int64 (__fastcall **)(HSTRING, _QWORD, GUID *, struct IExtensionListItem **))(v15 + 32);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
        v17 = v16(v7, v14, &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4, &v44);
        v8 = 0LL;
        ExtensionIdFromExtensionItem = v17;
        if ( v17 >= 0 )
          break;
LABEL_18:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
        ++v14;
        if ( ExtensionIdFromExtensionItem < 0 )
          goto LABEL_39;
      }
      string = 0LL;
      ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(v44, (struct Windows::Internal::String *)&string);
      if ( ExtensionIdFromExtensionItem < 0 )
      {
LABEL_17:
        Windows::Internal::String::~String(&string);
        goto LABEL_18;
      }
      a7 = 0LL;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      ExtensionIdFromExtensionItem = _AllocString<CTCoAllocPolicy>(v20, v19, (__int64)StringRawBuffer);
      if ( ExtensionIdFromExtensionItem < 0 )
      {
LABEL_16:
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&a7);
        goto LABEL_17;
      }
      v22 = v48;
      ExtensionIdFromExtensionItem = 0;
      v23 = a7;
      if ( v48 == v50 )
      {
        ExtensionIdFromExtensionItem = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                         &pv,
                                         v48 + 1,
                                         v21);
        if ( ExtensionIdFromExtensionItem < 0 )
        {
LABEL_13:
          if ( ExtensionIdFromExtensionItem >= 0 )
            v23 = 0LL;
          a7 = v23;
          v8 = 0LL;
          goto LABEL_16;
        }
        v22 = v48;
      }
      v48 = v22 + 1;
      v24 = (HSTRING *)((char *)pv + 8 * v22);
      if ( v24 )
        *v24 = v23;
      goto LABEL_13;
    }
  }
LABEL_21:
  for ( i = 0LL; ExtensionIdFromExtensionItem >= 0 && i < a2[1]; ++i )
  {
    v26 = *a2;
    string = 0LL;
    ExtensionIdFromExtensionItem = Microsoft::WRL::ComPtr<IExtensionListItem>::As<IObjectWithPropertyStore>(
                                     (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v26 + 8 * i),
                                     (__int64 *)&string);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      v44 = 0LL;
      v27 = string;
      v28 = *(__int64 (__fastcall **)(HSTRING, GUID *, struct IExtensionListItem **))(*(_QWORD *)string + 24LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
      v29 = v28(v27, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v44);
      v8 = 0LL;
      ExtensionIdFromExtensionItem = v29;
      if ( v29 >= 0 )
      {
        if ( !a3 )
          goto LABEL_29;
        v53[0] = v44;
        v55 = 0LL;
        v54 = 0LL;
        LODWORD(a7) = 0;
        v53[2] = 0LL;
        v56 = 0LL;
        v53[1] = a3;
        v53[3] = 0LL;
        DoesItemMatchCondition = GrepDoesItemMatchCondition((const struct CONDITIONEVALINFO *)v53, (int *)&a7, v30);
        v32 = (int)a7;
        if ( DoesItemMatchCondition < 0 )
          v32 = 0;
        if ( v32 )
        {
LABEL_29:
          v33 = *a2;
          a7 = 0LL;
          ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(
                                           *(struct IExtensionListItem **)(v33 + 8 * i),
                                           (struct Windows::Internal::String *)&a7);
          if ( ExtensionIdFromExtensionItem >= 0 )
          {
            v46 = WindowsGetStringRawBuffer(a7, 0LL);
            if ( (int)CTSimpleFixedArray<unsigned short *,CSimpleArrayStandardCompareHelper<unsigned short *>>::BinarySearchEx<CExtensionList::PWSTRCompare>(
                        &pv,
                        v34,
                        &v46,
                        &v51) < 0 )
            {
              v36 = a1[5];
              ExtensionIdFromExtensionItem = 0;
              v37 = *a2;
              if ( v36 != a1[7]
                || (ExtensionIdFromExtensionItem = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                                     a1 + 4,
                                                     v36 + 1,
                                                     v35),
                    ExtensionIdFromExtensionItem >= 0) )
              {
                v38 = (__int64 *)(a1[4] + 8 * a1[5]++);
                if ( v38 )
                {
                  *v38 = *(_QWORD *)(v37 + 8 * i);
                  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v38);
                }
              }
            }
          }
          Windows::Internal::String::~String(&a7);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&string);
  }
LABEL_39:
  if ( v48 )
  {
    do
      CoTaskMemFree(*((LPVOID *)pv + v8++));
    while ( v8 < v48 );
  }
  if ( ExtensionIdFromExtensionItem >= 0 )
  {
    v39 = a1 + 4;
    if ( !a5
      || (v51 = a4,
          v52 = a5,
          ExtensionIdFromExtensionItem = CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::SortEx<CExtensionList::ExtensionCompare>(
                                           (__int64)(a1 + 4),
                                           (__int64)&v51),
          ExtensionIdFromExtensionItem >= 0) )
    {
      while ( 1 )
      {
        v40 = a1[5];
        if ( v40 <= a6 )
          break;
        v41 = v40 - 1;
        if ( v40 - 1 >= a1[5] )
        {
          ExtensionIdFromExtensionItem = -2147316575;
          break;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*v39 + 8 * v41));
        v42 = a1[5];
        if ( v41 != v42 - 1 )
          memmove_0((void *)(*v39 + 8 * v41), (const void *)(*v39 + 8 * v41 + 8), 8 * (v42 - v41) - 8);
        --a1[5];
        ExtensionIdFromExtensionItem = 0;
      }
    }
  }
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)ExtensionIdFromExtensionItem;
}
