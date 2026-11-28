/*
 * XREFs of ?_LaunchCloudExperienceHostModalForCredentialReset@@YAJPEAUIHostAppManager@@PEBGK_N@Z @ 0x18042CFC8
 * Callers:
 *     ?LaunchCloudExperienceHostForCredentialReset@@YAJPEBG_N@Z @ 0x18042BCD0 (-LaunchCloudExperienceHostForCredentialReset@@YAJPEBG_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::ScopeExitFn__lambda_a5dc79077fabb1d93c54462d1c75d86f___::_ScopeExitFn__lambda_a5dc79077fabb1d93c54462d1c75d86f___ @ 0x1800D691C (wil--details--ScopeExitFn__lambda_a5dc79077fabb1d93c54462d1c75d86f___--_ScopeExitFn__lambda_a5dc.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetCloudExperienceHostResult@@YA?AW4CloudExperienceHostResult@@XZ @ 0x18042ABC4 (-GetCloudExperienceHostResult@@YA-AW4CloudExperienceHostResult@@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _LaunchCloudExperienceHostModalForCredentialReset(
        struct IHostAppManager *a1,
        const unsigned __int16 *a2,
        int a3,
        unsigned __int8 a4)
{
  int v4; // esi
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  NTSTATUS v10; // eax
  int CloudExperienceHostResult; // eax
  int v12; // ecx
  NTSTATUS v13; // eax
  struct IHostAppManager *v15; // [rsp+30h] [rbp-18h] BYREF
  char v16; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  const unsigned __int16 *v18; // [rsp+58h] [rbp+10h] BYREF
  int Buffer; // [rsp+60h] [rbp+18h] BYREF

  Buffer = a3;
  v18 = a2;
  v4 = a4;
  v6 = (*(__int64 (__fastcall **)(struct IHostAppManager *))(*(_QWORD *)a1 + 24LL))(a1);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v15 = a1;
    v16 = 1;
    v8 = (*(__int64 (__fastcall **)(struct IHostAppManager *, _QWORD))(*(_QWORD *)a1 + 40LL))(a1, 0LL);
    v7 = v8;
    if ( v8 >= 0 )
    {
      Buffer = 2;
      v10 = RtlPublishWnfStateData(WNF_NGC_PIN_RESET_SCENARIO_STATE_CHANGE, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x107,
          (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
          (const char *)(unsigned int)v10);
      v8 = (*(__int64 (__fastcall **)(struct IHostAppManager *, __int64))(*(_QWORD *)a1 + 48LL))(a1, 0xFFFFFFFFLL);
      v7 = v8;
      if ( v8 >= 0 )
      {
        CloudExperienceHostResult = GetCloudExperienceHostResult();
        if ( CloudExperienceHostResult )
        {
          v12 = 5;
          if ( (unsigned int)(CloudExperienceHostResult - 2) > 1 )
            v12 = 16;
        }
        else
        {
          v12 = (v4 ^ 1) + 3;
        }
        LODWORD(v18) = v12;
        v13 = RtlPublishWnfStateData(WNF_NGC_PIN_RESET_SCENARIO_STATE_CHANGE, 0LL, &v18, 4u, 0LL) | 0x10000000;
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x11D,
            (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
            (const char *)(unsigned int)v13);
        v7 = 0;
        goto LABEL_17;
      }
      v9 = 265LL;
    }
    else
    {
      v9 = 260LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v8);
LABEL_17:
    wil::details::ScopeExitFn__lambda_a5dc79077fabb1d93c54462d1c75d86f___::_ScopeExitFn__lambda_a5dc79077fabb1d93c54462d1c75d86f___(&v15);
    return v7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xFF,
    (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
