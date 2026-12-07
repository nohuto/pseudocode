/*
 * XREFs of _lambda_dfedead1bfc1a55fc24734e0b1a80bf5_::operator()
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_dfedead1bfc1a55fc24734e0b1a80bf5__&_::Run
 * Callees:
 *     ??$CaptureInputDesktopForLockScreenResult@W40@AEBK@WinlogonProvider@@SAX$$QEAW4CaptureInputDesktopForLockScreenResult@@AEBK@Z
 *     ??$CaptureInputDesktopForLockScreenResult@W40@H@WinlogonProvider@@SAX$$QEAW4CaptureInputDesktopForLockScreenResult@@$$QEAH@Z
 *     ?SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z
 */

int __fastcall lambda_dfedead1bfc1a55fc24734e0b1a80bf5_::operator()(char **a1, __int64 a2, __int64 a3, int *a4)
{
  char *v4; // rax
  char v5; // dl
  CSession *v6; // rcx
  LSTATUS v7; // eax
  LSTATUS v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+38h] [rbp+10h] BYREF

  v4 = *a1;
  v5 = **a1;
  if ( !v5 || (v4 = a1[1], v5 == v4[396]) )
  {
    v6 = (CSession *)a1[1];
    if ( v5 != *((_BYTE *)v6 + 396) )
    {
      *((_BYTE *)v6 + 396) = v5;
      CSession::SetInputDesktopCapturedBeforeLockAction(v6, 0, a3, a4);
      v7 = RegDeleteKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\VolatileData",
             0,
             0);
      v10 = 3;
      v9 = v7;
      LODWORD(v4) = WinlogonProvider::CaptureInputDesktopForLockScreenResult<enum CaptureInputDesktopForLockScreenResult,unsigned long const &>(
                      (char *)&v10,
                      &v9);
    }
  }
  else
  {
    v9 = 0;
    v4[396] = v5;
    v10 = 2;
    LODWORD(v4) = WinlogonProvider::CaptureInputDesktopForLockScreenResult<enum CaptureInputDesktopForLockScreenResult,int>(
                    (char *)&v10,
                    &v9);
  }
  return (int)v4;
}
