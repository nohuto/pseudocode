/*
 * XREFs of ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPEAI2@Z @ 0x18058964C
 * Callers:
 *     ?_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1805878E4 (-_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x180587B10 (-_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x180587D28 (-_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1805881E8 (-_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x18058856C (-_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x180588768 (-_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_ExistsInCollectionAsNonSeparator@CTypeAheadFramework@@CAJPEBGPEAUIObjectCollection@@PEA_N@Z @ 0x180589834 (-s_ExistsInCollectionAsNonSeparator@CTypeAheadFramework@@CAJPEBGPEAUIObjectCollection@@PEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTypeAheadFramework::s_CopyResultsWODuplicates(
        struct IObjectCollection *a1,
        int a2,
        struct IObjectCollection *a3,
        struct IObjectCollection *a4,
        struct IObjectCollection *a5,
        _QWORD *a6,
        unsigned int a7,
        unsigned int a8,
        unsigned int *a9,
        unsigned int *a10)
{
  int v12; // ebx
  _QWORD *v13; // rcx
  unsigned int v14; // esi
  unsigned int v15; // edi
  __int64 i; // r10
  __int64 v17; // r14
  __int64 (__fastcall *v18)(__int64, LPVOID *); // rbx
  int v20; // [rsp+20h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF
  unsigned __int64 v22; // [rsp+30h] [rbp-10h]

  v12 = 0;
  v13 = a6;
  v22 = a6[1];
  v14 = 0;
  v15 = a7;
  for ( i = a7; v15 < v22; v13 = a6 )
  {
    if ( v14 >= a8 || v12 < 0 )
      break;
    v17 = *(_QWORD *)(*v13 + 8 * i);
    LOBYTE(a7) = 0;
    v12 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 72LL))(v17, &v20);
    if ( v12 >= 0 )
    {
      if ( v20 )
        goto LABEL_30;
      pv = 0LL;
      v18 = *(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v17 + 24LL);
      CoTaskMemFree(0LL);
      v12 = v18(v17, &pv);
      if ( v12 >= 0 )
      {
        if ( !a2
          || (v12 = CTypeAheadFramework::s_ExistsInCollectionAsNonSeparator(
                      (const unsigned __int16 *)pv,
                      a1,
                      (bool *)&a7),
              v12 >= 0) )
        {
          if ( !(_BYTE)a7 )
          {
            if ( !a3
              || (v12 = CTypeAheadFramework::s_ExistsInCollectionAsNonSeparator(
                          (const unsigned __int16 *)pv,
                          a3,
                          (bool *)&a7),
                  v12 >= 0) )
            {
              if ( !(_BYTE)a7 )
              {
                if ( !a4
                  || (v12 = CTypeAheadFramework::s_ExistsInCollectionAsNonSeparator(
                              (const unsigned __int16 *)pv,
                              a4,
                              (bool *)&a7),
                      v12 >= 0) )
                {
                  if ( !(_BYTE)a7 && a5 )
                    v12 = CTypeAheadFramework::s_ExistsInCollectionAsNonSeparator(
                            (const unsigned __int16 *)pv,
                            a5,
                            (bool *)&a7);
                }
              }
            }
          }
        }
      }
      CoTaskMemFree(pv);
      if ( v12 >= 0 )
      {
LABEL_30:
        if ( !(_BYTE)a7 )
        {
          v12 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))a1->lpVtbl->AddObject)(a1, v17);
          if ( v12 >= 0 )
            ++v14;
        }
      }
    }
    i = ++v15;
  }
  if ( a9 )
    *a9 = v15;
  if ( a10 )
    *a10 = v14;
  return (unsigned int)v12;
}
