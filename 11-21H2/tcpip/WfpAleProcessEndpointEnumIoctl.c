/*
 * XREFs of WfpAleProcessEndpointEnumIoctl @ 0x1C0164070
 * Callers:
 *     WfpAleDispatchIo @ 0x1C00C2F8C (WfpAleDispatchIo.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpAleEnumEndpoints @ 0x1C015A874 (WfpAleEnumEndpoints.c)
 */

__int64 __fastcall WfpAleProcessEndpointEnumIoctl(_OWORD *a1, unsigned int a2, _DWORD *a3, int *a4)
{
  __int128 *v8; // rcx
  int v9; // r8d
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  int v14; // edx
  __int64 v15; // rbx
  int v17[4]; // [rsp+30h] [rbp-19h] BYREF
  _BYTE v18[80]; // [rsp+40h] [rbp-9h] BYREF
  int v19; // [rsp+B8h] [rbp+6Fh] BYREF

  memset(v18, 0, 0x4CuLL);
  v8 = 0LL;
  v19 = 0;
  if ( a2 )
  {
    if ( a2 < 0x50 )
    {
      v9 = -1073741811;
      goto LABEL_7;
    }
    v8 = (__int128 *)v18;
    v10 = a1[1];
    *(_OWORD *)v18 = *a1;
    v11 = a1[2];
    *(_OWORD *)&v18[16] = v10;
    v12 = a1[3];
    *(_OWORD *)&v18[32] = v11;
    v13 = a1[4];
    *(_OWORD *)&v18[48] = v12;
    *(_OWORD *)&v18[64] = v13;
  }
  v14 = *a4;
  if ( (unsigned int)(*a4 - 1) > 2 )
  {
    v17[0] = 4;
    v15 = WfpAleEnumEndpoints(v8, v14, v17, (__int64)a3, &v19);
    if ( v15 )
      goto LABEL_8;
    if ( *a4 )
      *a3 = v19;
    *a4 = v17[0];
    return v15;
  }
  v9 = -1073741789;
LABEL_7:
  v15 = WfpReportSysErrorAsNtStatus((__int64)v8, (int)"WfpAleProcessEndpointEnumIoctl", v9);
  if ( v15 )
LABEL_8:
    WfpReportError(v15, (int)"WfpAleProcessEndpointEnumIoctl");
  return v15;
}
