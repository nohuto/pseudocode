/*
 * XREFs of ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z
 *     ??$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SAX$$QEAW4FailureCases@1@@Z
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$CCoSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@@@QEAA@XZ
 *     ??1TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _CacheAppOrderInIDList
 *     _guard_xfg_dispatch_icall_nop
 *     GetPidlsFromTaskbarLayout
 *     wil::details::lambda_call__lambda_12230e5513a56c0f61293984e99e8b28___::_lambda_call__lambda_12230e5513a56c0f61293984e99e8b28___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPinnedList::ApplyPrependDefaultTaskbarLayout(CPinnedList *this)
{
  int PidlsFromTaskbarLayout; // eax
  int v3; // edx
  unsigned int v4; // ebx
  __int64 v6; // rbx
  char *v7; // rsi
  __int64 v8; // r14
  signed int v9; // edi
  _WORD *v10; // rax
  __int64 v11; // r15
  int v12; // eax
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rcx
  int v16; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID *p_pv; // [rsp+38h] [rbp-C8h] BYREF
  char v18; // [rsp+40h] [rbp-C0h]
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v20; // [rsp+50h] [rbp-B0h]
  __int64 v21; // [rsp+58h] [rbp-A8h]
  __int64 v22; // [rsp+60h] [rbp-A0h]
  int v23; // [rsp+68h] [rbp-98h] BYREF
  WCHAR v24[16]; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v25[45]; // [rsp+90h] [rbp-70h] BYREF
  _WORD v26[3]; // [rsp+1FAh] [rbp+FAh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v25,
    (__int64)"TaskbarLayoutPrependDefaultActivity");
  v25[0] = (volatile signed __int32 *)&TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity::`vftable';
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity::StartActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity *)v25);
  pv = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  PidlsFromTaskbarLayout = GetPidlsFromTaskbarLayout(3u, &pv, &v23, 0LL);
  v4 = PidlsFromTaskbarLayout;
  if ( PidlsFromTaskbarLayout >= 0 )
  {
    p_pv = &pv;
    v18 = 1;
    if ( v23 )
    {
      v6 = (unsigned int)(v20 - 1);
      if ( (int)v20 - 1 >= 0 )
      {
        v7 = (char *)this + 8;
        v8 = 8LL * (int)v6;
        v9 = v20;
        do
        {
          if ( v9 >= 0 )
          {
            v10 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v26, v9);
          }
          else
          {
            v10 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v26, -v9) - 1;
            *v10 = 45;
          }
          std::wstring::wstring((__int64)v24, v10, v26);
          CacheAppOrderInIDList(
            *(struct _ITEMIDLIST_RELATIVE **)((char *)pv + v8),
            v24,
            (struct _ITEMIDLIST_RELATIVE **)pv + v6);
          v11 = *(_QWORD *)((char *)pv + v8);
          if ( !(*(unsigned int (__fastcall **)(CPinnedList *, __int64))(*(_QWORD *)this + 72LL))(this, v11) )
          {
            v12 = (*(__int64 (__fastcall **)(char *, __int64, _QWORD, __int64))(*(_QWORD *)v7 + 128LL))(
                    (char *)this + 8,
                    v11,
                    0LL,
                    37LL);
            if ( v12 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                2041LL,
                (__int64)"shell\\shell32\\pinnedlist.cpp",
                (const char *)(unsigned int)v12);
            }
          }
          if ( (*(unsigned int (__fastcall **)(char *, _QWORD, __int64, __int64))(*(_QWORD *)v7 + 128LL))(
                 (char *)this + 8,
                 0LL,
                 v11,
                 37LL) )
          {
            v16 = 7;
            ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::FailureEvent<enum ProgrammableTaskbarTelemetry::FailureCases>((char *)&v16);
          }
          else
          {
            v13 = (*(__int64 (__fastcall **)(char *, __int64, __int64))(*(_QWORD *)v7 + 128LL))(
                    (char *)this + 8,
                    v11,
                    1LL);
            if ( v13 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                2048LL,
                (__int64)"shell\\shell32\\pinnedlist.cpp",
                (const char *)(unsigned int)v13);
            }
          }
          std::wstring::_Tidy_deallocate((__int64)v24);
          --v9;
          v8 -= 8LL;
          v6 = (unsigned int)(v6 - 1);
        }
        while ( (int)v6 >= 0 );
      }
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v25,
        v3);
      v14 = 0;
      if ( v20 )
      {
        v15 = 0LL;
        do
        {
          CoTaskMemFree(*((LPVOID *)pv + v15));
          v15 = ++v14;
        }
        while ( v14 < v20 );
      }
      if ( pv )
      {
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      v20 = 0LL;
      v22 = 0LL;
      TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity::~TaskbarLayoutPrependDefaultActivity(v25);
      return 0LL;
    }
    else
    {
      wil::details::lambda_call__lambda_12230e5513a56c0f61293984e99e8b28___::_lambda_call__lambda_12230e5513a56c0f61293984e99e8b28___(&p_pv);
      CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>::~CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>((__int64)&pv);
      TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity::~TaskbarLayoutPrependDefaultActivity(v25);
      return 2147947423LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2013LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)PidlsFromTaskbarLayout);
    CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>::~CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>((__int64)&pv);
    TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity::~TaskbarLayoutPrependDefaultActivity(v25);
    return v4;
  }
}
