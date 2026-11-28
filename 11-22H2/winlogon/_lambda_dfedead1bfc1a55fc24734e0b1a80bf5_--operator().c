/*
 * XREFs of _lambda_dfedead1bfc1a55fc24734e0b1a80bf5_::operator() @ 0x14000702C
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_dfedead1bfc1a55fc24734e0b1a80bf5__&_::Run @ 0x140007010 (wil--details--functor_wrapper_void__lambda_dfedead1bfc1a55fc24734e0b1a80bf5__-_--Run.c)
 * Callees:
 *     ?SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z @ 0x140007160 (-SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z.c)
 *     ??$CaptureInputDesktopForLockScreenResult@W40@AEBK@WinlogonProvider@@SAX$$QEAW4CaptureInputDesktopForLockScreenResult@@AEBK@Z @ 0x140007464 (--$CaptureInputDesktopForLockScreenResult@W40@AEBK@WinlogonProvider@@SAX$$QEAW4CaptureInputDeskt.c)
 *     ??$CaptureInputDesktopForLockScreenResult@W40@H@WinlogonProvider@@SAX$$QEAW4CaptureInputDesktopForLockScreenResult@@$$QEAH@Z @ 0x1400075C4 (--$CaptureInputDesktopForLockScreenResult@W40@H@WinlogonProvider@@SAX$$QEAW4CaptureInputDesktopF.c)
 */

char *__fastcall lambda_dfedead1bfc1a55fc24734e0b1a80bf5_::operator()(char **a1)
{
  char *result; // rax
  char v2; // dl
  CSession *v3; // rcx
  LSTATUS v4; // eax
  LSTATUS v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+38h] [rbp+10h] BYREF

  result = *a1;
  v2 = **a1;
  if ( !v2 || (result = a1[1], v2 == result[396]) )
  {
    v3 = (CSession *)a1[1];
    if ( v2 != *((_BYTE *)v3 + 396) )
    {
      *((_BYTE *)v3 + 396) = v2;
      CSession::SetInputDesktopCapturedBeforeLockAction(v3, 0);
      v4 = RegDeleteKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\VolatileData",
             0,
             0);
      v6 = 3;
      v5 = v4;
      return (char *)WinlogonProvider::CaptureInputDesktopForLockScreenResult<enum CaptureInputDesktopForLockScreenResult,unsigned long const &>(
                       &v6,
                       &v5);
    }
  }
  else
  {
    v5 = 0;
    result[396] = v2;
    v6 = 2;
    return (char *)WinlogonProvider::CaptureInputDesktopForLockScreenResult<enum CaptureInputDesktopForLockScreenResult,int>(
                     &v6,
                     &v5);
  }
  return result;
}
