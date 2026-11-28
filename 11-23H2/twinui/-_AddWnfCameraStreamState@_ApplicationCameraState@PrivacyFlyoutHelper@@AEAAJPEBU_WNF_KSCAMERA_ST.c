/*
 * XREFs of ?_AddWnfCameraStreamState@_ApplicationCameraState@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x1803DB2CC
 * Callers:
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@PrivacyFlyoutHelper@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z @ 0x1803DB1F0 (-UpdateCameraStreamstateInfo@_ApplicationCameraState@PrivacyFlyoutHelper@@QEAAJPEBU_WNF_KSCAMERA.c)
 *     ?_UpdateAppCameraUsageWithLock@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x1803DB6D4 (-_UpdateAppCameraUsageWithLock@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEB.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005B590 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1800FFE00 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1802B5D34 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ??1?$CLocalMemPtr@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@@QEAA@XZ @ 0x1803DAA50 (--1-$CLocalMemPtr@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PrivacyFlyoutHelper::_ApplicationCameraState::_AddWnfCameraStreamState(
        PrivacyFlyoutHelper::_ApplicationCameraState *this,
        const struct _WNF_KSCAMERA_STREAMSTATE_INFO *a2)
{
  int v4; // eax
  void *v5; // r8
  int v6; // esi
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int128 v9; // xmm0
  _OWORD *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rdx
  _QWORD *v13; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _OWORD *v16; // [rsp+40h] [rbp+18h] BYREF

  v16 = 0LL;
  v4 = CTLocalAllocPolicy::Alloc(this, 64, 0x10uLL, (void **)&v16);
  v6 = v4;
  if ( v4 < 0 )
  {
    v7 = (unsigned int)v4;
    v8 = 85LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
      (const char *)v7);
    CLocalMemPtr<_WNF_KSCAMERA_STREAMSTATE_INFO>::~CLocalMemPtr<_WNF_KSCAMERA_STREAMSTATE_INFO>((void **)&v16);
    return (unsigned int)v6;
  }
  v9 = (__int128)*a2;
  v10 = v16;
  *v16 = v9;
  v6 = 0;
  v11 = *((_QWORD *)this + 1);
  if ( v11 != *((_QWORD *)this + 3)
    || (v6 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
               (__int64)this,
               v11 + 1,
               v5),
        v6 >= 0) )
  {
    v12 = *((_QWORD *)this + 1);
    *((_QWORD *)this + 1) = v12 + 1;
    v13 = (_QWORD *)(*(_QWORD *)this + 8 * v12);
    if ( !v13 )
      goto LABEL_10;
    *v13 = v10;
  }
  if ( v6 < 0 )
  {
    v7 = (unsigned int)v6;
    v8 = 87LL;
    goto LABEL_9;
  }
LABEL_10:
  if ( *((_DWORD *)v10 + 2) == 1 )
    ++*((_DWORD *)this + 14);
  CTContainer_PolicyLocalMem::DestroyMem(0LL);
  return 0LL;
}
