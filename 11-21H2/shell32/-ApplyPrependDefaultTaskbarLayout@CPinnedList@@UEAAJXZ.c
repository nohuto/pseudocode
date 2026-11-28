/*
 * XREFs of ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ @ 0x1804F8E40
 * Callers:
 *     <none>
 * Callees:
 *     ?ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z @ 0x1800315DC (-ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetPidlsFromTaskbarLayout @ 0x1800CEFC0 (GetPidlsFromTaskbarLayout.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180216708 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SAX$$QEAW4FailureCases@1@@Z @ 0x1804F7ABC (--$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvid.c)
 *     ??$_Integral_to_string@GH@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@H@Z @ 0x1804F7FEC (--$_Integral_to_string@GH@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@0@H@.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1804F81A8 (--0-$ActivityBase@VTaskbarLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProv.c)
 *     ??1TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ @ 0x1804F88C4 (--1TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXXZ @ 0x1804FFB10 (-StartActivity@TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1804FFDCC (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsP.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPinnedList::ApplyPrependDefaultTaskbarLayout(CPinnedList *this)
{
  int PidlsFromTaskbarLayout; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdi
  char *v5; // rsi
  int v6; // r14d
  _QWORD *v7; // rbx
  struct _ITEMIDLIST_RELATIVE *v8; // rcx
  const WCHAR *v9; // r8
  __int64 v10; // rbx
  int v11; // eax
  int v12; // eax
  unsigned int v13; // edi
  __int64 v14; // rcx
  _QWORD v16[2]; // [rsp+38h] [rbp-D0h] BYREF
  int v17; // [rsp+48h] [rbp-C0h]
  __int64 v18; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v20; // [rsp+60h] [rbp-A8h]
  __int64 v21; // [rsp+68h] [rbp-A0h]
  __int64 v22; // [rsp+70h] [rbp-98h]
  _QWORD v23[4]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v24[40]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  wil::ActivityBase<TaskbarLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v24);
  v24[0] = &TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity::`vftable';
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity::StartActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity *)v24);
  pv = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  PidlsFromTaskbarLayout = GetPidlsFromTaskbarLayout(3u, &pv, &v18, 0LL);
  v3 = PidlsFromTaskbarLayout;
  if ( PidlsFromTaskbarLayout >= 0 )
  {
    v16[1] = &pv;
    LOBYTE(v17) = 1;
    if ( (_DWORD)v18 )
    {
      v4 = (int)v20 - 1;
      if ( (int)v20 - 1 >= 0 )
      {
        v5 = (char *)this + 8;
        v6 = v20;
        do
        {
          std::_Integral_to_string<unsigned short,int>((char *)v23, v6);
          v7 = pv;
          v8 = (struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)pv + v4);
          *((_QWORD *)pv + v4) = 0LL;
          v9 = (const WCHAR *)v23;
          if ( v23[3] >= 8uLL )
            v9 = (const WCHAR *)v23[0];
          v7[v4] = ILAppendHiddenStringW(v8, -1091633107, v9);
          v10 = *((_QWORD *)pv + v4);
          if ( !(*(unsigned int (__fastcall **)(CPinnedList *, __int64))(*(_QWORD *)this + 72LL))(this, v10) )
          {
            v11 = (*(__int64 (__fastcall **)(char *, __int64, _QWORD, __int64))(*(_QWORD *)v5 + 128LL))(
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
          if ( (*(unsigned int (__fastcall **)(char *, _QWORD, __int64, __int64))(*(_QWORD *)v5 + 128LL))(
                 (char *)this + 8,
                 0LL,
                 v10,
                 37LL) )
          {
            LODWORD(v16[0]) = 7;
            ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::FailureEvent<enum ProgrammableTaskbarTelemetry::FailureCases>((char *)v16);
          }
          else
          {
            v12 = (*(__int64 (__fastcall **)(char *, __int64, __int64))(*(_QWORD *)v5 + 128LL))(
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
          std::wstring::_Tidy_deallocate((__int64)v23);
          --v6;
          --v4;
        }
        while ( v4 >= 0 );
      }
      wil::ActivityBase<TaskbarLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v24);
      v3 = 0;
    }
    else
    {
      v3 = -2147019873;
    }
    v13 = 0;
    if ( v20 )
    {
      v14 = 0LL;
      do
      {
        CoTaskMemFree(*((LPVOID *)pv + v14));
        v14 = ++v13;
      }
      while ( v13 < v20 );
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7DD,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)PidlsFromTaskbarLayout);
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v20 = 0LL;
  v22 = 0LL;
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity::~TaskbarLayoutPrependDefaultActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity *)v24);
  return v3;
}
