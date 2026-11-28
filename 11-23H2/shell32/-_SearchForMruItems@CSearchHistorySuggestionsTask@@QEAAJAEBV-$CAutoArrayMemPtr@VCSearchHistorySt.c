/*
 * XREFs of ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x1806396E8
 * Callers:
 *     ?InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ @ 0x180639230 (-InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x180066EB4 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAJ_K0@Z @ 0x18052DA28 (-_EnsureCapacity@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     ?CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z @ 0x180633F98 (-CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsCompletedBy@CSearchHistoryString@@QEBA_NAEBV1@PEA_N@Z @ 0x180638898 (-IsCompletedBy@CSearchHistoryString@@QEBA_NAEBV1@PEA_N@Z.c)
 *     ?IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z @ 0x180638918 (-IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z.c)
 *     ?IsExactCompletion@CSearchHistoryString@@QEBA_NPEBGAEBV1@@Z @ 0x180638A08 (-IsExactCompletion@CSearchHistoryString@@QEBA_NPEBGAEBV1@@Z.c)
 *     ??1CSearchHistoryString@@QEAA@XZ @ 0x180638F40 (--1CSearchHistoryString@@QEAA@XZ.c)
 *     ?_GetSearchHistoryStringFromMRU@CSearchHistorySuggestionsTask@@AEAAJPEAUIMruDataList@@HAEAVCSearchHistoryString@@PEA_N@Z @ 0x1806395BC (-_GetSearchHistoryStringFromMRU@CSearchHistorySuggestionsTask@@AEAAJPEAUIMruDataList@@HAEAVCSear.c)
 *     ?CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x18063C4F0 (-CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSearchHistorySuggestionsTask::_SearchForMruItems(
        const unsigned __int16 **this,
        _QWORD *a2,
        __int64 a3)
{
  int v4; // edi
  int MruList; // ebx
  unsigned int v6; // r12d
  unsigned int v7; // eax
  bool v8; // r13
  __int64 v9; // r14
  unsigned __int64 i; // rsi
  __int64 v11; // r8
  __int64 v12; // rdx
  bool v13; // r14
  _QWORD *v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rsi
  bool *v19; // [rsp+20h] [rbp-49h]
  unsigned int v20; // [rsp+30h] [rbp-39h]
  int v21[2]; // [rsp+38h] [rbp-31h] BYREF
  struct IMruDataList *v22; // [rsp+40h] [rbp-29h] BYREF
  __int128 v23; // [rsp+48h] [rbp-21h] BYREF
  int v24; // [rsp+58h] [rbp-11h]
  __int64 v25; // [rsp+60h] [rbp-9h] BYREF
  bool v26; // [rsp+68h] [rbp-1h]
  bool v27; // [rsp+69h] [rbp+0h]
  unsigned int v28; // [rsp+6Ch] [rbp+3h]
  int v29; // [rsp+70h] [rbp+7h]
  CSearchHistoryString *v30; // [rsp+78h] [rbp+Fh]
  bool v31; // [rsp+D0h] [rbp+67h] BYREF
  _QWORD *v32; // [rsp+D8h] [rbp+6Fh]
  _QWORD *v33; // [rsp+E0h] [rbp+77h]
  bool v34; // [rsp+E8h] [rbp+7Fh] BYREF

  v33 = (_QWORD *)a3;
  v32 = a2;
  v4 = 0;
  v22 = 0LL;
  MruList = CreateMruList(this[15], this[17], this[18], this[19], (HKEY)v19, (void **)&v22);
  if ( MruList < 0 )
  {
    if ( MruList == -2147024846 )
      MruList = 0;
  }
  else
  {
    v6 = 0;
    v7 = 0;
    v20 = 0;
    v8 = 1;
    v34 = 1;
    do
    {
      if ( !v8 || v7 >= *((_DWORD *)this + 32) )
        break;
      v23 = 0LL;
      v24 = 0;
      MruList = CSearchHistorySuggestionsTask::_GetSearchHistoryStringFromMRU(
                  this,
                  v22,
                  v6,
                  (struct CSearchHistoryString *)&v23,
                  &v34);
      v8 = v34;
      if ( MruList >= 0 && v34 )
      {
        v9 = 0LL;
        for ( i = 0LL; i < (unsigned __int64)this[11]; ++i )
        {
          v21[0] = 0;
          v31 = 0;
          v30 = (CSearchHistoryString *)(v9 + *v32);
          if ( CSearchHistoryString::IsCompletedBy(v30, (const struct CSearchHistoryString *)&v23, &v31) )
            goto LABEL_13;
          v4 = 0;
          if ( CSearchHistoryString::IsCompletedWithEditDistance(
                 v30,
                 this[15],
                 (const struct CSearchHistoryString *)&v23,
                 v21) )
          {
            v4 = v21[0];
LABEL_13:
            *(_QWORD *)v21 = 0LL;
            v12 = 2LL;
            if ( v4 > 0 )
              v12 = 10LL;
            MruList = CProviderTypeAheadResult::CreateInstance(v23, v12, v11, v21);
            if ( MruList >= 0 )
            {
              v13 = !v4
                 && CSearchHistoryString::IsExactCompletion((const WCHAR **)(*v32 + 24 * i), this[15], (LPCWCH *)&v23);
              ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&v25, (__int64 *)v21);
              v26 = v31;
              v27 = v13;
              v28 = v6;
              v29 = v4;
              if ( v13 && !v4 )
                ++v20;
              MruList = 0;
              v14 = v33;
              v15 = v33[1];
              if ( v15 != v33[3]
                || (MruList = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                                (__int64)v33,
                                v15 + 1),
                    MruList >= 0) )
              {
                v16 = v14[1];
                v14[1] = v16 + 1;
                v17 = *v14 + 24 * v16;
                if ( v17 )
                {
                  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((__int64 *)v17, &v25);
                  *(_BYTE *)(v17 + 8) = v31;
                  *(_BYTE *)(v17 + 9) = v13;
                  *(_DWORD *)(v17 + 12) = v6;
                  *(_DWORD *)(v17 + 16) = v4;
                }
              }
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v25);
            }
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v21);
            v4 = 0;
            break;
          }
          v9 += 24LL;
        }
      }
      ++v6;
      CSearchHistoryString::~CSearchHistoryString((CSearchHistoryString *)&v23);
      v7 = v20;
    }
    while ( MruList >= 0 );
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v22);
  return (unsigned int)MruList;
}
