/*
 * XREFs of ?_AddOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@PEAUIAppLayoutItem@@1@Z
 * Callers:
 *     ?_GenerateOperationItemList@CAppLayoutOperation@@IEAAJXZ
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?_GetAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ANIMATION_TYPE@@@Z
 *     ?InternalAddRef@?$ComPtr@UIGlobalInterfaceTable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?s_CreateInstance@CAppLayoutOperationItem@@SAJPEAUIApplicationView@@PEAUAPPLICATION_VIEW_DATA@@1PEBUtagRECT@@222HHW4APP_LAYOUT_ANIMATION_TYPE@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAppLayoutOperation::_AddOperationItem(
        CAppLayoutOperation *this,
        struct IUnknown *a2,
        struct IAppLayoutItem *a3,
        struct IAppLayoutItem *a4)
{
  int v4; // r12d
  int v5; // r15d
  int v10; // esi
  __int64 v11; // rbx
  void *v12; // r8
  __int64 v13; // rdx
  __int64 *v14; // rdx
  __int64 v16; // [rsp+50h] [rbp-B0h]
  __int64 v17; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+68h] [rbp-98h] BYREF
  tagRECT rcDst; // [rsp+70h] [rbp-90h] BYREF
  tagRECT v20; // [rsp+80h] [rbp-80h] BYREF
  __int128 v21; // [rsp+90h] [rbp-70h] BYREF
  __int128 v22; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v23; // [rsp+B0h] [rbp-50h] BYREF
  int v24; // [rsp+C0h] [rbp-40h]
  int v25; // [rsp+C4h] [rbp-3Ch]
  __m128i v26; // [rsp+C8h] [rbp-38h]
  int v27; // [rsp+D8h] [rbp-28h]
  __int128 v28; // [rsp+E0h] [rbp-20h] BYREF
  int v29; // [rsp+F0h] [rbp-10h]
  int v30; // [rsp+F4h] [rbp-Ch]
  __m128i si128; // [rsp+F8h] [rbp-8h]
  int v32; // [rsp+108h] [rbp+8h]
  RECT rcSrc; // [rsp+110h] [rbp+10h] BYREF

  v30 = 0;
  v29 = 0;
  v32 = 0;
  v4 = 0;
  v25 = 0;
  v5 = 0;
  v24 = 0;
  v27 = 0;
  v28 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v23 = 0LL;
  v26 = si128;
  v22 = 0LL;
  rcDst = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  if ( a3 )
  {
    v4 = 1;
    (*(void (__fastcall **)(struct IAppLayoutItem *, __int128 *))(*(_QWORD *)a3 + 64LL))(a3, &v28);
    (*(void (__fastcall **)(struct IAppLayoutItem *, _QWORD, __int128 *))(*(_QWORD *)a3 + 56LL))(a3, 0LL, &v22);
    (*(void (__fastcall **)(struct IAppLayoutItem *, __int64, __int128 *))(*(_QWORD *)a3 + 56LL))(a3, 1LL, &v21);
  }
  if ( a4 )
  {
    v5 = 1;
    (*(void (__fastcall **)(struct IAppLayoutItem *, __int128 *))(*(_QWORD *)a4 + 64LL))(a4, &v23);
    (*(void (__fastcall **)(struct IAppLayoutItem *, _QWORD, tagRECT *))(*(_QWORD *)a4 + 56LL))(a4, 0LL, &rcDst);
    (*(void (__fastcall **)(struct IAppLayoutItem *, __int64, tagRECT *))(*(_QWORD *)a4 + 56LL))(a4, 1LL, &v20);
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, RECT *))(**((_QWORD **)this + 5) + 24LL))(*((_QWORD *)this + 5), &rcSrc);
    CopyRect(&rcDst, &rcSrc);
    CopyRect(&v20, &rcDst);
    DWORD2(v23) = 3;
  }
  LODWORD(v17) = 0;
  CAppLayoutOperation::_GetAnimationData(this, a2, (enum APP_LAYOUT_ANIMATION_TYPE *)&v17);
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
  v10 = CAppLayoutOperationItem::s_CreateInstance(
          (__int64)a2,
          (__int64)&v28,
          (__int64)&v23,
          (__int64)&v22,
          (__int64)&v21,
          (__int64)&rcDst,
          (__int64)&v20,
          v4,
          v5,
          v17,
          v16,
          &v18);
  if ( v10 >= 0 )
  {
    v11 = v18;
    v17 = v18;
    Microsoft::WRL::ComPtr<IGlobalInterfaceTable>::InternalAddRef(&v17);
    v13 = *((_QWORD *)this + 16);
    v10 = 0;
    if ( v13 != *((_QWORD *)this + 18)
      || (v10 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                  (__int64)this + 120,
                  v13 + 1,
                  v12),
          v10 >= 0) )
    {
      v14 = (__int64 *)(*((_QWORD *)this + 15) + 8 * (*((_QWORD *)this + 16))++);
      if ( v14 )
      {
        *v14 = 0LL;
        if ( v14 != &v17 )
        {
          v17 = 0LL;
          *v14 = v11;
        }
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
  return (unsigned int)v10;
}
