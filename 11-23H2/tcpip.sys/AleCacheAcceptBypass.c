/*
 * XREFs of AleCacheAcceptBypass
 * Callers:
 *     WfpAleAuthorizeAccept
 *     WfpAleAuthorizeReceive
 * Callees:
 *     __security_check_cookie
 *     BuildEnumConditions
 *     GetFlagsField
 *     WfpReportError
 *     WPP_SF_Dd
 */

__int64 __fastcall AleCacheAcceptBypass(int a1, unsigned __int16 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned int v8; // edi
  __int64 v9; // rdi
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  __int64 v12; // rcx
  __int16 FlagsField; // ax
  __int64 v14; // r8
  int v15; // r9d
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  unsigned __int16 v23; // dx
  __int64 v24; // [rsp+20h] [rbp-E0h]
  int v25; // [rsp+70h] [rbp-90h] BYREF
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
  {
    goto LABEL_2;
  }
  v12 = *(_QWORD *)(a3 + 488);
  v8 = 1;
  v27 = v12 + 208;
  LODWORD(v26) = *(_DWORD *)(v12 + 72);
  BuildEnumConditions(
    a2,
    a6,
    (__int64)&v26,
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
    &v25);
  FlagsField = GetFlagsField(a2);
  v32[4 * v14] = FlagsField;
  v16 = *(_DWORD *)(a6 + 44);
  *(_DWORD *)&v32[4 * v14 + 4] = 3;
  v17 = 3LL * (unsigned int)(v15 + 1);
  *(_DWORD *)&v32[4 * v14 + 8] = v16;
  *(_DWORD *)&v32[4 * v14 + 2] = 0;
  v18 = *(_QWORD *)(a5 + 48);
  v32[4 * v17] = 18;
  *(_DWORD *)&v32[4 * v17 + 4] = 4;
  *(_QWORD *)&v32[4 * v17 + 8] = a5 + 16;
  *(_DWORD *)&v32[4 * v17 + 2] = 0;
  v19 = 3LL * (unsigned int)(v15 + 2);
  v32[4 * v19] = 20;
  *(_DWORD *)&v32[4 * v19 + 4] = 3;
  *(_DWORD *)&v32[4 * v19 + 8] = *(_DWORD *)(v18 + 24);
  *(_DWORD *)&v32[4 * v19 + 2] = 0;
  v20 = 3LL * (unsigned int)(v15 + 3);
  v32[4 * v20] = 19;
  *(_DWORD *)&v32[4 * v20 + 4] = 3;
  v21 = *(_DWORD *)(v18 + 20);
  DWORD2(v29) = -1;
  *(_DWORD *)&v32[4 * v20 + 8] = v21;
  *(_DWORD *)&v32[4 * v20 + 2] = 0;
  v22 = 3LL * (unsigned int)(v15 + 4);
  v32[4 * v22] = 31;
  *(_DWORD *)&v32[4 * v22 + 4] = 4;
  *(_QWORD *)&v32[4 * v22 + 8] = a5 + 80;
  *(_DWORD *)&v32[4 * v22 + 2] = 0;
  *(_QWORD *)&v29 = v32;
  *(_QWORD *)((char *)&v28 + 4) = 0x200000001LL;
  LOWORD(v28) = a2;
  HIDWORD(v28) = v15 + 5;
  if ( a1 != 1 )
  {
LABEL_2:
    v8 = 0;
  }
  v9 = KfdCheckAndCacheAcceptBypass(a2, v8, a6, (__int64)&v28, (__int64)v30);
  if ( !v9 )
  {
    if ( LODWORD(v30[0]) == 4098 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 5u
        || (WPP_GLOBAL_Control->Flags[0] & 0x10000) == 0 )
      {
        goto LABEL_20;
      }
      v23 = 17;
LABEL_19:
      LODWORD(v24) = *(unsigned __int8 *)(a6 + 26);
      WPP_SF_Dd(
        v10->Logger,
        v23,
        (__int64)&WPP_e08e2e85f92c3aae5d647f999b566726_Traceguids,
        *(unsigned __int16 *)(a6 + 24),
        v24);
LABEL_20:
      KfdQueueLruCleanupWorkItem();
      return v9;
    }
    if ( LODWORD(v30[0]) == 7 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
      {
        v23 = 18;
        goto LABEL_19;
      }
    }
  }
  KfdQueueLruCleanupWorkItem();
  if ( v9 )
  {
    WfpReportError(v9, "AleCacheAcceptBypass");
  }
  return v9;
}
