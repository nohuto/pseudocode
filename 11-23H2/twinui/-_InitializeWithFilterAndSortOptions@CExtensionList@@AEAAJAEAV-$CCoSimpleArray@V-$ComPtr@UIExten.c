/*
 * XREFs of ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x180407798
 * Callers:
 *     ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x1804051C0 (-GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003F660 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180058EF0 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     memmove_0 @ 0x18009C77B (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1800FFE00 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z @ 0x18011BCFC (-_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z.c)
 *     ??$As@UIObjectWithPropertyStore@@@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x18031E0EC (--$As@UIObjectWithPropertyStore@@@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x18031F9C4 (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 *     ??$BinarySearchEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleFixedArray@PEAGV?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEBAJAEBVPWSTRCompare@CExtensionList@@AEBQEAGPEA_K@Z @ 0x180402828 (--$BinarySearchEx@VPWSTRCompare@CExtensionList@@@-$CTSimpleFixedArray@PEAGV-$CSimpleArrayStandar.c)
 *     ??$SortEx@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJAEBVExtensionCompare@CExtensionList@@@Z @ 0x180402AE8 (--$SortEx@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL.c)
 *     ??$SortEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJAEBVPWSTRCompare@CExtensionList@@@Z @ 0x180402B84 (--$SortEx@VPWSTRCompare@CExtensionList@@@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEA.c)
 */

__int64 CExtensionList::_InitializeWithFilterAndSortOptions(
        _QWORD *a1,
        __int64 *a2,
        struct ICondition *a3,
        unsigned __int64 a4,
        int a5,
        unsigned int a6,
        ...)
{
  struct IPropertyStore *v6; // r14
  unsigned __int64 v7; // rbx
  int ExtensionIdFromExtensionItem; // edi
  struct IPropertyStoreVtbl *lpVtbl; // rax
  unsigned int v13; // esi
  struct IPropertyStoreVtbl *v14; // rax
  HRESULT (__stdcall *GetAt)(IPropertyStore *, DWORD, PROPERTYKEY *); // rbx
  int v16; // eax
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v18; // rdx
  unsigned __int64 v19; // r9
  void *v20; // r8
  unsigned __int64 v21; // rcx
  unsigned __int16 *v22; // rbx
  unsigned __int16 **v23; // rdx
  unsigned __int64 i; // rsi
  __int64 **v25; // rax
  __int64 (__fastcall ****v26)(_QWORD, GUID *, __int64 *); // r8
  unsigned __int16 *v27; // rbx
  __int64 (__fastcall *v28)(unsigned __int16 *, GUID *, struct IPropertyStore **); // rdi
  int v29; // eax
  struct CONDITIONEVALPROPS *v30; // r8
  struct IQueryContinue *v31; // r9
  __int64 v32; // rcx
  __int64 v33; // rdx
  void *v34; // r8
  __int64 v35; // rdx
  __int64 v36; // r14
  __int64 *v37; // rcx
  _QWORD *v38; // rbx
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rdi
  __int64 v41; // r8
  __int64 v43; // [rsp+20h] [rbp-60h]
  unsigned __int16 *v44; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-48h] BYREF
  PCWSTR v46; // [rsp+40h] [rbp-40h] BYREF
  __int64 v47; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int64 v48; // [rsp+50h] [rbp-30h]
  __int64 v49; // [rsp+58h] [rbp-28h]
  __int64 v50; // [rsp+60h] [rbp-20h]
  unsigned __int64 v51; // [rsp+68h] [rbp-18h] BYREF
  int v52; // [rsp+70h] [rbp-10h]
  __int64 v53; // [rsp+78h] [rbp-8h] BYREF
  struct IPropertyStore *v55; // [rsp+E0h] [rbp+60h] BYREF
  va_list va; // [rsp+E0h] [rbp+60h]
  va_list va1; // [rsp+E8h] [rbp+68h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v55 = va_arg(va1, struct IPropertyStore *);
  v6 = v55;
  v7 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  ExtensionIdFromExtensionItem = 0;
  if ( v55 )
  {
    lpVtbl = v55->lpVtbl;
    LODWORD(v46) = 0;
    ExtensionIdFromExtensionItem = ((__int64 (__fastcall *)(struct IPropertyStore *, PCWSTR *))lpVtbl->GetCount)(
                                     v55,
                                     &v46);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      v13 = 0;
      while ( 1 )
      {
        if ( v13 >= (unsigned int)v46 )
        {
          ExtensionIdFromExtensionItem = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::SortEx<CExtensionList::PWSTRCompare>(
                                           (__int64)&v47,
                                           (__int64)va);
          goto LABEL_25;
        }
        v14 = v6->lpVtbl;
        v55 = 0LL;
        GetAt = v14->GetAt;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)va);
        v16 = ((__int64 (__fastcall *)(struct IPropertyStore *, _QWORD, GUID *, struct IPropertyStore **))GetAt)(
                v6,
                v13,
                &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
                (struct IPropertyStore **)va);
        v7 = 0LL;
        ExtensionIdFromExtensionItem = v16;
        if ( v16 >= 0 )
          break;
