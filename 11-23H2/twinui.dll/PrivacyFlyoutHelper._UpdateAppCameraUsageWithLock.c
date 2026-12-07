/*
 * XREFs of ?_UpdateAppCameraUsageWithLock@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z
 * Callers:
 *     _lambda_ebbe4d4d341d16e85dbc6e8cdca0a164_::operator()
 * Callees:
 *     ??1?$CAutoMemPtr@V_ApplicationCameraState@PrivacyFlyoutHelper@@@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_G_ApplicationCameraState@PrivacyFlyoutHelper@@QEAAPEAXI@Z
 *     ?_AddWnfCameraStreamState@_ApplicationCameraState@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?IsApp@_ApplicationCameraState@PrivacyFlyoutHelper@@QEBA_NPEBG@Z
 *     ?RemoveAndReleaseAt@?$CSimplePointerArray@V_ApplicationCameraState@PrivacyFlyoutHelper@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAV_ApplicationCameraState@PrivacyFlyoutHelper@@@@@@QEAAJ_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@PrivacyFlyoutHelper@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PrivacyFlyoutHelper::_UpdateAppCameraUsageWithLock(
        PrivacyFlyoutHelper *this,
        const struct _WNF_KSCAMERA_STREAMSTATE_INFO *a2,
        const unsigned __int16 *a3,
        bool *a4)
{
  unsigned __int64 v8; // rbx
  PrivacyFlyoutHelper::_ApplicationCameraState *v9; // r15
  PrivacyFlyoutHelper::_ApplicationCameraState *v10; // rax
  PrivacyFlyoutHelper::_ApplicationCameraState *v11; // rbx
  int v12; // eax
  unsigned int v13; // edi
  __int64 v14; // rdx
  int updated; // eax
  void *v17; // r8
  __int64 v18; // rdx
  _QWORD *v19; // rdi
  int v20; // esi
  __int64 v21; // rdx
  __int64 v22; // rdx
  PrivacyFlyoutHelper::_ApplicationCameraState **v23; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  PrivacyFlyoutHelper::_ApplicationCameraState *v25; // [rsp+50h] [rbp+8h] BYREF

  *a4 = 0;
  v8 = 0LL;
  if ( *((_QWORD *)this + 15) )
  {
    while ( 1 )
    {
      if ( v8 >= *((_QWORD *)this + 15) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          568LL,
          (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
          (const char *)0x80028CA1LL);
        return 2147650721LL;
      }
      v9 = *(PrivacyFlyoutHelper::_ApplicationCameraState **)(*((_QWORD *)this + 14) + 8 * v8);
      if ( PrivacyFlyoutHelper::_ApplicationCameraState::IsApp(v9, a3) )
      {
        break;
      }
      if ( ++v8 >= *((_QWORD *)this + 15) )
      {
        goto LABEL_5;
      }
    }
    updated = PrivacyFlyoutHelper::_ApplicationCameraState::UpdateCameraStreamstateInfo(v9, a2, a4);
    v13 = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        571LL,
        (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
        (const char *)(unsigned int)updated);
      return v13;
    }
    if ( !*((_DWORD *)v9 + 14) )
    {
      CSimplePointerArray<PrivacyFlyoutHelper::_ApplicationCameraState,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<PrivacyFlyoutHelper::_ApplicationCameraState *>>::RemoveAndReleaseAt(
        (_QWORD *)this + 14,
        v8);
    }
    return 0LL;
  }
LABEL_5:
  *a4 = 1;
  if ( a2->StreamState != 1 )
  {
    return 0LL;
  }
  v10 = (PrivacyFlyoutHelper::_ApplicationCameraState *)operator new(
                                                          0x40uLL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  v25 = v10;
  if ( v10 )
  {
    *(_QWORD *)v10 = 0LL;
    *((_QWORD *)v10 + 1) = 0LL;
    *((_QWORD *)v10 + 2) = 0LL;
    *((_QWORD *)v10 + 3) = 0LL;
    *((_QWORD *)v10 + 4) = 0LL;
    *((_QWORD *)v10 + 5) = 0LL;
    *((_QWORD *)v10 + 6) = 0LL;
    *((_DWORD *)v10 + 14) = 0;
    v25 = v10;
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v10 + 32,
            (__int64)a3,
            0xFFFFFFFFFFFFFFFFuLL);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 44LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
        (const char *)(unsigned int)v12);
      v18 = 596LL;
      goto LABEL_27;
    }
    v12 = PrivacyFlyoutHelper::_ApplicationCameraState::_AddWnfCameraStreamState(v11, a2);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 45LL;
      goto LABEL_18;
    }
    v19 = (_QWORD *)((char *)this + 112);
    v20 = 0;
    v21 = v19[1];
    if ( v21 != v19[3]
      || (v20 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                  (__int64)v19,
                  v21 + 1,
                  v17),
          v20 >= 0) )
    {
      v22 = v19[1];
      v19[1] = v22 + 1;
      v23 = (PrivacyFlyoutHelper::_ApplicationCameraState **)(*v19 + 8 * v22);
      if ( !v23 )
      {
        return 0LL;
      }
      *v23 = v11;
    }
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        597LL,
        (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
        (const char *)(unsigned int)v20);
      PrivacyFlyoutHelper::_ApplicationCameraState::`scalar deleting destructor'(v11);
      return (unsigned int)v20;
    }
    return 0LL;
  }
  v25 = 0LL;
  v13 = -2147024882;
  v18 = 594LL;
LABEL_27:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v18,
    (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
    (const char *)v13);
  CAutoMemPtr<PrivacyFlyoutHelper::_ApplicationCameraState>::~CAutoMemPtr<PrivacyFlyoutHelper::_ApplicationCameraState>(&v25);
  return v13;
}
