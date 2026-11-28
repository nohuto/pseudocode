/*
 * XREFs of AleCacheAcceptBypass @ 0x1C000F184
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C0010CF0 (WfpAleAuthorizeAccept.c)
 *     WfpAleAuthorizeReceive @ 0x1C0016D4C (WfpAleAuthorizeReceive.c)
 * Callees:
 *     BuildEnumConditions @ 0x1C005D2F0 (BuildEnumConditions.c)
 *     GetFlagsField @ 0x1C005D6CC (GetFlagsField.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     WPP_SF_dd @ 0x1C012A1C8 (WPP_SF_dd.c)
 */

__int64 __fastcall AleCacheAcceptBypass(int a1, unsigned __int16 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned int v8; // edi
  __int64 v9; // rdi
  PDEVICE_OBJECT v10; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int16 FlagsField; // ax
  __int64 v15; // r8
  int v16; // r9d
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rdx
  unsigned int v25; // [rsp+70h] [rbp-90h] BYREF
  __int64 v26; // [rsp+78h] [rbp-88h] BYREF
  __int64 v27; // [rsp+80h] [rbp-80h]
  __int128 v28; // [rsp+88h] [rbp-78h] BYREF
  __int128 v29; // [rsp+98h] [rbp-68h]
  _OWORD v30[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v31; // [rsp+C8h] [rbp-38h]
  _WORD v32[168]; // [rsp+D0h] [rbp-30h] BYREF

  v26 = 0LL;
  LODWORD(v27) = 0;
  v25 = 0;
  v31 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  memset(v30, 0, sizeof(v30));
  if ( !a1 )
    goto LABEL_2;
  v12 = *(_QWORD *)(a3 + 488);
  v8 = 1;
  v27 = v12 + 184;
  LODWORD(v26) = *(_DWORD *)(v12 + 72);
  BuildEnumConditions(
    a2,
    a6,
    (unsigned int)&v26,
    *(_QWORD *)(a6 + 72),
    a6 + 80,
    a4,
    *(_BYTE *)(a6 + 26),
    *(_WORD *)(a6 + 24),
    0,
    1,
    *(_DWORD *)(a6 + 64),
    1,
    (__int64)v32,
    (__int64)&v25);
  FlagsField = GetFlagsField(a2, v13, 3LL * v25);
  v32[4 * v15] = FlagsField;
  v17 = *(_DWORD *)(a6 + 44);
  *(_DWORD *)&v32[4 * v15 + 4] = 3;
  v18 = 3LL * (unsigned int)(v16 + 1);
  *(_DWORD *)&v32[4 * v15 + 8] = v17;
  *(_DWORD *)&v32[4 * v15 + 2] = 0;
  v19 = *(_QWORD *)(a5 + 48);
  v32[4 * v18] = 18;
  *(_DWORD *)&v32[4 * v18 + 4] = 4;
  *(_QWORD *)&v32[4 * v18 + 8] = a5 + 16;
  *(_DWORD *)&v32[4 * v18 + 2] = 0;
  v20 = 3LL * (unsigned int)(v16 + 2);
  v32[4 * v20] = 20;
  *(_DWORD *)&v32[4 * v20 + 4] = 3;
  *(_DWORD *)&v32[4 * v20 + 8] = *(_DWORD *)(v19 + 24);
  *(_DWORD *)&v32[4 * v20 + 2] = 0;
  v21 = 3LL * (unsigned int)(v16 + 3);
  v32[4 * v21] = 19;
  *(_DWORD *)&v32[4 * v21 + 4] = 3;
  v22 = *(_DWORD *)(v19 + 20);
  DWORD2(v29) = -1;
  *(_DWORD *)&v32[4 * v21 + 8] = v22;
  *(_DWORD *)&v32[4 * v21 + 2] = 0;
  v23 = 3LL * (unsigned int)(v16 + 4);
  v32[4 * v23] = 31;
  *(_DWORD *)&v32[4 * v23 + 4] = 4;
  *(_QWORD *)&v32[4 * v23 + 8] = a5 + 80;
  *(_DWORD *)&v32[4 * v23 + 2] = 0;
  *(_QWORD *)&v29 = v32;
  *(_QWORD *)((char *)&v28 + 4) = 0x200000001LL;
  LOWORD(v28) = a2;
  HIDWORD(v28) = v16 + 5;
  if ( a1 != 1 )
LABEL_2:
    v8 = 0;
  v9 = KfdCheckAndCacheAcceptBypass(a2, v8, a6, &v28, v30);
  if ( !v9 )
  {
    if ( LODWORD(v30[0]) == 4098 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
      {
        goto LABEL_20;
      }
      v24 = 17LL;
LABEL_19:
      WPP_SF_dd(
        *((_QWORD *)v10 + 3),
        v24,
        &WPP_58814371c48b38770a2e251bc32bb49d_Traceguids,
        *(unsigned __int16 *)(a6 + 24),
        *(unsigned __int8 *)(a6 + 26));
LABEL_20:
      KfdQueueLruCleanupWorkItem();
      return v9;
    }
    if ( LODWORD(v30[0]) == 7 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v24 = 18LL;
        goto LABEL_19;
      }
    }
  }
  KfdQueueLruCleanupWorkItem();
  if ( v9 )
    WfpReportError(v9, "AleCacheAcceptBypass");
  return v9;
}
