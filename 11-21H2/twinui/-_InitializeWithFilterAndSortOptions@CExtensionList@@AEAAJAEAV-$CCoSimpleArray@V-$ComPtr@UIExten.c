/*
 * XREFs of ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x180404EC8
 * Callers:
 *     ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x180402830 (-GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIO.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18000376C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180063084 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     memmove_0 @ 0x1800AADCB (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180127C9C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??$As@UIObjectWithPropertyStore@@@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x18032735C (--$As@UIObjectWithPropertyStore@@@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x180328A34 (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 *     ??$BinarySearchEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleFixedArray@PEAGV?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEBAJAEBVPWSTRCompare@CExtensionList@@AEBQEAGPEA_K@Z @ 0x1803FFF18 (--$BinarySearchEx@VPWSTRCompare@CExtensionList@@@-$CTSimpleFixedArray@PEAGV-$CSimpleArrayStandar.c)
 *     ??$SortEx@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJAEBVExtensionCompare@CExtensionList@@@Z @ 0x1804001BC (--$SortEx@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL.c)
 *     ??$SortEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJAEBVPWSTRCompare@CExtensionList@@@Z @ 0x180400258 (--$SortEx@VPWSTRCompare@CExtensionList@@@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEA.c)
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z @ 0x18040433C (-_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 CExtensionList::_InitializeWithFilterAndSortOptions(
        _QWORD *a1,
        __int64 *a2,
        struct ICondition *a3,
        unsigned __int64 a4,
        int a5,
        unsigned int a6,
        ...)
{
  unsigned __int64 v9; // rbx
  int ExtensionIdFromExtensionItem; // edi
  struct IPropertyStore *v11; // r15
  unsigned int v12; // esi
  HRESULT (__stdcall *GetAt)(IPropertyStore *, DWORD, PROPERTYKEY *); // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v15; // rdx
  unsigned __int64 v16; // r9
  void *v17; // r8
  void *v18; // rbx
  unsigned __int64 v19; // rcx
  _QWORD *v20; // rdx
  unsigned __int64 i; // rsi
  __int64 **v22; // rax
  __int64 (__fastcall ****v23)(_QWORD, GUID *, __int64 *); // r8
  void *v24; // rbx
  __int64 (__fastcall *v25)(void *, GUID *, struct IPropertyStore **); // rdi
  struct CONDITIONEVALPROPS *v26; // r8
  struct IQueryContinue *v27; // r9
  __int64 v28; // rdx
  void *v29; // r8
  __int64 v30; // r15
  __int64 v31; // rdx
  __int64 *v32; // rcx
  unsigned __int64 v33; // rbx
  unsigned __int64 v34; // rbx
  __int64 v35; // rdx
  __int64 v37; // [rsp+20h] [rbp-60h]
  void *v38; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-48h] BYREF
  PCWSTR v40; // [rsp+40h] [rbp-40h] BYREF
  __int64 v41; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int64 v42; // [rsp+50h] [rbp-30h]
  __int64 v43; // [rsp+58h] [rbp-28h]
  __int64 v44; // [rsp+60h] [rbp-20h]
  unsigned __int64 v45; // [rsp+68h] [rbp-18h] BYREF
  int v46; // [rsp+70h] [rbp-10h]
  __int64 v47; // [rsp+78h] [rbp-8h] BYREF
  struct IPropertyStore *v49; // [rsp+E0h] [rbp+60h] BYREF
  va_list va; // [rsp+E0h] [rbp+60h]
  va_list va1; // [rsp+E8h] [rbp+68h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v49 = va_arg(va1, struct IPropertyStore *);
  v9 = 0LL;
  ExtensionIdFromExtensionItem = 0;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v11 = v49;
  if ( v49 )
  {
    LODWORD(v40) = 0;
    ExtensionIdFromExtensionItem = ((__int64 (__fastcall *)(struct IPropertyStore *, PCWSTR *))v49->lpVtbl->GetCount)(
                                     v49,
                                     &v40);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      v12 = 0;
      while ( 1 )
      {
        if ( v12 >= (unsigned int)v40 )
        {
          ExtensionIdFromExtensionItem = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::SortEx<CExtensionList::PWSTRCompare>(
                                           (__int64)&v41,
                                           (__int64)va);
          goto LABEL_25;
        }
        v49 = 0LL;
        GetAt = v11->lpVtbl->GetAt;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)va);
        ExtensionIdFromExtensionItem = ((__int64 (__fastcall *)(struct IPropertyStore *, _QWORD, GUID *, struct IPropertyStore **))GetAt)(
                                         v11,
                                         v12,
                                         &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
                                         (struct IPropertyStore **)va);
        v9 = 0LL;
        if ( ExtensionIdFromExtensionItem >= 0 )
          break;
LABEL_22:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)va);
        ++v12;
        if ( ExtensionIdFromExtensionItem < 0 )
          goto LABEL_42;
      }
      string = 0LL;
      ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(
                                       (struct IExtensionListItem *)v49,
                                       (struct Windows::Internal::String *)&string);
      if ( ExtensionIdFromExtensionItem < 0 )
      {
LABEL_20:
        if ( string )
          WindowsDeleteString(string);
        goto LABEL_22;
      }
      v38 = 0LL;
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      v16 = -1LL;
      do
        ++v16;
      while ( StringRawBuffer[v16] );
      ExtensionIdFromExtensionItem = _AllocStringWorker<CTCoAllocPolicy>(&v38, v15, StringRawBuffer, v16, v37, &v38);
      if ( ExtensionIdFromExtensionItem < 0 )
      {
        v18 = v38;
LABEL_19:
        CoTaskMemFree(v18);
        v9 = 0LL;
        goto LABEL_20;
      }
      ExtensionIdFromExtensionItem = 0;
      v18 = v38;
      v19 = v42;
      if ( v42 == v44 )
      {
        ExtensionIdFromExtensionItem = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                         (__int64)&v41,
                                         v42 + 1,
                                         v17);
        if ( ExtensionIdFromExtensionItem < 0 )
        {
LABEL_15:
          if ( ExtensionIdFromExtensionItem >= 0 )
            v18 = 0LL;
          goto LABEL_19;
        }
        v19 = v42;
      }
      v42 = v19 + 1;
      v20 = (_QWORD *)(v41 - 8 + 8 * (v19 + 1));
      if ( v20 )
        *v20 = v18;
      goto LABEL_15;
    }
  }
LABEL_25:
  for ( i = 0LL; ExtensionIdFromExtensionItem >= 0 && i < a2[1]; ++i )
  {
    v38 = 0LL;
    v22 = (__int64 **)Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v38, &v47);
    ExtensionIdFromExtensionItem = Microsoft::WRL::ComPtr<IExtensionListItem>::As<IObjectWithPropertyStore>(v23, *v22);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      v49 = 0LL;
      v24 = v38;
      v25 = *(__int64 (__fastcall **)(void *, GUID *, struct IPropertyStore **))(*(_QWORD *)v38 + 24LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)va);
      ExtensionIdFromExtensionItem = v25(v24, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (struct IPropertyStore **)va);
      v9 = 0LL;
      if ( ExtensionIdFromExtensionItem >= 0
        && (!a3 || (unsigned int)DoesPropertyStoreMatchCondition(v49, a3, v26, v27)) )
      {
        string = 0LL;
        ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(
                                         *(struct IExtensionListItem **)(*a2 + 8 * i),
                                         (struct Windows::Internal::String *)&string);
        if ( ExtensionIdFromExtensionItem >= 0 )
        {
          v40 = WindowsGetStringRawBuffer(string, 0LL);
          if ( (int)CTSimpleFixedArray<unsigned short *,CSimpleArrayStandardCompareHelper<unsigned short *>>::BinarySearchEx<CExtensionList::PWSTRCompare>(
                      &v41,
                      v28,
                      (__int64 *)&v40,
                      &v45) < 0 )
          {
            v30 = *a2;
            ExtensionIdFromExtensionItem = 0;
            v31 = a1[5];
            if ( v31 != a1[7]
              || (ExtensionIdFromExtensionItem = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                                   (__int64)(a1 + 4),
                                                   v31 + 1,
                                                   v29),
                  ExtensionIdFromExtensionItem >= 0) )
            {
              v32 = (__int64 *)(a1[4] + 8 * a1[5]++);
              if ( v32 )
              {
                *v32 = *(_QWORD *)(v30 + 8 * i);
                Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v32);
              }
            }
          }
        }
        if ( string )
          WindowsDeleteString(string);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)va);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
  }
LABEL_42:
  if ( v42 )
  {
    do
      CoTaskMemFree(*(LPVOID *)(v41 + 8 * v9++));
    while ( v9 < v42 );
  }
  if ( ExtensionIdFromExtensionItem >= 0 )
  {
    if ( !a5
      || (v45 = a4,
          v46 = a5,
          ExtensionIdFromExtensionItem = CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::SortEx<CExtensionList::ExtensionCompare>(
                                           (__int64)(a1 + 4),
                                           (__int64)&v45),
          ExtensionIdFromExtensionItem >= 0) )
    {
      while ( 1 )
      {
        v33 = a1[5];
        if ( v33 <= a6 )
          break;
        v34 = v33 - 1;
        if ( v34 >= a1[5] )
        {
          ExtensionIdFromExtensionItem = -2147316575;
          break;
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1[4] + 8 * v34));
        v35 = a1[5];
        if ( v34 != v35 - 1 )
        {
          memmove_0((void *)(a1[4] + 8 * v34), (const void *)(a1[4] + 8 * v34 + 8), 8 * (v35 - v34) - 8);
          v35 = a1[5];
        }
        a1[5] = v35 - 1;
        ExtensionIdFromExtensionItem = 0;
      }
    }
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v41);
  return (unsigned int)ExtensionIdFromExtensionItem;
}
