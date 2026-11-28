/*
 * XREFs of AleCacheConnectBypass @ 0x1C0047064
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C0049DAC (WfpAleAuthorizeConnect.c)
 * Callees:
 *     BuildEnumConditions @ 0x1C005D2F0 (BuildEnumConditions.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     WPP_SF_dd @ 0x1C012A1C8 (WPP_SF_dd.c)
 */

__int64 __fastcall AleCacheConnectBypass(int a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rdx
  __int64 v8; // rdi
  PDEVICE_OBJECT v9; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  int v13; // [rsp+70h] [rbp-90h] BYREF
  __int64 v14; // [rsp+78h] [rbp-88h] BYREF
  __int64 v15; // [rsp+80h] [rbp-80h]
  __int128 v16; // [rsp+88h] [rbp-78h] BYREF
  __int128 v17; // [rsp+98h] [rbp-68h]
  _OWORD v18[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v19; // [rsp+C8h] [rbp-38h]
  _BYTE v20[224]; // [rsp+D0h] [rbp-30h] BYREF

  v14 = 0LL;
  v13 = 0;
  LODWORD(v15) = 0;
  v19 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  memset(v18, 0, sizeof(v18));
  if ( !a1 )
    goto LABEL_2;
  v11 = *(_QWORD *)(a3 + 488);
  v15 = v11 + 184;
  LODWORD(v14) = *(_DWORD *)(v11 + 72);
  BuildEnumConditions(
    a2,
    a4,
    (unsigned int)&v14,
    *(_QWORD *)(a4 + 32),
    a4 + 40,
    0LL,
    *(_BYTE *)(a4 + 26),
    0,
    *(_WORD *)(a4 + 24),
    0,
    0,
    0,
    (__int64)v20,
    (__int64)&v13);
  DWORD2(v17) = -1;
  v7 = 1LL;
  *(_QWORD *)&v17 = v20;
  HIDWORD(v16) = v13;
  *(_QWORD *)((char *)&v16 + 4) = 0x200000001LL;
  LOWORD(v16) = a2;
  if ( a1 != 1 )
LABEL_2:
    v7 = 0LL;
  v8 = KfdCheckAndCacheConnectBypass(a2, v7, a4, &v16, v18);
  if ( !v8 )
  {
    if ( LODWORD(v18[0]) == 4098 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
      {
        goto LABEL_20;
      }
      v12 = 15LL;
LABEL_19:
      WPP_SF_dd(
        *((_QWORD *)v9 + 3),
        v12,
        &WPP_58814371c48b38770a2e251bc32bb49d_Traceguids,
        *(unsigned __int16 *)(a4 + 24),
        *(unsigned __int8 *)(a4 + 26));
LABEL_20:
      KfdQueueLruCleanupWorkItem();
      return v8;
    }
    if ( LODWORD(v18[0]) == 7 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v12 = 16LL;
        goto LABEL_19;
      }
    }
  }
  KfdQueueLruCleanupWorkItem();
  if ( v8 )
    WfpReportError(v8, "AleCacheConnectBypass");
  return v8;
}
