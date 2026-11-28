/*
 * XREFs of ?WriteDefaultAssociationsXml@@YAJPEBG@Z @ 0x1804D2418
 * Callers:
 *     ?ExportDefaultAssociationsXml@@YAJPEBG@Z @ 0x1804D1380 (-ExportDefaultAssociationsXml@@YAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x180058274 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GatherDefaultAssociations@@YAJAEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@@Z @ 0x1804D14F4 (-GatherDefaultAssociations@@YAJAEAV-$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V-$CS.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall WriteDefaultAssociationsXml(LPCWSTR pszFile)
{
  unsigned __int64 v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // r12
  HRESULT v6; // eax
  HRESULT v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // r14
  void *ppvObject; // [rsp+30h] [rbp-40h] BYREF
  IStream *ppstm; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v15; // [rsp+48h] [rbp-28h]
  __int64 v16; // [rsp+50h] [rbp-20h]
  __int64 v17; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v2 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v3 = GatherDefaultAssociations(&v14);
  v4 = v3;
  v5 = v14;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x112,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\AppDefaultsParser.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_36;
  }
  ppstm = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppstm);
  v6 = SHCreateStreamOnFileEx(pszFile, 0x1001u, 0, 0, 0LL, &ppstm);
  v4 = v6;
  if ( v6 >= 0 )
  {
    ppvObject = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvObject);
    v7 = CreateXmlWriter(&GUID_7279fc88_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
    v4 = v7;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(void *, IStream *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, ppstm);
      v4 = v7;
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 1LL, 1LL);
        v4 = v7;
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvObject + 208LL))(ppvObject, 0LL);
          v4 = v7;
          if ( v7 >= 0 )
          {
            v7 = (*(__int64 (__fastcall **)(void *, _QWORD, const WCHAR *, _QWORD))(*(_QWORD *)ppvObject + 216LL))(
                   ppvObject,
                   0LL,
                   L"DefaultAssociations",
                   0LL);
            v4 = v7;
            if ( v7 >= 0 )
            {
              v9 = 0LL;
              if ( v15 )
              {
                while ( 1 )
                {
                  v10 = *(_QWORD *)(v5 + 8 * v9);
                  v7 = (*(__int64 (__fastcall **)(void *, _QWORD, const WCHAR *, _QWORD))(*(_QWORD *)ppvObject + 216LL))(
                         ppvObject,
                         0LL,
                         L"Association",
                         0LL);
                  v4 = v7;
                  if ( v7 < 0 )
                    break;
                  v7 = (*(__int64 (__fastcall **)(void *, _QWORD, const WCHAR *, _QWORD, __int64))(*(_QWORD *)ppvObject
                                                                                                 + 56LL))(
                         ppvObject,
                         0LL,
                         L"Identifier",
                         0LL,
                         v10);
                  v4 = v7;
                  if ( v7 < 0 )
                  {
                    v8 = 290LL;
                    goto LABEL_32;
                  }
                  v7 = (*(__int64 (__fastcall **)(void *, _QWORD, const WCHAR *, _QWORD, __int64))(*(_QWORD *)ppvObject
                                                                                                 + 56LL))(
                         ppvObject,
                         0LL,
                         L"ProgId",
                         0LL,
                         v10 + 1040);
                  v4 = v7;
                  if ( v7 < 0 )
                  {
                    v8 = 291LL;
                    goto LABEL_32;
                  }
                  if ( *(_WORD *)(v10 + 520) )
                  {
                    v7 = (*(__int64 (__fastcall **)(void *, _QWORD, const WCHAR *, _QWORD, __int64))(*(_QWORD *)ppvObject + 56LL))(
                           ppvObject,
                           0LL,
                           L"ApplicationName",
                           0LL,
                           v10 + 520);
                    v4 = v7;
                    if ( v7 < 0 )
                    {
                      v8 = 295LL;
                      goto LABEL_32;
                    }
                  }
                  v7 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 120LL))(ppvObject);
                  v4 = v7;
                  if ( v7 < 0 )
                  {
                    v8 = 297LL;
                    goto LABEL_32;
                  }
                  if ( ++v9 >= v15 )
                    goto LABEL_23;
                }
                v8 = 289LL;
              }
              else
              {
LABEL_23:
                v7 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 112LL))(ppvObject);
                v4 = v7;
                if ( v7 >= 0 )
                {
                  v7 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 248LL))(ppvObject);
                  v4 = v7;
                  if ( v7 >= 0 )
                  {
                    v4 = 0;
                    goto LABEL_34;
                  }
                  v8 = 300LL;
                }
                else
                {
                  v8 = 299LL;
                }
              }
            }
            else
            {
              v8 = 284LL;
            }
          }
          else
          {
            v8 = 283LL;
          }
        }
        else
        {
          v8 = 282LL;
        }
      }
      else
      {
        v8 = 281LL;
      }
    }
    else
    {
      v8 = 280LL;
    }
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\AppDefaultsParser.cpp",
      (const char *)(unsigned int)v7);
LABEL_34:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvObject);
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x115,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\AppDefaultsParser.cpp",
    (const char *)(unsigned int)v6);
LABEL_35:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppstm);
LABEL_36:
  if ( v15 )
  {
    do
      CoTaskMemFree(*(LPVOID *)(v5 + 8 * v2++));
    while ( v2 < v15 );
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v14);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v14);
  return v4;
}
