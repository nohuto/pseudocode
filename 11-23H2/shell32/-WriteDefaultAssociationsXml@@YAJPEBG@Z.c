/*
 * XREFs of ?WriteDefaultAssociationsXml@@YAJPEBG@Z @ 0x180557C24
 * Callers:
 *     ?ExportDefaultAssociationsXml@@YAJPEBG@Z @ 0x180556AE8 (-ExportDefaultAssociationsXml@@YAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x1800BAB5C (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@QEAA@XZ @ 0x1804EC7E0 (--1-$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V-$CSimpleArrayStandardCompareHelper@.c)
 *     ?GatherDefaultAssociations@@YAJAEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@@Z @ 0x180556C5C (-GatherDefaultAssociations@@YAJAEAV-$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V-$CS.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall WriteDefaultAssociationsXml(LPCWSTR pszFile)
{
  unsigned __int64 v2; // rbx
  int v3; // eax
  unsigned int v4; // edi
  HRESULT v5; // eax
  HRESULT v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rsi
  __int64 v9; // r12
  unsigned __int64 v10; // rdi
  __int64 v11; // r15
  int v12; // r14d
  int v13; // esi
  __int64 v14; // rdx
  __int64 v15; // rdx
  void *ppvObject; // [rsp+30h] [rbp-40h] BYREF
  IStream *ppstm; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v20; // [rsp+48h] [rbp-28h]
  __int64 v21; // [rsp+50h] [rbp-20h]
  __int64 v22; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v2 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v3 = GatherDefaultAssociations(&v19);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x112,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\AppDefaultsParser.cpp",
      (const char *)(unsigned int)v3);
LABEL_36:
    CSimplePointerArrayCoTaskMem<AssociationFileElement,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArrayCoTaskMem<AssociationFileElement,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(&v19);
    return v4;
  }
  ppstm = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppstm);
  v5 = SHCreateStreamOnFileEx(pszFile, 0x1001u, 0, 0, 0LL, &ppstm);
  v4 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x115,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\AppDefaultsParser.cpp",
      (const char *)(unsigned int)v5);
LABEL_5:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppstm);
    goto LABEL_36;
  }
  ppvObject = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvObject);
  v6 = CreateXmlWriter(&GUID_7279fc88_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
  v4 = v6;
  if ( v6 < 0 )
  {
    v7 = 280LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\AppDefaultsParser.cpp",
      (const char *)(unsigned int)v6);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvObject);
    goto LABEL_5;
  }
  v6 = (*(__int64 (__fastcall **)(void *, IStream *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, ppstm);
  v4 = v6;
  if ( v6 < 0 )
  {
    v7 = 281LL;
    goto LABEL_8;
  }
  v6 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 1LL, 1LL);
  v4 = v6;
  if ( v6 < 0 )
  {
    v7 = 282LL;
    goto LABEL_8;
  }
  v6 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvObject + 208LL))(ppvObject, 0LL);
  v4 = v6;
  if ( v6 < 0 )
  {
    v7 = 283LL;
    goto LABEL_8;
  }
  v6 = (*(__int64 (__fastcall **)(void *, _QWORD, const WCHAR *, _QWORD))(*(_QWORD *)ppvObject + 216LL))(
         ppvObject,
         0LL,
         L"DefaultAssociations",
         0LL);
  v4 = v6;
  if ( v6 < 0 )
  {
    v7 = 284LL;
    goto LABEL_8;
  }
  v8 = 0LL;
  v9 = v19;
  v10 = v20;
  if ( v20 )
  {
    while ( 1 )
    {
      v11 = *(_QWORD *)(v9 + 8 * v8);
      v12 = (*(__int64 (__fastcall **)(void *, _QWORD, const WCHAR *, _QWORD))(*(_QWORD *)ppvObject + 216LL))(
              ppvObject,
              0LL,
              L"Association",
              0LL);
      if ( v12 < 0 )
        break;
      v12 = (*(__int64 (__fastcall **)(void *, _QWORD, const WCHAR *, _QWORD, __int64))(*(_QWORD *)ppvObject + 56LL))(
              ppvObject,
              0LL,
              L"Identifier",
              0LL,
              v11);
      if ( v12 < 0 )
      {
        v15 = 290LL;
        goto LABEL_32;
      }
      v12 = (*(__int64 (__fastcall **)(void *, _QWORD, const WCHAR *, _QWORD, __int64))(*(_QWORD *)ppvObject + 56LL))(
              ppvObject,
              0LL,
              L"ProgId",
              0LL,
              v11 + 1040);
      if ( v12 < 0 )
      {
        v15 = 291LL;
        goto LABEL_32;
      }
      if ( *(_WORD *)(v11 + 520) )
      {
        v12 = (*(__int64 (__fastcall **)(void *, _QWORD, const WCHAR *, _QWORD, __int64))(*(_QWORD *)ppvObject + 56LL))(
                ppvObject,
                0LL,
                L"ApplicationName",
                0LL,
                v11 + 520);
        if ( v12 < 0 )
        {
          v15 = 295LL;
          goto LABEL_32;
        }
      }
      v12 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 120LL))(ppvObject);
      if ( v12 < 0 )
      {
        v15 = 297LL;
        goto LABEL_32;
      }
      if ( ++v8 >= v10 )
        goto LABEL_25;
    }
    v15 = 289LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\AppDefaultsParser.cpp",
      (const char *)(unsigned int)v12);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvObject);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppstm);
    v4 = v12;
    goto LABEL_36;
  }
LABEL_25:
  v13 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 112LL))(ppvObject);
  if ( v13 < 0 )
  {
    v14 = 299LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\AppDefaultsParser.cpp",
      (const char *)(unsigned int)v13);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvObject);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppstm);
    v4 = v13;
    goto LABEL_36;
  }
  v13 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 248LL))(ppvObject);
  if ( v13 < 0 )
  {
    v14 = 300LL;
    goto LABEL_35;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvObject);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppstm);
  if ( v10 )
  {
    do
      CoTaskMemFree(*(LPVOID *)(v9 + 8 * v2++));
    while ( v2 < v10 );
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v19);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v19);
  return 0LL;
}
