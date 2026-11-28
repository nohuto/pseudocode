/*
 * XREFs of ?SetAssociationFromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z @ 0x1804EEA28
 * Callers:
 *     ?ResetDefault@CApplicationAssociationRegistration@@UEAAJPEBGPEAPEAG@Z @ 0x18034C1D0 (-ResetDefault@CApplicationAssociationRegistration@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x18006E9DC (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@QEAA@XZ @ 0x1804ECE70 (--1-$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V-$CSimpleArrayStandardCompareHelper@.c)
 *     TestHook_ShouldUseAltProgId @ 0x1804F0500 (TestHook_ShouldUseAltProgId.c)
 *     ?LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@PEAK@Z @ 0x180557BB8 (-LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociationFile.c)
 *     UserAssocSet @ 0x18065A4F4 (UserAssocSet.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SetAssociationFromAssociationsXml(struct IStream *a1, const unsigned __int16 *a2, char **a3)
{
  unsigned __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  char ShouldUseAltProgId; // r12
  __int64 v9; // rbp
  __int64 v10; // r15
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rsi
  const WCHAR *v13; // r14
  const WCHAR *v15; // rdi
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // ebp
  __int64 bIgnoreCase; // [rsp+20h] [rbp-78h]
  __int64 v22; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int64 v23; // [rsp+40h] [rbp-58h]
  __int64 v24; // [rsp+48h] [rbp-50h]
  __int64 v25; // [rsp+50h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v4 = 0LL;
  *a3 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v5 = LoadDefaultAssociationsXml(a1, &v22, 0LL);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 928LL;
    goto LABEL_18;
  }
  ShouldUseAltProgId = TestHook_ShouldUseAltProgId();
  v9 = 0LL;
  v10 = v22;
  v11 = v23;
  if ( v23 )
  {
    v12 = -1LL;
    while ( 1 )
    {
      v13 = *(const WCHAR **)(v10 + 8 * v9);
      if ( CompareStringOrdinal(a2, -1, v13, -1, 1) == 2 )
        break;
      if ( ++v9 >= v11 )
        goto LABEL_7;
    }
    v15 = v13 + 953;
    if ( !v13[953] || !ShouldUseAltProgId )
      v15 = v13 + 520;
    v16 = UserAssocSet(2LL, v13, v15, 2LL);
    v19 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3A9,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)(unsigned int)v16);
      v6 = v19;
LABEL_20:
      CSimplePointerArrayCoTaskMem<AssociationFileElement,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArrayCoTaskMem<AssociationFileElement,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(&v22);
      return v6;
    }
    do
      ++v12;
    while ( v15[v12] );
    v5 = _AllocStringWorker<CTCoAllocPolicy>(v18, v17, v15, v12, bIgnoreCase, a3);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v6 = 0;
      goto LABEL_20;
    }
    v7 = 938LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_20;
  }
LABEL_7:
  if ( v11 )
  {
    do
      CoTaskMemFree(*(LPVOID *)(v10 + 8 * v4++));
    while ( v4 < v11 );
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v22);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v22);
  return 2147943555LL;
}
