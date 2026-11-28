/*
 * XREFs of WfpAlepCalloutsRegister @ 0x1C00B6570
 * Callers:
 *     WfpAleInitialize @ 0x1C00B6A04 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     WfpAlepCalloutsUnregister @ 0x1C0162E30 (WfpAlepCalloutsUnregister.c)
 */

__int64 WfpAlepCalloutsRegister()
{
  __int64 v0; // rdi
  _UNKNOWN **v1; // rsi
  unsigned __int64 v2; // rbx
  __int128 v3; // xmm0
  int v4; // eax
  __int64 v5; // rcx
  __int128 v7; // [rsp+20h] [rbp-48h] BYREF
  int v8; // [rsp+30h] [rbp-38h]
  int v9; // [rsp+34h] [rbp-34h]
  __int64 v10; // [rsp+38h] [rbp-30h]
  void *v11; // [rsp+40h] [rbp-28h]
  __int64 v12; // [rsp+48h] [rbp-20h]

  v0 = 0LL;
  v1 = &off_1C01D21E8;
  v9 = 0;
  v12 = 0LL;
  v2 = 0LL;
  while ( 1 )
  {
    v3 = *(_OWORD *)*(v1 - 1);
    v10 = (__int64)*v1;
    v11 = v1[1];
    v8 = *((_DWORD *)v1 + 4);
    v7 = v3;
    v4 = FwpsCalloutRegisterWithoutDevice0(&v7, 0LL);
    if ( v4 < 0 )
      break;
    ++v2;
    v1 += 4;
    if ( v2 >= 0x12 )
      return v0;
  }
  v0 = WfpReportSysErrorAsNtStatus(v5, (int)"FwpsCalloutRegisterWithoutDevice0", v4);
  if ( v0 )
  {
    WfpAlepCalloutsUnregister(v2);
    WfpReportError(v0, (int)"WfpAlepCalloutsRegister");
  }
  return v0;
}
