/*
 * XREFs of ?StartAnimation@CAccentTransition@@QEAAJPEBUACCENT_POLICY@@PEAVCAccent@@@Z
 * Callers:
 *     ?StartTransition@CAccent@@QEAAJXZ
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?AcquireAnimationEngine@CDesktopManager@@SAPEAVCAnimationEngine@@XZ
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?CleanupAnimation@CAccentTransition@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostStartAnimations@CDesktopManager@@QEAAJXZ
 *     ?RegisterForAnimationCompleteNotification@CAnimationEngine@@QEAAJPEAUIAnimationListener@@@Z
 *     ?Release@CAnimationEngine@@UEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?ScheduleStartAnimation@CAnimationEngine@@QEAAJHAEBV?$DynArray@PEAUIAnimatedVisual@@$0A@@@PEAI@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAccentTransition::StartAnimation(
        CAccentTransition *this,
        const struct ACCENT_POLICY *a2,
        struct CAccent *a3)
{
  __int64 v6; // rbx
  CAnimationEngine *v7; // rax
  CAnimationEngine *v8; // r15
  unsigned int v9; // ecx
  int started; // edi
  __int64 v11; // rax
  int v12; // ecx
  __int64 v13; // rdx
  int v14; // edx
  tagRECT si128; // xmm6
  int v16; // eax
  _RTL_CRITICAL_SECTION *v18[2]; // [rsp+38h] [rbp-29h] BYREF
  __int128 v19; // [rsp+48h] [rbp-19h] BYREF
  int v20; // [rsp+58h] [rbp-9h]
  int v21; // [rsp+5Ch] [rbp-5h]
  int v22; // [rsp+60h] [rbp-1h]
  tagRECT rc; // [rsp+68h] [rbp+7h] BYREF

  v18[0] = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  *((_QWORD *)this + 3) = a3;
  if ( a3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)a3 + 2);
  }
  *((_BYTE *)this + 32) = 1;
  v6 = 0LL;
  v19 = 0LL;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v7 = CDesktopManager::AcquireAnimationEngine();
  v8 = v7;
  if ( !v7 )
  {
    v9 = 37;
LABEL_19:
    started = -2147024882;
LABEL_20:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, started, v9);
    CAccentTransition::CleanupAnimation(this);
    if ( !v8 )
    {
      goto LABEL_22;
    }
    goto LABEL_21;
  }
  started = CAnimationEngine::RegisterForAnimationCompleteNotification(v7, this);
  if ( started < 0 )
  {
    v9 = 38;
    goto LABEL_20;
  }
  v11 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 8LL))(
          WPF::g_pProcessHeap,
          72LL);
  v6 = v11;
  v18[1] = (_RTL_CRITICAL_SECTION *)v11;
  if ( !v11 )
  {
    v6 = 0LL;
    v9 = 39;
    goto LABEL_19;
  }
  v12 = *((_DWORD *)a2 + 3);
  v13 = *((_QWORD *)this + 3);
  *(_DWORD *)(v11 + 16) = 1;
  *(_QWORD *)v11 = &CAccentTransitionAnimatedVisual::`vftable'{for `IAnimatedVisual'};
  *(_QWORD *)(v11 + 8) = &CAccentTransitionAnimatedVisual::`vftable'{for `CBaseObject'};
  *(_DWORD *)(v11 + 32) = v12;
  *(_OWORD *)(v11 + 40) = *(_OWORD *)(v13 + 584);
  *(_OWORD *)(v11 + 56) = *(_OWORD *)(v13 + 584);
  *(_QWORD *)(v11 + 24) = v13;
  _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
  if ( *((_DWORD *)a2 + 3) == 5 )
  {
    v14 = (int)(*((double *)CDesktopManager::s_pDesktopManagerInstance + 53) * 81.0);
    if ( !*(_BYTE *)(*((_QWORD *)this + 3) + 600LL) )
    {
      v14 = -v14;
    }
    si128 = (tagRECT)_mm_load_si128((const __m128i *)&_xmm);
    rc = si128;
    OffsetRect(&rc, v14, 0);
    *(tagRECT *)(v6 + 40) = si128;
    *(tagRECT *)(v6 + 56) = rc;
  }
  *(_QWORD *)&rc.left = v6;
  v16 = DynArrayImpl<0>::AddMultipleAndSet((__int64)&v19, 8u, 1, &rc);
  started = v16;
  if ( v16 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0xC0u);
    v9 = 52;
    goto LABEL_20;
  }
  started = CAnimationEngine::ScheduleStartAnimation(v8, 74, (__int64)&v19, (unsigned int *)this + 9);
  if ( started < 0 )
  {
    v9 = 56;
    goto LABEL_20;
  }
  started = CDesktopManager::PostStartAnimations(CDesktopManager::s_pDesktopManagerInstance);
  if ( started < 0 )
  {
    v9 = 58;
    goto LABEL_20;
  }
LABEL_21:
  CAnimationEngine::Release(v8);
LABEL_22:
  if ( v6 )
  {
    CBaseObject::Release((CBaseObject *)(v6 + 8));
  }
  DynArrayImpl<0>::~DynArrayImpl<0>(&v19);
  CGuard<CDwmCS>::~CGuard<CDwmCS>(v18);
  return (unsigned int)started;
}
