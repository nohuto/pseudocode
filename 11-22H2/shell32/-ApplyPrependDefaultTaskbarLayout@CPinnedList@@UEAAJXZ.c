/*
 * XREFs of ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ @ 0x180591FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18002CF00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18008F3B0 (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProv.c)
 *     GetPidlsFromTaskbarLayout @ 0x180091360 (GetPidlsFromTaskbarLayout.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$CCoSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@@@QEAA@XZ @ 0x180336F98 (--1-$CCoSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V-$CSimpleArrayStandardCompareHelper@U_tagprope.c)
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z @ 0x180590AE8 (--$-0PEAG$0A@@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEAG0AEBV-$alloc.c)
 *     ??$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SAX$$QEAW4FailureCases@1@@Z @ 0x180590ED4 (--$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvid.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180591400 (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     wil::details::lambda_call__lambda_12230e5513a56c0f61293984e99e8b28___::_lambda_call__lambda_12230e5513a56c0f61293984e99e8b28___ @ 0x180591864 (wil--details--lambda_call__lambda_12230e5513a56c0f61293984e99e8b28___--_lambda_call__lambda_1223.c)
 *     ??1TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ @ 0x180591A60 (--1TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXXZ @ 0x180597EF4 (-StartActivity@TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18059804C (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsP.c)
 *     _CacheAppOrderInIDList @ 0x1805989E0 (_CacheAppOrderInIDList.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPinnedList::ApplyPrependDefaultTaskbarLayout(CPinnedList *this)
{
  int PidlsFromTaskbarLayout; // eax
  unsigned int v3; // ebx
  __int64 v5; // rbx
  char *v6; // rsi
  __int64 v7; // r14
  signed int v8; // edi
  _WORD *v9; // rax
  __int64 v10; // r15
  int v11; // eax
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rcx
  int v15; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID *p_pv; // [rsp+38h] [rbp-C8h] BYREF
  char v17; // [rsp+40h] [rbp-C0h]
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v19; // [rsp+50h] [rbp-B0h]
  __int64 v20; // [rsp+58h] [rbp-A8h]
  __int64 v21; // [rsp+60h] [rbp-A0h]
  int v22; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v23[4]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v24[45]; // [rsp+90h] [rbp-70h] BYREF
  _WORD v25[3]; // [rsp+1FAh] [rbp+FAh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v24,
    (__int64)"TaskbarLayoutPrependDefaultActivity");
  v24[0] = &TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity::`vftable';
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity::StartActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity *)v24);
  pv = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  PidlsFromTaskbarLayout = GetPidlsFromTaskbarLayout(3u, &pv, &v22, 0LL);
  v3 = PidlsFromTaskbarLayout;
  if ( PidlsFromTaskbarLayout >= 0 )
  {
    p_pv = &pv;
    v17 = 1;
    if ( v22 )
    {
      v5 = (unsigned int)(v19 - 1);
      if ( (int)v19 - 1 >= 0 )
      {
        v6 = (char *)this + 8;
        v7 = 8LL * (int)v5;
        v8 = v19;
        do
        {
          if ( v8 >= 0 )
          {
            v9 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v25, v8);
          }
          else
          {
            v9 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v25, -v8) - 1;
            *v9 = 45;
          }
          std::wstring::wstring((__int64)v23, v9, v25);
          CacheAppOrderInIDList(*(_QWORD *)((char *)pv + v7), v23, (char *)pv + 8 * v5);
          v10 = *(_QWORD *)((char *)pv + v7);
          if ( !(*(unsigned int (__fastcall **)(CPinnedList *, __int64))(*(_QWORD *)this + 72LL))(this, v10) )
          {
            v11 = (*(__int64 (__fastcall **)(char *, __int64, _QWORD, __int64))(*(_QWORD *)v6 + 128LL))(
                    (char *)this + 8,
                    v10,
                    0LL,
                    37LL);
            if ( v11 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x7F9,
                (int)"shell\\shell32\\pinnedlist.cpp",
                (const char *)(unsigned int)v11);
          }
          if ( (*(unsigned int (__fastcall **)(char *, _QWORD, __int64, __int64))(*(_QWORD *)v6 + 128LL))(
                 (char *)this + 8,
                 0LL,
                 v10,
                 37LL) )
          {
            v15 = 7;
            ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::FailureEvent<enum ProgrammableTaskbarTelemetry::FailureCases>((char *)&v15);
          }
          else
          {
            v12 = (*(__int64 (__fastcall **)(char *, __int64, __int64))(*(_QWORD *)v6 + 128LL))(
                    (char *)this + 8,
                    v10,
                    1LL);
            if ( v12 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x800,
                (int)"shell\\shell32\\pinnedlist.cpp",
                (const char *)(unsigned int)v12);
          }
          std::wstring::_Tidy_deallocate(v23);
          --v8;
          v7 -= 8LL;
          v5 = (unsigned int)(v5 - 1);
        }
        while ( (int)v5 >= 0 );
      }
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v24);
      v13 = 0;
      if ( v19 )
      {
        v14 = 0LL;
        do
        {
          CoTaskMemFree(*((LPVOID *)pv + v14));
          v14 = ++v13;
        }
        while ( v13 < v19 );
      }
      if ( pv )
      {
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      v19 = 0LL;
      v21 = 0LL;
      TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity::~TaskbarLayoutPrependDefaultActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity *)v24);
      return 0LL;
    }
    else
    {
      wil::details::lambda_call__lambda_12230e5513a56c0f61293984e99e8b28___::_lambda_call__lambda_12230e5513a56c0f61293984e99e8b28___(&p_pv);
      CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>::~CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>((__int64)&pv);
      TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity::~TaskbarLayoutPrependDefaultActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity *)v24);
      return 2147947423LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7DD,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)PidlsFromTaskbarLayout);
    CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>::~CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>((__int64)&pv);
    TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity::~TaskbarLayoutPrependDefaultActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity *)v24);
    return v3;
  }
}
