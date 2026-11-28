/*
 * XREFs of WfpAlepCalloutsRegister @ 0x1C00C228C
 * Callers:
 *     WfpAleInitialize @ 0x1C00C267C (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     WfpAlepCalloutsUnregister @ 0x1C0171194 (WfpAlepCalloutsUnregister.c)
 */

__int64 WfpAlepCalloutsRegister()
{
  __int64 v0; // rbx
  _UNKNOWN **v1; // rsi
  unsigned __int64 v2; // rdi
  __int128 v3; // xmm0
  int v4; // eax
  __int64 v5; // rcx
  __int64 v7; // rsi
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+30h] [rbp-38h]
  int v10; // [rsp+34h] [rbp-34h]
  __int64 v11; // [rsp+38h] [rbp-30h]
  void *v12; // [rsp+40h] [rbp-28h]
  __int64 v13; // [rsp+48h] [rbp-20h]

  v0 = 0LL;
  v1 = &off_1C01DB1A8;
  v8 = 0uLL;
  v2 = 0LL;
  v10 = 0;
  v13 = 0LL;
  while ( 1 )
  {
    v3 = *(_OWORD *)*(v1 - 1);
    v11 = (__int64)*v1;
    v12 = v1[1];
    v9 = *((_DWORD *)v1 + 4);
    v8 = v3;
    v4 = FwpsCalloutRegisterWithoutDevice0(&v8, 0LL);
    if ( v4 < 0 )
      break;
    ++v2;
    v1 += 4;
    if ( v2 >= 0x14 )
      return v0;
  }
  v7 = WfpReportSysErrorAsNtStatus(v5, (int)"FwpsCalloutRegisterWithoutDevice0", v4);
  if ( v7 )
  {
    WfpAlepCalloutsUnregister(v2);
    WfpReportError(v7, (int)"WfpAlepCalloutsRegister");
  }
  return v7;
}
