/*
 * XREFs of ?_AddAnimationOnlyOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z
 * Callers:
 *     ?_GenerateOperationItemList@CAppLayoutOperation@@IEAAJXZ
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?InternalAddRef@?$ComPtr@UIGlobalInterfaceTable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?s_CreateInstance@CAppLayoutOperationItem@@SAJPEAUIApplicationView@@PEAUAPPLICATION_VIEW_DATA@@1PEBUtagRECT@@222HHW4APP_LAYOUT_ANIMATION_TYPE@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall CAppLayoutOperation::_AddAnimationOnlyOperationItem(_QWORD *a1, __int64 a2, int a3)
{
  int v6; // esi
  __int64 v7; // rbx
  void *v8; // r8
  __int64 v9; // rdx
  __int64 *v10; // rdx
  __int64 v12; // [rsp+50h] [rbp-69h]
  __int64 v13; // [rsp+60h] [rbp-59h] BYREF
  __int64 v14; // [rsp+68h] [rbp-51h] BYREF
  __int128 v15; // [rsp+70h] [rbp-49h] BYREF
  __int128 v16; // [rsp+80h] [rbp-39h] BYREF
  __int128 v17; // [rsp+90h] [rbp-29h] BYREF
  int v18; // [rsp+A0h] [rbp-19h]
  int v19; // [rsp+A4h] [rbp-15h]
  __m128i v20; // [rsp+A8h] [rbp-11h]
  int v21; // [rsp+B8h] [rbp-1h]
  __int128 v22; // [rsp+C0h] [rbp+7h] BYREF
  int v23; // [rsp+D0h] [rbp+17h]
  int v24; // [rsp+D4h] [rbp+1Bh]
  __m128i si128; // [rsp+D8h] [rbp+1Fh]
  int v26; // [rsp+E8h] [rbp+2Fh]

  v24 = 0;
  v23 = 0;
  v26 = 0;
  v19 = 0;
  v18 = 0;
  v21 = 0;
  v14 = 0LL;
  v22 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v17 = 0LL;
  v20 = si128;
  v16 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  v6 = CAppLayoutOperationItem::s_CreateInstance(
         a2,
         (__int64)&v22,
         (__int64)&v17,
         (__int64)&v16,
         (__int64)&v16,
         (__int64)&v15,
         (__int64)&v15,
         0,
         0,
         a3,
         v12,
         &v14);
  if ( v6 >= 0 )
  {
    v7 = v14;
    v13 = v14;
    Microsoft::WRL::ComPtr<IGlobalInterfaceTable>::InternalAddRef(&v13);
    v9 = a1[16];
    v6 = 0;
    if ( v9 != a1[18]
      || (v6 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                 (__int64)(a1 + 15),
                 v9 + 1,
                 v8),
          v6 >= 0) )
    {
      v10 = (__int64 *)(a1[15] + 8 * a1[16]++);
      if ( v10 )
      {
        *v10 = 0LL;
        if ( v10 != &v13 )
        {
          v13 = 0LL;
          *v10 = v7;
        }
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  return (unsigned int)v6;
}
