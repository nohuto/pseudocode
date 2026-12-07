/*
 * XREFs of ?UpdateExpressions@CExpressionManager@@QEAAX_K0@Z
 * Callers:
 *     ?PreRender@CComposition@@IEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444AEBU?$_tlgWrapperByVal@$00@@3333333@Z
 *     ?clear@?$_Hash@V?$_Uset_traits@PEAVCBaseExpression@@V?$_Uhash_compare@PEAVCBaseExpression@@U?$hash@PEAVCBaseExpression@@@std@@U?$equal_to@PEAVCBaseExpression@@@3@@std@@V?$allocator@PEAVCBaseExpression@@@3@$0A@@std@@@std@@QEAAXXZ
 *     ?EnsureExpressionIsUnregistered@CBaseExpression@@QEAAXXZ
 *     ?FlushPendingTriggeredAnimations@CExpressionManager@@AEAAX_N@Z
 *     ?FlushQueuedSuspendAnimations@CExpressionManager@@AEAAXXZ
 *     ?GetDurationAverage@CExpressionPerformanceCounter@@QEAANW4ExpressionPerformanceLabel@@@Z
 *     ?GetElapsed@QpcStopwatch@@QEAA_JXZ
 *     ?MustUpdateExpressions@CExpressionManager@@QEBA_NXZ
 *     ?NotifyAnimationStateChanged@CBaseExpression@@AEAAJW4AnimationEventType@@@Z
 *     ?NotifyExpressionProcessingComplete@CInteractionTracker@@QEAAXXZ
 *     ?Reset@CExpressionPerformanceCounter@@QEAAXXZ
 *     ?ShrinkToSize@?$DynArrayImpl@$00@@IEAAXI@Z
 *     ?Start@QpcStopwatch@@QEAAXXZ
 *     ?TryRegisterWithExpressionManager@CBaseExpression@@IEAAJXZ
 *     ?TryUpdateBoundTrackerInertiaCallbackValues@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker@@@Z
 *     ?UpdateExpressionsWorker@CExpressionManager@@AEAAX_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qqqq_EventWriteTransfer
 */

