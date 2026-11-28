/*
 * XREFs of _lambda_4c144d0472278951df3f38dffae13bc2_::operator() @ 0x180208F40
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4c144d0472278951df3f38dffae13bc2__&_::Run @ 0x18020ADA0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4c144d0472278951df3f38dffae13bc2__-_--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$EnterpriseChromeEDPGlyphStateChange@W4BadgeState@@_N@EnterpriseChromeTelemetry@EnterpriseChrome@@SAX$$QEAW4BadgeState@@$$QEA_N@Z @ 0x180208A94 (--$EnterpriseChromeEDPGlyphStateChange@W4BadgeState@@_N@EnterpriseChromeTelemetry@EnterpriseChro.c)
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x18020A23C (-IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x18020B72C (-UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z.c)
 */

char __fastcall lambda_4c144d0472278951df3f38dffae13bc2_::operator()(__int64 a1)
{
  BadgeWindowController *v1; // rdi
  _DWORD *v3; // rax
  __int64 v4; // rsi
  int updated; // eax
  char v7[4]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+24h] [rbp-24h] BYREF
  _BYTE v9[16]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = *(BadgeWindowController **)a1;
  LODWORD(v3) = *(_DWORD *)(a1 + 40);
  if ( *(_DWORD *)(*(_QWORD *)a1 + 68LL) == (_DWORD)v3 )
  {
    v4 = *(_QWORD *)(a1 + 24);
    LOBYTE(v3) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4);
    if ( (_BYTE)v3 )
    {
      v3 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 88LL))(v4, v9);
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
            LOBYTE(v3) = BadgeWindowController::IsTargetView(v1, *(struct IApplicationView **)(a1 + 32));
            if ( (_BYTE)v3 )
            {
              updated = BadgeWindowController::UpdateBadgeState(v1, 0LL);
              if ( updated < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x32A,
                  (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
                  (const char *)(unsigned int)updated);
              v8 = 0;
              v7[0] = 1;
              LOBYTE(v3) = EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphStateChange<enum BadgeState,bool>(
                             &v8,
                             v7);
              *((_DWORD *)v1 + 17) = 0;
            }
          }
        }
      }
    }
  }
  return (char)v3;
}
