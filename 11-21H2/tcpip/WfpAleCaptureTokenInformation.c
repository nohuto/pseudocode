/*
 * XREFs of WfpAleCaptureTokenInformation @ 0x1C008C0DC
 * Callers:
 *     WfpAleCaptureSecurityInformation @ 0x1C0060D38 (WfpAleCaptureSecurityInformation.c)
 * Callees:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0061304 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleCaptureTokenId @ 0x1C008C204 (WfpAleCaptureTokenId.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleCaptureTokenInformation(HANDLE TokenHandle, _QWORD *a2)
{
  NTSTATUS v4; // eax
  __int64 v5; // rcx
  HANDLE v6; // rdi
  __int64 v7; // rbx
  __int64 v9; // rax
  __int64 v10; // [rsp+40h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp-20h] BYREF
  __int128 v13; // [rsp+58h] [rbp-18h] BYREF

  v12 = 0LL;
  Handle = 0LL;
  LOBYTE(v10) = 1;
  v13 = 0LL;
  v4 = ObOpenObjectByPointer(TokenHandle, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &Handle);
  if ( v4 )
  {
    v9 = WfpReportSysErrorAsNtStatus(v5, (int)"ObOpenObjectByPointer", v4);
    v7 = v9;
    if ( v9 )
    {
      WfpReportError(v9, (int)"WfpAleOpenTokenObjectByPointer");
LABEL_14:
      WfpReportError(v7, (int)"WfpAleCaptureTokenInformation");
      return v7;
    }
    v6 = 0LL;
  }
  else
  {
    v6 = Handle;
  }
  v7 = WfpAleCaptureTokenId(TokenHandle, &v13);
  if ( !v7 )
  {
    v7 = WfpAleAcquireTokenInformationFromToken(TokenHandle, v6, &v13, &v12, &v10);
    if ( !v7 )
      *a2 = v12;
  }
  if ( v6 && (_BYTE)v10 )
    ObCloseHandle(v6, 0);
  if ( v7 )
    goto LABEL_14;
  return v7;
}
