/*
 * XREFs of ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x1801EE938
 * Callers:
 *     ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x1801E9300 (-GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180013378 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180022D30 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x18004F7A0 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1800A225C (-EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ??$BinarySearchEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleFixedArray@PEAGV?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEBAJAEBVPWSTRCompare@CExtensionList@@AEBQEAGPEA_K@Z @ 0x1801E4D74 (--$BinarySearchEx@VPWSTRCompare@CExtensionList@@@-$CTSimpleFixedArray@PEAGV-$CSimpleArrayStandar.c)
 *     ??$_MergeSort@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVExtensionCompare@CExtensionList@@_K1@Z @ 0x1801E4FE4 (--$_MergeSort@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@.c)
 *     ??$_MergeSort@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXAEBVPWSTRCompare@CExtensionList@@_K1@Z @ 0x1801E50B0 (--$_MergeSort@VPWSTRCompare@CExtensionList@@@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 *     ?Add@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJAEBQEAGPEA_K@Z @ 0x1801E5E38 (-Add@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x1801E792C (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z @ 0x1801EDE14 (-_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z.c)
 *     memmove_0 @ 0x1802350F7 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 CExtensionList::_InitializeWithFilterAndSortOptions(
        __int64 a1,
        __int64 *a2,
        struct ICondition *a3,
        unsigned __int64 a4,
        int a5,
        unsigned int a6,
        ...)
{
  unsigned __int64 v6; // r15
  unsigned __int64 v10; // rdi
  int ExtensionIdFromExtensionItem; // ebx
  LPVOID v12; // rsi
  __int64 (__fastcall *v13)(LPVOID, _QWORD, GUID *, struct IExtensionListItem **); // rbx
  IMalloc *StringRawBuffer; // rax
  void *v15; // r8
  void *v16; // rcx
  unsigned __int64 v17; // rsi
  struct IExtensionListItem *v18; // rbx
  __int64 (__fastcall *v19)(struct IExtensionListItem *, GUID *, LPVOID *); // rdi
  __int64 v20; // r8
  struct IQueryContinue *v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r15
  __int64 v24; // rdx
  _QWORD *v25; // rdx
  __int64 v26; // rcx
  struct IExtensionListItem *v27; // rcx
  unsigned __int64 v28; // rcx
  LPVOID *v29; // rsi
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rbx
  __int64 v33; // rdx
  PCWSTR v35; // [rsp+30h] [rbp-50h] BYREF
  struct IExtensionListItem *v36; // [rsp+38h] [rbp-48h] BYREF
  HSTRING string; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v38; // [rsp+48h] [rbp-38h] BYREF
  int v39; // [rsp+50h] [rbp-30h]
  LPVOID v40; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v41; // [rsp+60h] [rbp-20h]
  LPVOID v42[3]; // [rsp+68h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+E0h] [rbp+60h] BYREF
  va_list pva; // [rsp+E0h] [rbp+60h]
  va_list va1; // [rsp+E8h] [rbp+68h] BYREF

  va_start(va1, a6);
  va_start(pva, a6);
  pv = va_arg(va1, LPVOID);
  v6 = a4;
  v10 = 0LL;
  ExtensionIdFromExtensionItem = 0;
  v40 = 0LL;
  v41 = 0LL;
  v42[0] = 0LL;
  v42[1] = 0LL;
  v12 = pv;
  if ( pv )
  {
    LODWORD(v35) = 0;
    ExtensionIdFromExtensionItem = (*(__int64 (__fastcall **)(LPVOID, PCWSTR *))(*(_QWORD *)pv + 24LL))(pv, &v35);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      while ( (unsigned int)v10 < (unsigned int)v35 )
      {
        v36 = 0LL;
        v13 = *(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, struct IExtensionListItem **))(*(_QWORD *)v12 + 32LL);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v36);
        ExtensionIdFromExtensionItem = v13(v12, (unsigned int)v10, &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4, &v36);
        if ( ExtensionIdFromExtensionItem >= 0 )
        {
          string = 0LL;
          ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(
                                           v36,
                                           (struct Windows::Internal::String *)&string);
          if ( ExtensionIdFromExtensionItem >= 0 )
          {
            pv = 0LL;
            StringRawBuffer = (IMalloc *)WindowsGetStringRawBuffer(string, 0LL);
            ExtensionIdFromExtensionItem = CoAllocString(StringRawBuffer, (unsigned __int16 **)pva);
            if ( ExtensionIdFromExtensionItem < 0 )
            {
              v16 = pv;
            }
            else
            {
              ExtensionIdFromExtensionItem = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::Add(
                                               (__int64)&v40,
                                               (LPVOID *)pva,
                                               v15);
              v16 = pv;
              if ( ExtensionIdFromExtensionItem >= 0 )
                v16 = 0LL;
            }
            CoTaskMemFree(v16);
          }
          if ( string )
            WindowsDeleteString(string);
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v36);
        LODWORD(v10) = v10 + 1;
        if ( ExtensionIdFromExtensionItem < 0 )
        {
          v10 = 0LL;
          goto LABEL_41;
        }
      }
      v10 = 0LL;
      ExtensionIdFromExtensionItem = 0;
      if ( v41 > 1 )
      {
        v42[0] = 0LL;
        if ( is_mul_ok(v41 >> 1, 8uLL) )
        {
          ExtensionIdFromExtensionItem = CTCoAllocPolicy::Realloc(
                                           (IMalloc *)v42,
                                           ((v41 >> 1) * (unsigned __int128)8u) >> 64,
                                           0LL,
                                           8 * (v41 >> 1),
                                           v42);
          if ( ExtensionIdFromExtensionItem >= 0 )
          {
            CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MergeSort<CExtensionList::PWSTRCompare>(
              (__int64)&v40,
              (__int64)pva,
              0LL,
              v41);
            CoTaskMemFree(v42[0]);
            v42[0] = 0LL;
          }
        }
        else
        {
          ExtensionIdFromExtensionItem = -2147024362;
        }
      }
    }
  }
  v17 = 0LL;
  if ( ExtensionIdFromExtensionItem >= 0 )
  {
    do
    {
      if ( v17 >= a2[1] )
        break;
      v36 = 0LL;
      ExtensionIdFromExtensionItem = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IExtensionListItem **))(*a2 + 8 * v17))(
                                       *(_QWORD *)(*a2 + 8 * v17),
                                       &GUID_7c9d26b6_c493_49b3_b66a_80bef106286b,
                                       &v36);
      if ( ExtensionIdFromExtensionItem >= 0 )
      {
        pv = 0LL;
        v18 = v36;
        v19 = *(__int64 (__fastcall **)(struct IExtensionListItem *, GUID *, LPVOID *))(*(_QWORD *)v36 + 24LL);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)pva);
        ExtensionIdFromExtensionItem = v19(v18, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (LPVOID *)pva);
        v10 = 0LL;
        if ( ExtensionIdFromExtensionItem >= 0
          && (!a3 || (unsigned int)DoesPropertyStoreMatchCondition((struct IPropertyStore *)pv, a3, v20, v21)) )
        {
          string = 0LL;
          ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(
                                           *(struct IExtensionListItem **)(*a2 + 8 * v17),
                                           (struct Windows::Internal::String *)&string);
          if ( ExtensionIdFromExtensionItem >= 0 )
          {
            v35 = WindowsGetStringRawBuffer(string, 0LL);
            if ( (int)CTSimpleFixedArray<unsigned short *,CSimpleArrayStandardCompareHelper<unsigned short *>>::BinarySearchEx<CExtensionList::PWSTRCompare>(
                        (__int64 *)&v40,
                        v22,
                        (__int64 *)&v35,
                        &v38) < 0 )
            {
              v23 = *a2;
              ExtensionIdFromExtensionItem = 0;
              v24 = *(_QWORD *)(a1 + 40);
              if ( v24 != *(_QWORD *)(a1 + 56)
                || (ExtensionIdFromExtensionItem = CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::EnsureCapacity(
                                                     a1 + 32,
                                                     v24 + 1),
                    ExtensionIdFromExtensionItem >= 0) )
              {
                v25 = (_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * (*(_QWORD *)(a1 + 40))++);
                if ( v25 )
                {
                  v26 = *(_QWORD *)(v23 + 8 * v17);
                  *v25 = v26;
                  if ( v26 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
                }
              }
            }
          }
          if ( string )
            WindowsDeleteString(string);
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)pva);
      }
      v27 = v36;
      if ( v36 )
      {
        v36 = 0LL;
        (*(void (__fastcall **)(struct IExtensionListItem *))(*(_QWORD *)v27 + 16LL))(v27);
      }
      ++v17;
    }
    while ( ExtensionIdFromExtensionItem >= 0 );
    v6 = a4;
  }
LABEL_41:
  if ( v41 )
  {
    do
      CoTaskMemFree(*((LPVOID *)v40 + v10++));
    while ( v10 < v41 );
  }
  if ( ExtensionIdFromExtensionItem >= 0 )
  {
    if ( !a5 )
      goto LABEL_62;
    v38 = v6;
    v39 = a5;
    ExtensionIdFromExtensionItem = 0;
    v28 = *(_QWORD *)(a1 + 40);
    if ( v28 > 1 )
    {
      v29 = (LPVOID *)(a1 + 48);
      v30 = v28 >> 1;
      *(_QWORD *)(a1 + 48) = 0LL;
      if ( is_mul_ok(v30, 8uLL) )
      {
        ExtensionIdFromExtensionItem = CTCoAllocPolicy::Realloc(
                                         (IMalloc *)v30,
                                         (v30 * (unsigned __int128)8uLL) >> 64,
                                         0LL,
                                         8 * v30,
                                         (void **)(a1 + 48));
        if ( ExtensionIdFromExtensionItem >= 0 )
        {
          CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::_MergeSort<CExtensionList::ExtensionCompare>(
            a1 + 32,
            (__int64)&v38,
            0LL,
            *(_QWORD *)(a1 + 40));
          CoTaskMemFree(*v29);
          *v29 = 0LL;
        }
      }
      else
      {
        ExtensionIdFromExtensionItem = -2147024362;
      }
    }
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
LABEL_62:
      while ( 1 )
      {
        v31 = *(_QWORD *)(a1 + 40);
        if ( v31 <= a6 )
          break;
        v32 = v31 - 1;
        if ( !v31 )
        {
          ExtensionIdFromExtensionItem = -2147316575;
          break;
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(*(_QWORD *)(a1 + 32) + 8 * v32));
        v33 = *(_QWORD *)(a1 + 40);
        if ( v32 != v33 - 1 )
        {
          memmove_0(
            (void *)(*(_QWORD *)(a1 + 32) + 8 * v32),
            (const void *)(*(_QWORD *)(a1 + 32) + 8 * v32 + 8),
            8 * (v33 - v32) - 8);
          v33 = *(_QWORD *)(a1 + 40);
        }
        *(_QWORD *)(a1 + 40) = v33 - 1;
        ExtensionIdFromExtensionItem = 0;
      }
    }
  }
  if ( v40 )
    CoTaskMemFree(v40);
  return (unsigned int)ExtensionIdFromExtensionItem;
}
