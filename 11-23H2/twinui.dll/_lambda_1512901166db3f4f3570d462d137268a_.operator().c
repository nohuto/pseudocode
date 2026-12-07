/*
 * XREFs of _lambda_1512901166db3f4f3570d462d137268a_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1512901166db3f4f3570d462d137268a__&_::Run
 * Callees:
 *     ??$EnterpriseChromeEDPGlyphStateChange@W4BadgeState@@_N@EnterpriseChromeTelemetry@EnterpriseChrome@@SAX$$QEAW4BadgeState@@$$QEA_N@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall lambda_1512901166db3f4f3570d462d137268a_::operator()(__int64 a1)
{
  BadgeWindowController *v1; // rdi
  _DWORD *v3; // rax
  __int64 v4; // rsi
  __int64 v5; // r8
  int *v6; // r9
  __int64 v7; // r8
  int *v8; // r9
  int updated; // eax
  unsigned __int8 v11[4]; // [rsp+20h] [rbp-28h] BYREF
  int v12; // [rsp+24h] [rbp-24h] BYREF
  _BYTE v13[16]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = *(BadgeWindowController **)a1;
  LODWORD(v3) = *(_DWORD *)(a1 + 40);
  if ( *(_DWORD *)(*(_QWORD *)a1 + 60LL) == (_DWORD)v3 )
  {
    v4 = *(_QWORD *)(a1 + 24);
    LOBYTE(v3) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4);
    if ( (_BYTE)v3 )
    {
      v3 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 88LL))(v4, v13);
      if ( *v3 == *(_DWORD *)(a1 + 8)
        && v3[1] == *(_DWORD *)(a1 + 12)
        && v3[2] == *(_DWORD *)(a1 + 16)
        && v3[3] == *(_DWORD *)(a1 + 20) )
      {
        LODWORD(v3) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 64LL))(v4);
        if ( (_DWORD)v3 == 1 )
        {
          LOBYTE(v3) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 48LL))(v4);
          if ( !(_BYTE)v3 )
          {
            LOBYTE(v3) = BadgeWindowController::IsTargetView(v1, *(struct IUnknown **)(a1 + 32), v5, v6);
            if ( (_BYTE)v3 )
            {
              updated = BadgeWindowController::UpdateBadgeState(v1, 0, v7, v8);
              if ( updated < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  831LL,
                  (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
                  (const char *)(unsigned int)updated);
              }
              v12 = 0;
              v11[0] = 1;
              LOBYTE(v3) = EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphStateChange<enum BadgeState,bool>(
                             &v12,
                             v11);
              *((_DWORD *)v1 + 15) = 0;
            }
          }
        }
      }
    }
  }
  return (char)v3;
}
