/*
 * XREFs of ?InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_MergeSort@VCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QEAAXAEBVCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@_K1@Z
 *     ??0?$CComQIPtr@UIObjectArray@@$1?_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9@@3U__s_GUID@@B@ATL@@QEAA@PEAUIObjectArray@@@Z
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z
 *     ?GetQueryId@@YAKPEBG@Z
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0q_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CSearchHistorySuggestionsTask::InternalResumeRT(CSearchHistorySuggestionsTask *this)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rax
  bool v4; // cf
  SIZE_T v5; // rax
  char *v6; // rax
  char *v7; // rsi
  unsigned __int64 v8; // r14
  CSearchHistoryString *v9; // r15
  int String; // edi
  unsigned __int128 v11; // rax
  unsigned __int64 v12; // rcx
  unsigned int v13; // r15d
  unsigned __int64 v14; // r14
  __int64 v15; // r12
  char *v16; // rdx
  int *v17; // rax
  unsigned int v18; // ecx
  unsigned int QueryId; // eax
  __int64 v20; // rcx
  char *v21; // rcx
  unsigned __int64 v22; // r14
  __int64 v23; // rbx
  _BYTE v25[8]; // [rsp+30h] [rbp-50h] BYREF
  void *v26; // [rsp+38h] [rbp-48h] BYREF
  LPVOID v27; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v28; // [rsp+48h] [rbp-38h]
  LPVOID pv[2]; // [rsp+50h] [rbp-30h] BYREF
  void *v30; // [rsp+60h] [rbp-20h] BYREF
  __int64 v31; // [rsp+68h] [rbp-18h] BYREF
  char *v32; // [rsp+70h] [rbp-10h] BYREF

  v2 = *((_QWORD *)this + 11);
  v3 = 24 * v2;
  if ( !is_mul_ok(v2, 0x18uLL) )
  {
    v3 = -1LL;
  }
  v4 = __CFADD__(v3, 8LL);
  v5 = v3 + 8;
  if ( v4 )
  {
    v5 = -1LL;
  }
  v6 = (char *)operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
  v32 = v6;
  if ( v6 )
  {
    *(_QWORD *)v6 = v2;
    v7 = v6 + 8;
    `eh vector constructor iterator'(v6 + 8, 24LL, v2, (void (*)(void *))CSearchHistoryString::CSearchHistoryString);
  }
  else
  {
    v7 = 0LL;
  }
  v32 = v7;
  if ( v7 )
  {
    v8 = 0LL;
    v9 = (CSearchHistoryString *)v7;
    while ( v8 < *((_QWORD *)this + 11) )
    {
      String = CSearchHistoryString::FromQueryString(
                 v9,
                 *((const unsigned __int16 **)this + 15),
                 *(const unsigned __int16 **)(*((_QWORD *)this + 10) + 8 * v8++));
      v9 = (CSearchHistoryString *)((char *)v9 + 24);
      if ( String < 0 )
      {
        goto LABEL_42;
      }
    }
    v27 = 0LL;
    v28 = 0LL;
    pv[0] = 0LL;
    pv[1] = 0LL;
    String = CSearchHistorySuggestionsTask::_SearchForMruItems(this, &v32, (__int64)&v27);
    if ( String >= 0 )
    {
      v12 = v28;
      if ( v28 > 1 )
      {
        v12 = v28 >> 1;
        pv[0] = 0LL;
        v11 = (v28 >> 1) * (unsigned __int128)0x18uLL;
        if ( is_mul_ok(v28 >> 1, 0x18uLL)
          && (int)CTCoAllocPolicy::Realloc(
                    pv,
                    ((v28 >> 1) * (unsigned __int128)0x18uLL) >> 64,
                    0LL,
                    24 * (v28 >> 1),
                    pv) >= 0 )
        {
          ____MergeSort_VCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UEAAJXZ____CTSimpleArray_USearchHistoryResultItem_CSearchHistorySuggestionsTask___0PPPPPPPO_V__CTPolicyCoTaskMem_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardCompareHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardMergeHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask______QEAAXAEBVCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UEAAJXZ__K1_Z(
            (__int64)&v27,
            (__int64)v25,
            0LL,
            v28);
          CoTaskMemFree(pv[0]);
          pv[0] = 0LL;
        }
      }
      v26 = 0LL;
      String = CEnumerableObjectCollection::CreateInstance(v12, *((const struct _GUID **)&v11 + 1), &v26);
      if ( String >= 0 )
      {
        v13 = 0;
        v14 = 0LL;
        v15 = 0LL;
        v16 = (char *)v27;
        while ( v14 < *((unsigned int *)this + 32) )
        {
          if ( v14 < v28 && v13 < 2 )
          {
            String = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v26 + 40LL))(v26, *(_QWORD *)&v16[v15]);
            v16 = (char *)v27;
            v17 = (int *)((char *)v27 + v15);
            ++v14;
            v15 += 24LL;
            v18 = v13 + 1;
            if ( v17[4] <= 0 )
            {
              v18 = v13;
            }
            v13 = v18;
            if ( String >= 0 )
            {
              continue;
            }
          }
          if ( String < 0 )
          {
            goto LABEL_34;
          }
          break;
        }
        v30 = 0LL;
        if ( *((_QWORD *)this + 9) )
        {
          String = CMarshaledInterface::_Unmarshal(
                     (CSearchHistorySuggestionsTask *)((char *)this + 72),
                     &GUID_342ecf84_d6d8_4eb5_9283_91a59d8a01f8,
                     &v30,
                     1);
          if ( String >= 0 )
          {
            ATL::CComQIPtr<IObjectArray,&__s_GUID const _GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9>::CComQIPtr<IObjectArray,&__s_GUID const _GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9>(
              &v31,
              (struct IObjectCollection *)v26);
            (*(void (__fastcall **)(void *, _QWORD, _QWORD, __int64, __int128 *))(*(_QWORD *)v30 + 24LL))(
              v30,
              *((_QWORD *)this + 14),
              *((_QWORD *)this + 15),
              v31,
              &TOID_SearchHistoryResults);
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            {
              QueryId = GetQueryId(*((unsigned __int8 **)this + 14));
              McTemplateU0q_EtwEventWriteTransfer(v20, &TypeAhead_SearchHistoryResults_Stop, QueryId);
            }
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v31);
          }
        }
        else
        {
          String = -2147467259;
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v30);
      }
LABEL_34:
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v26);
    }
    v21 = (char *)v27;
    if ( v27 )
    {
      v22 = 0LL;
      if ( v28 )
      {
        v23 = 0LL;
        do
        {
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v21[v23]);
          ++v22;
          v23 += 24LL;
          v21 = (char *)v27;
        }
        while ( v22 < v28 );
      }
      CoTaskMemFree(v21);
    }
  }
  else
  {
    String = -2147024882;
  }
LABEL_42:
  if ( v7 )
  {
    `eh vector destructor iterator'(
      v7,
      24LL,
      *((_QWORD *)v7 - 1),
      (void (*)(void *))CSearchHistoryString::~CSearchHistoryString);
    operator delete(v7 - 8);
  }
  return (unsigned int)String;
}