void __fastcall CExpressionManager::UpdateExpressions(CExpressionManager *this, __int64 a2, __int64 a3)
{
  unsigned int v5; // r14d
  __int64 v6; // rdi
  unsigned int i; // ebx
  char v8; // dl
  bool v9; // r13
  char v10; // dl
  __int64 v11; // rax
  unsigned int j; // r12d
  __int64 ***v13; // r15
  __int64 **k; // rbx
  unsigned int v15; // ebx
  __int64 v16; // rbx
  int Elapsed; // eax
  double v18; // xmm2_8
  double v19; // xmm3_8
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  double DurationAverage; // xmm0_8
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rdx
  CInteractionTrackerBindingManager *v31; // rcx
  unsigned int v32; // eax
  bool v33[8]; // [rsp+90h] [rbp-80h] BYREF
  __int64 v34; // [rsp+98h] [rbp-78h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-70h] BYREF
  int v36; // [rsp+A8h] [rbp-68h] BYREF
  int v37; // [rsp+ACh] [rbp-64h] BYREF
  __int64 v38; // [rsp+B0h] [rbp-60h] BYREF
  double v39; // [rsp+B8h] [rbp-58h] BYREF
  double v40; // [rsp+C0h] [rbp-50h] BYREF
  double v41; // [rsp+C8h] [rbp-48h] BYREF
  double v42; // [rsp+D0h] [rbp-40h] BYREF
  double v43; // [rsp+D8h] [rbp-38h] BYREF
  double v44; // [rsp+E0h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v45; // [rsp+E8h] [rbp-28h] BYREF

  v35 = a3;
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(Microsoft_Windows_Dwm_Compositor_Context, &UpdateExpressions_Start, a3, 1u, &v45);
  }
  v5 = 0;
  v6 = 0LL;
  v34 = 0LL;
  for ( i = 0; i < *((_DWORD *)this + 110); ++i )
  {
    CBaseExpression::TryRegisterWithExpressionManager(*(CBaseExpression **)(*((_QWORD *)this + 52) + 8LL * i));
  }
  *((_DWORD *)this + 110) = 0;
  DynArrayImpl<1>::ShrinkToSize((__int64)this + 416, 8u);
  v8 = *((_BYTE *)this + 448) & 0xF3 | (2 * (*((_BYTE *)this + 448) & 4));
  *((_BYTE *)this + 448) = v8;
  v9 = (v8 & 8) != 0;
  if ( CExpressionManager::MustUpdateExpressions(this) )
  {
    *((_BYTE *)this + 448) = v10 & 0xFD;
    if ( *((_DWORD *)this + 40) || CCommonRegistryData::LogExpressionPerfStats )
    {
      CExpressionPerformanceCounter::Reset((CExpressionManager *)((char *)this + 88));
      QpcStopwatch::Start((QpcStopwatch *)&v34);
      v6 = v34;
    }
    v11 = v35;
    *((_BYTE *)this + 448) |= 1u;
    *((_QWORD *)this + 3) = v11;
    *((_QWORD *)this + 2) = a2;
    CExpressionManager::UpdateExpressionsWorker(this, 0);
    if ( *((_DWORD *)this + 110) )
    {
      CExpressionManager::FlushPendingTriggeredAnimations(this, 1);
      *((_BYTE *)this + 448) = *((_BYTE *)this + 448) & 0xF3 | (2 * (*((_BYTE *)this + 448) & 4));
      if ( (unsigned int)dword_1803E37D0 > 4 && tlgKeywordOn((__int64)&dword_1803E37D0, 4LL) )
      {
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)&dword_1803E37D0,
          (unsigned __int8 *)dword_1803806F9,
          0LL,
          0LL,
          2u,
          &v45);
      }
      CExpressionManager::UpdateExpressionsWorker(this, 1);
    }
    *((_BYTE *)this + 448) &= ~1u;
    for ( j = 0; j < *((_DWORD *)this + 64); ++j )
    {
      v16 = *((_QWORD *)this + 29) + 16LL * j;
      CBaseExpression::NotifyAnimationStateChanged(*(_QWORD *)(v16 + 8), *(_DWORD *)v16);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v16 + 8) + 16LL))(*(_QWORD *)(v16 + 8));
    }
    *((_DWORD *)this + 64) = 0;
    DynArrayImpl<1>::ShrinkToSize((__int64)this + 232, 0x10u);
    CExpressionManager::FlushQueuedSuspendAnimations(this);
    v13 = (__int64 ***)*((_QWORD *)this + 83);
    for ( k = *v13; k != (__int64 **)v13; k = (__int64 **)*k )
    {
      CBaseExpression::EnsureExpressionIsUnregistered((CBaseExpression *)k[2]);
    }
    std::_Hash<std::_Uset_traits<CBaseExpression *,std::_Uhash_compare<CBaseExpression *,std::hash<CBaseExpression *>,std::equal_to<CBaseExpression *>>,std::allocator<CBaseExpression *>,0>>::clear((_QWORD *)this + 82);
    if ( v6 )
    {
      Elapsed = QpcStopwatch::GetElapsed((QpcStopwatch *)&v34);
      v18 = (double)(int)g_qpcFrequency.LowPart / 1000000.0;
      v19 = (double)Elapsed;
      if ( (unsigned int)dword_1803E37D0 > 4 )
      {
        if ( tlgKeywordOn((__int64)&dword_1803E37D0, 1LL) )
        {
          v38 = v35;
          v39 = CExpressionPerformanceCounter::GetDurationAverage((__int64)this + 88, 5) / v18;
          v40 = CExpressionPerformanceCounter::GetDurationAverage(v20, 4) / v18;
          v41 = CExpressionPerformanceCounter::GetDurationAverage(v21, 3) / v18;
          v42 = CExpressionPerformanceCounter::GetDurationAverage(v22, 2) / v18;
          v43 = CExpressionPerformanceCounter::GetDurationAverage(v23, 1) / v18;
          DurationAverage = CExpressionPerformanceCounter::GetDurationAverage(v24, 0);
          v36 = *((_DWORD *)this + 80);
          v26 = *((unsigned int *)this + 41) + 6LL;
          v33[0] = v9;
          v44 = DurationAverage / v18;
          v37 = *((_DWORD *)this + 8 * v26);
          LODWORD(v35) = *((_DWORD *)this + 114);
          LODWORD(v34) = *((_DWORD *)this + 113);
          *(double *)&v45.Ptr = v19 / v18;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
            v27,
            byte_180380578,
            v28,
            v29,
            (__int64)&v45,
            (__int64)&v34,
            (__int64)&v35,
            (__int64)&v37,
            (__int64)&v36,
            (__int64)v33,
            (__int64)&v44,
            (__int64)&v43,
            (__int64)&v42,
            (__int64)&v41,
            (__int64)&v40,
            (__int64)&v39,
            (__int64)&v38);
        }
      }
    }
  }
  v15 = 0;
  if ( *((_DWORD *)this + 72) )
  {
    do
    {
      v30 = *(_QWORD *)(*((_QWORD *)this + 33) + 8LL * v15);
      v31 = *(CInteractionTrackerBindingManager **)(v30 + 640);
      if ( v31 && *(_DWORD *)(v30 + 176) == 2 && (*(_BYTE *)(v30 + 541) & 1) != 0 )
      {
        CInteractionTrackerBindingManager::TryUpdateBoundTrackerInertiaCallbackValues(
          v31,
          (struct CInteractionTracker *)v30);
      }
      v32 = *((_DWORD *)this + 72);
      ++v15;
    }
    while ( v15 < v32 );
    if ( v32 )
    {
      do
      {
        CInteractionTracker::NotifyExpressionProcessingComplete(*(CInteractionTracker **)(*((_QWORD *)this + 33)
                                                                                        + 8LL * v5++));
      }
      while ( v5 < *((_DWORD *)this + 72) );
    }
  }
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
  {
    McTemplateU0qqqq_EventWriteTransfer(
      Microsoft_Windows_Dwm_Compositor_Context,
      &UpdateExpressions_Stop,
      *((unsigned int *)this + 113),
      *((_DWORD *)this + 114),
      *((_DWORD *)this + 8 * *((unsigned int *)this + 41) + 48),
      *((_DWORD *)this + 80));
  }
}