LABEL_22:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)va);
        ++v13;
        if ( ExtensionIdFromExtensionItem < 0 )
          goto LABEL_42;
      }
      string = 0LL;
      ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(
                                       (struct IExtensionListItem *)v55,
                                       (struct Windows::Internal::String *)&string);
      if ( ExtensionIdFromExtensionItem < 0 )
      {
LABEL_20:
        if ( string )
          WindowsDeleteString(string);
        goto LABEL_22;
      }
      v44 = 0LL;
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      v19 = -1LL;
      do
        ++v19;
      while ( StringRawBuffer[v19] );
      ExtensionIdFromExtensionItem = _AllocStringWorker<CTCoAllocPolicy>(
                                       (__int64)&v44,
                                       v18,
                                       StringRawBuffer,
                                       v19,
                                       v43,
                                       &v44);
      if ( ExtensionIdFromExtensionItem < 0 )
      {
        v22 = v44;
LABEL_19:
        CoTaskMemFree(v22);
        v7 = 0LL;
        goto LABEL_20;
      }
      v21 = v48;
      ExtensionIdFromExtensionItem = 0;
      v22 = v44;
      if ( v48 == v50 )
      {
        ExtensionIdFromExtensionItem = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                         (__int64)&v47,
                                         v48 + 1,
                                         v20);
        if ( ExtensionIdFromExtensionItem < 0 )
        {
LABEL_15:
          if ( ExtensionIdFromExtensionItem >= 0 )
            v22 = 0LL;
          goto LABEL_19;
        }
        v21 = v48;
      }
      v48 = v21 + 1;
      v23 = (unsigned __int16 **)(v47 - 8 + 8 * (v21 + 1));
      if ( v23 )
        *v23 = v22;
      goto LABEL_15;
    }
  }
LABEL_25:
  for ( i = 0LL; ExtensionIdFromExtensionItem >= 0 && i < a2[1]; ++i )
  {
    v44 = 0LL;
    v25 = (__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)&v44,
                        &v53);
    ExtensionIdFromExtensionItem = Microsoft::WRL::ComPtr<IExtensionListItem>::As<IObjectWithPropertyStore>(v26, *v25);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      v55 = 0LL;
      v27 = v44;
      v28 = *(__int64 (__fastcall **)(unsigned __int16 *, GUID *, struct IPropertyStore **))(*(_QWORD *)v44 + 24LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)va);
      v29 = v28(v27, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (struct IPropertyStore **)va);
      v7 = 0LL;
      ExtensionIdFromExtensionItem = v29;
      if ( v29 >= 0 && (!a3 || (unsigned int)DoesPropertyStoreMatchCondition(v55, a3, v30, v31)) )
      {
        v32 = *a2;
        string = 0LL;
        ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(
                                         *(struct IExtensionListItem **)(v32 + 8 * i),
                                         (struct Windows::Internal::String *)&string);
        if ( ExtensionIdFromExtensionItem >= 0 )
        {
          v46 = WindowsGetStringRawBuffer(string, 0LL);
          if ( (int)CTSimpleFixedArray<unsigned short *,CSimpleArrayStandardCompareHelper<unsigned short *>>::BinarySearchEx<CExtensionList::PWSTRCompare>(
                      &v47,
                      v33,
                      (__int64 *)&v46,
                      &v51) < 0 )
          {
            v35 = a1[5];
            ExtensionIdFromExtensionItem = 0;
            v36 = *a2;
            if ( v35 != a1[7]
              || (ExtensionIdFromExtensionItem = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                                   (__int64)(a1 + 4),
                                                   v35 + 1,
                                                   v34),
                  ExtensionIdFromExtensionItem >= 0) )
            {
              v37 = (__int64 *)(a1[4] + 8 * a1[5]++);
              if ( v37 )
              {
                *v37 = *(_QWORD *)(v36 + 8 * i);
                Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v37);
              }
            }
          }
        }
        if ( string )
          WindowsDeleteString(string);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)va);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
  }
LABEL_42:
  if ( v48 )
  {
    do
      CoTaskMemFree(*(LPVOID *)(v47 + 8 * v7++));
    while ( v7 < v48 );
  }
  if ( ExtensionIdFromExtensionItem >= 0 )
  {
    v38 = a1 + 4;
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
        v39 = a1[5];
        if ( v39 <= a6 )
          break;
        v40 = v39 - 1;
        if ( v39 - 1 >= a1[5] )
        {
          ExtensionIdFromExtensionItem = -2147316575;
          break;
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*v38 + 8 * v40));
        v41 = a1[5];
        if ( v40 != v41 - 1 )
          memmove_0((void *)(*v38 + 8 * v40), (const void *)(*v38 + 8 * v40 + 8), 8 * (v41 - v40) - 8);
        --a1[5];
        ExtensionIdFromExtensionItem = 0;
      }
    }
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v47);
  return (unsigned int)ExtensionIdFromExtensionItem;
}
