/*
 * XREFs of ?ApplyAppendDefaultTaskbarLayout@CPinnedList@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z
 *     ??$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SAX$$QEAW4FailureCases@1@@Z
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$CCoSimpleArray@UENUMERATED_WINDOW@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UENUMERATED_WINDOW@@@@@@QEAA@XZ
 *     ??1TaskbarLayoutAppendDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?InternalModify@CPinnedList@@IEAAJPEFBU_ITEMIDLIST@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@TaskbarLayoutAppendDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _CacheAppOrderInIDList
 *     _guard_xfg_dispatch_icall_nop
 *     GetPidlsFromTaskbarLayout
 *     memset_0
 *     wil::details::lambda_call__lambda_9e14f14728b5598fae22716ae5daa52b___::_lambda_call__lambda_9e14f14728b5598fae22716ae5daa52b___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPinnedList::ApplyAppendDefaultTaskbarLayout(CPinnedList *this)
{
  int PidlsFromTaskbarLayout; // eax
  unsigned int v3; // ebx
  __int64 v4; // rsi
  __int64 v5; // rdi
  signed int v6; // ebx
  _WORD *v7; // rax
  struct _ITEMIDLIST *v8; // r15
  __int64 v10; // [rsp+38h] [rbp-D0h] BYREF
  __int64 *v11; // [rsp+40h] [rbp-C8h] BYREF
  int v12; // [rsp+48h] [rbp-C0h]
  int v13; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v15; // [rsp+60h] [rbp-A8h]
  __int64 v16; // [rsp+70h] [rbp-98h]
  WCHAR v17[16]; // [rsp+78h] [rbp-90h] BYREF
  volatile signed __int32 *v18[45]; // [rsp+98h] [rbp-70h] BYREF
  _WORD v19[3]; // [rsp+202h] [rbp+FAh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+230h] [rbp+128h]

  memset_0(v18, 0, 0x140uLL);
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v18,
    (__int64)"TaskbarLayoutAppendDefaultActivity");
  v18[0] = (volatile signed __int32 *)&TaskbarFlexibleLayoutTelemetry::TaskbarLayoutAppendDefaultActivity::`vftable';
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutAppendDefaultActivity::StartActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutAppendDefaultActivity *)v18);
  v14 = 0LL;
  v15 = 0uLL;
  v16 = 0LL;
  PidlsFromTaskbarLayout = GetPidlsFromTaskbarLayout(3u, &v14, &v13, 0LL);
  v3 = PidlsFromTaskbarLayout;
  if ( PidlsFromTaskbarLayout >= 0 )
  {
    v11 = &v14;
    LOBYTE(v12) = 1;
    if ( v13 )
    {
      v4 = (int)v15;
      if ( (int)v15 > 0 )
      {
        v5 = 0LL;
        v6 = 1;
        do
        {
          if ( v6 >= 0 )
          {
            v7 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v19, v6);
          }
          else
          {
            v7 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v19, -v6) - 1;
            *v7 = 45;
          }
          std::wstring::wstring((__int64)v17, v7, v19);
          CacheAppOrderInIDList(*(ITEMIDLIST **)(v14 + 8 * v5), v17, (struct _ITEMIDLIST **)(v14 + 8LL * (v6 - 1)));
          v8 = *(struct _ITEMIDLIST **)(v14 + 8 * v5);
          if ( (*(unsigned int (__fastcall **)(CPinnedList *, struct _ITEMIDLIST *))(*(_QWORD *)this + 72LL))(this, v8) == 1
            && (int)CPinnedList::InternalModify((CPinnedList *)((char *)this - 16), 0LL, v8, 37, 0) < 0 )
          {
            LODWORD(v10) = 7;
            ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::FailureEvent<enum ProgrammableTaskbarTelemetry::FailureCases>((char *)&v10);
          }
          std::wstring::_Tidy_deallocate((__int64)v17);
          ++v6;
          ++v5;
        }
        while ( v5 < v4 );
      }
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v18);
      v3 = 0;
    }
    else
    {
      v3 = -2147019873;
    }
    wil::details::lambda_call__lambda_9e14f14728b5598fae22716ae5daa52b___::_lambda_call__lambda_9e14f14728b5598fae22716ae5daa52b___(&v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2492LL,
      (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
      (const char *)(unsigned int)PidlsFromTaskbarLayout);
  }
  CCoSimpleArray<ENUMERATED_WINDOW,4294967294,CSimpleArrayStandardCompareHelper<ENUMERATED_WINDOW>>::~CCoSimpleArray<ENUMERATED_WINDOW,4294967294,CSimpleArrayStandardCompareHelper<ENUMERATED_WINDOW>>((__int64)&v14);
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutAppendDefaultActivity::~TaskbarLayoutAppendDefaultActivity(v18);
  return v3;
}
