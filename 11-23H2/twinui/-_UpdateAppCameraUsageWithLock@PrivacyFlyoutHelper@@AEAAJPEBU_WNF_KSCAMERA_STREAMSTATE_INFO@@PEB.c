/*
 * XREFs of ?_UpdateAppCameraUsageWithLock@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x1803DB6D4
 * Callers:
 *     _lambda_ebbe4d4d341d16e85dbc6e8cdca0a164_::operator() @ 0x18008D1B0 (_lambda_ebbe4d4d341d16e85dbc6e8cdca0a164_--operator().c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1800FFE00 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??1?$CAutoMemPtr@V_ApplicationCameraState@PrivacyFlyoutHelper@@@@QEAA@XZ @ 0x1803DAA2C (--1-$CAutoMemPtr@V_ApplicationCameraState@PrivacyFlyoutHelper@@@@QEAA@XZ.c)
 *     ??_G_ApplicationCameraState@PrivacyFlyoutHelper@@QEAAPEAXI@Z @ 0x1803DACA8 (--_G_ApplicationCameraState@PrivacyFlyoutHelper@@QEAAPEAXI@Z.c)
 *     ?IsApp@_ApplicationCameraState@PrivacyFlyoutHelper@@QEBA_NPEBG@Z @ 0x1803DAEEC (-IsApp@_ApplicationCameraState@PrivacyFlyoutHelper@@QEBA_NPEBG@Z.c)
 *     ?RemoveAndReleaseAt@?$CSimplePointerArray@V_ApplicationCameraState@PrivacyFlyoutHelper@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAV_ApplicationCameraState@PrivacyFlyoutHelper@@@@@@QEAAJ_K@Z @ 0x1803DB0A8 (-RemoveAndReleaseAt@-$CSimplePointerArray@V_ApplicationCameraState@PrivacyFlyoutHelper@@VCTConta.c)
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@PrivacyFlyoutHelper@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z @ 0x1803DB1F0 (-UpdateCameraStreamstateInfo@_ApplicationCameraState@PrivacyFlyoutHelper@@QEAAJPEBU_WNF_KSCAMERA.c)
 *     ?_AddWnfCameraStreamState@_ApplicationCameraState@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x1803DB2CC (-_AddWnfCameraStreamState@_ApplicationCameraState@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_ST.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PrivacyFlyoutHelper::_UpdateAppCameraUsageWithLock(
        PrivacyFlyoutHelper *this,
        const struct _WNF_KSCAMERA_STREAMSTATE_INFO *a2,
        const WCHAR *a3,
        bool *a4)
{
  unsigned __int64 v8; // rbx
  PrivacyFlyoutHelper::_ApplicationCameraState *v9; // r15
  PrivacyFlyoutHelper::_ApplicationCameraState *v10; // rax
  __int64 v11; // r9
  PrivacyFlyoutHelper::_ApplicationCameraState *v12; // rbx
  int v13; // eax
  unsigned int v14; // edi
  __int64 v15; // rdx
  int updated; // eax
  void *v18; // r8
  __int64 v19; // rdx
  _QWORD *v20; // rdi
  int v21; // esi
  __int64 v22; // rdx
  __int64 v23; // rdx
  PrivacyFlyoutHelper::_ApplicationCameraState **v24; // rax
  unsigned int v25; // edx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  PrivacyFlyoutHelper::_ApplicationCameraState *v27; // [rsp+50h] [rbp+8h] BYREF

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
          (void *)0x238,
          (int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
          (const char *)0x80028CA1LL);
        return 2147650721LL;
      }
      v9 = *(PrivacyFlyoutHelper::_ApplicationCameraState **)(*((_QWORD *)this + 14) + 8 * v8);
      if ( PrivacyFlyoutHelper::_ApplicationCameraState::IsApp(v9, a3) )
        break;
      if ( ++v8 >= *((_QWORD *)this + 15) )
        goto LABEL_5;
    }
    updated = PrivacyFlyoutHelper::_ApplicationCameraState::UpdateCameraStreamstateInfo(v9, a2, a4);
    v14 = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x23B,
        (int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
        (const char *)(unsigned int)updated);
      return v14;
    }
    if ( !*((_DWORD *)v9 + 14) )
      CSimplePointerArray<PrivacyFlyoutHelper::_ApplicationCameraState,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<PrivacyFlyoutHelper::_ApplicationCameraState *>>::RemoveAndReleaseAt(
        (_QWORD *)this + 14,
        v8);
    return 0LL;
  }
LABEL_5:
  *a4 = 1;
  if ( a2->StreamState != 1 )
    return 0LL;
  v10 = (PrivacyFlyoutHelper::_ApplicationCameraState *)operator new(
                                                          0x40uLL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
  v12 = v10;
  v27 = v10;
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
    v27 = v10;
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v10 + 32,
            (__int64)a3,
            0xFFFFFFFFFFFFFFFFuLL,
            v11);
    v14 = v13;
    if ( v13 < 0 )
    {
      v15 = 44LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
        (const char *)(unsigned int)v13);
      v19 = 596LL;
      goto LABEL_27;
    }
    v13 = PrivacyFlyoutHelper::_ApplicationCameraState::_AddWnfCameraStreamState(v12, a2);
    v14 = v13;
    if ( v13 < 0 )
    {
      v15 = 45LL;
      goto LABEL_18;
    }
    v20 = (_QWORD *)((char *)this + 112);
    v21 = 0;
    v22 = v20[1];
    if ( v22 != v20[3]
      || (v21 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                  (__int64)v20,
                  v22 + 1,
                  v18),
          v21 >= 0) )
    {
      v23 = v20[1];
      v20[1] = v23 + 1;
      v24 = (PrivacyFlyoutHelper::_ApplicationCameraState **)(*v20 + 8 * v23);
      if ( !v24 )
        return 0LL;
      *v24 = v12;
    }
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x255,
        (int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
        (const char *)(unsigned int)v21);
      PrivacyFlyoutHelper::_ApplicationCameraState::`scalar deleting destructor'(v12);
      return (unsigned int)v21;
    }
    return 0LL;
  }
  v27 = 0LL;
  v14 = -2147024882;
  v19 = 594LL;
LABEL_27:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
    (const char *)v14);
  CAutoMemPtr<PrivacyFlyoutHelper::_ApplicationCameraState>::~CAutoMemPtr<PrivacyFlyoutHelper::_ApplicationCameraState>(
    &v27,
    v25);
  return v14;
}
