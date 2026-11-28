/*
 * XREFs of ?SetAssociationFromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z @ 0x180466664
 * Callers:
 *     ?ResetDefault@CApplicationAssociationRegistration@@UEAAJPEBGPEAPEAG@Z @ 0x1802F8A10 (-ResetDefault@CApplicationAssociationRegistration@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x180058274 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1802EA104 (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802EB9B8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@details.c)
 *     ?LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@PEAK@Z @ 0x1804D1AF0 (-LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociationFile.c)
 *     UserAssocSet @ 0x1805ACD00 (UserAssocSet.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SetAssociationFromAssociationsXml(struct IStream *a1, const unsigned __int16 *a2, char **a3)
{
  unsigned __int64 v5; // rbx
  int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // r12
  __int64 v9; // rdi
  unsigned __int64 v10; // rbp
  const WCHAR *v11; // r14
  const WCHAR *v13; // rsi
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 bIgnoreCase; // [rsp+20h] [rbp-78h]
  __int64 v19; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 v20; // [rsp+38h] [rbp-60h]
  __int64 v21; // [rsp+40h] [rbp-58h]
  __int64 v22; // [rsp+48h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v5 = 0LL;
  *a3 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v6 = LoadDefaultAssociationsXml(a1, &v19, 0LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32A,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)v6);
    v8 = v19;
    goto LABEL_8;
  }
  v9 = 0LL;
  v8 = v19;
  if ( !v20 )
  {
LABEL_7:
    v7 = -2147023741;
    goto LABEL_8;
  }
  v10 = -1LL;
  while ( 1 )
  {
    v11 = *(const WCHAR **)(v8 + 8 * v9);
    if ( CompareStringOrdinal(a2, -1, v11, -1, 1) == 2 )
      break;
    if ( ++v9 >= v20 )
      goto LABEL_7;
  }
  v13 = v11 + 953;
  if ( !v11[953]
    || (wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::GetImpl'::`2'::impl,
          1u),
        !IsBrowserReplacementFeaturePresent()) )
  {
    v13 = v11 + 520;
  }
  v14 = UserAssocSet(2LL, v11, v13, 2LL);
  v7 = v14;
  if ( v14 < 0 )
  {
    v17 = 818LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_8;
  }
  do
    ++v10;
  while ( v13[v10] );
  v14 = _AllocStringWorker<CTCoAllocPolicy>(v16, v15, v13, v10, bIgnoreCase, a3);
  v7 = v14;
  if ( v14 < 0 )
  {
    v17 = 819LL;
    goto LABEL_19;
  }
  v7 = 0;
LABEL_8:
  if ( v20 )
  {
    do
      CoTaskMemFree(*(LPVOID *)(v8 + 8 * v5++));
    while ( v5 < v20 );
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v19);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v19);
  return v7;
}
