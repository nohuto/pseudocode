/*
 * XREFs of ?ApplyAppendDefaultTaskbarLayout@CPinnedList@@UEAAJXZ @ 0x180138730
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18002CF00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18008F3B0 (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProv.c)
 *     GetPidlsFromTaskbarLayout @ 0x180091360 (GetPidlsFromTaskbarLayout.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1TaskbarLayoutAppendDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ @ 0x180138640 (--1TaskbarLayoutAppendDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TaskbarLayoutAppendDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXXZ @ 0x18013A0C0 (-StartActivity@TaskbarLayoutAppendDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$CCoSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@@@QEAA@XZ @ 0x180336F98 (--1-$CCoSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V-$CSimpleArrayStandardCompareHelper@U_tagprope.c)
 *     ??$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SAX$$QEAW4FailureCases@1@@Z @ 0x180590ED4 (--$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvid.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18059804C (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsP.c)
 *     _CacheAppOrderInIDList @ 0x1805989E0 (_CacheAppOrderInIDList.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x18059A928 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPinnedList::ApplyAppendDefaultTaskbarLayout(CPinnedList *this)
{
  unsigned int v2; // edi
  int PidlsFromTaskbarLayout; // eax
  unsigned int v4; // ebx
  unsigned int v6; // r13d
  __int64 v7; // r14
  __int64 v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v15; // [rsp+40h] [rbp-C0h]
  __int64 v16; // [rsp+48h] [rbp-B8h]
  __int64 v17; // [rsp+50h] [rbp-B0h]
  int v18; // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v19; // [rsp+60h] [rbp-A0h]
  char v20; // [rsp+68h] [rbp-98h]
  _QWORD v21[4]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v22[40]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    (__int64)"TaskbarLayoutAppendDefaultActivity");
  v22[0] = &TaskbarFlexibleLayoutTelemetry::TaskbarLayoutAppendDefaultActivity::`vftable';
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutAppendDefaultActivity::StartActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutAppendDefaultActivity *)v22);
  v2 = 0;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  PidlsFromTaskbarLayout = GetPidlsFromTaskbarLayout(3u, &v14, &v18, 0LL);
  v4 = PidlsFromTaskbarLayout;
  if ( PidlsFromTaskbarLayout >= 0 )
  {
    v19 = &v14;
    v20 = 1;
    if ( v18 )
    {
      v6 = 0;
      v7 = (int)v15;
      if ( (int)v15 > 0 )
      {
        v8 = 0LL;
        do
        {
          v9 = v6++;
          std::to_wstring(v21);
          CacheAppOrderInIDList(*(_QWORD *)(v14 + 8 * v8), v21, v14 + 8 * v9);
          v10 = *(_QWORD *)(v14 + 8 * v8);
          if ( (*(unsigned int (__fastcall **)(CPinnedList *, __int64))(*(_QWORD *)this + 72LL))(this, v10) == 1
            && (*(int (__fastcall **)(char *, _QWORD, __int64, __int64))(*((_QWORD *)this + 1) + 128LL))(
                 (char *)this + 8,
                 0LL,
                 v10,
                 37LL) < 0 )
          {
            v13 = 7;
            ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::FailureEvent<enum ProgrammableTaskbarTelemetry::FailureCases>(&v13);
          }
          std::wstring::_Tidy_deallocate(v21);
          ++v8;
        }
        while ( v8 < v7 );
      }
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v22);
      if ( v15 )
      {
        v11 = 0LL;
        do
        {
          CoTaskMemFree(*(LPVOID *)(v14 + 8 * v11));
          v11 = ++v2;
        }
        while ( v2 < v15 );
      }
      CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>::~CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>(&v14);
      TaskbarFlexibleLayoutTelemetry::TaskbarLayoutAppendDefaultActivity::~TaskbarLayoutAppendDefaultActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutAppendDefaultActivity *)v22);
      return 0LL;
    }
    else
    {
      if ( v15 )
      {
        v12 = 0LL;
        do
        {
          CoTaskMemFree(*(LPVOID *)(v14 + 8 * v12));
          v12 = ++v2;
        }
        while ( v2 < v15 );
      }
      CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>::~CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>(&v14);
      TaskbarFlexibleLayoutTelemetry::TaskbarLayoutAppendDefaultActivity::~TaskbarLayoutAppendDefaultActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutAppendDefaultActivity *)v22);
      return 2147947423LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x813,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)PidlsFromTaskbarLayout);
    CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>::~CCoSimpleArray<_tagpropertykey,4294967294,CSimpleArrayStandardCompareHelper<_tagpropertykey>>(&v14);
    TaskbarFlexibleLayoutTelemetry::TaskbarLayoutAppendDefaultActivity::~TaskbarLayoutAppendDefaultActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutAppendDefaultActivity *)v22);
    return v4;
  }
}
