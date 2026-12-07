/*
 * XREFs of AleCacheConnectBypass
 * Callers:
 *     WfpAleAuthorizeConnect
 * Callees:
 *     __security_check_cookie
 *     BuildEnumConditions
 *     WfpReportError
 *     WPP_SF_Dd
 */

__int64 __fastcall AleCacheConnectBypass(int a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rdx
  __int64 v8; // rdi
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  __int64 v11; // rcx
  unsigned __int16 v12; // dx
  __int64 v13; // [rsp+20h] [rbp-E0h]
  int v14; // [rsp+70h] [rbp-90h] BYREF
  __int64 v15; // [rsp+78h] [rbp-88h] BYREF
  __int64 v16; // [rsp+80h] [rbp-80h]
  __int128 v17; // [rsp+88h] [rbp-78h] BYREF
  __int128 v18; // [rsp+98h] [rbp-68h]
  _OWORD v19[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v20; // [rsp+C8h] [rbp-38h]
  _BYTE v21[224]; // [rsp+D0h] [rbp-30h] BYREF

  v15 = 0LL;
  v14 = 0;
  LODWORD(v16) = 0;
  v20 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  memset(v19, 0, sizeof(v19));
  if ( !a1 )
  {
    goto LABEL_2;
  }
  v11 = *(_QWORD *)(a3 + 488);
  v16 = v11 + 208;
  LODWORD(v15) = *(_DWORD *)(v11 + 72);
  BuildEnumConditions(
    a2,
    a4,
    (__int64)&v15,
    *(_QWORD *)(a4 + 32),
    a4 + 40,
    0LL,
    *(_BYTE *)(a4 + 26),
    0,
    *(_WORD *)(a4 + 24),
    0,
    0,
    0,
    (__int64)v21,
    &v14);
  DWORD2(v18) = -1;
  v7 = 1LL;
  *(_QWORD *)&v18 = v21;
  HIDWORD(v17) = v14;
  *(_QWORD *)((char *)&v17 + 4) = 0x200000001LL;
  LOWORD(v17) = a2;
  if ( a1 != 1 )
  {
LABEL_2:
    v7 = 0LL;
  }
  v8 = KfdCheckAndCacheConnectBypass(a2, v7, a4, (__int64)&v17, (__int64)v19);
  if ( !v8 )
  {
    if ( LODWORD(v19[0]) == 4098 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 5u
        || (WPP_GLOBAL_Control->Flags[0] & 0x10000) == 0 )
      {
        goto LABEL_20;
      }
      v12 = 15;
LABEL_19:
      LODWORD(v13) = *(unsigned __int8 *)(a4 + 26);
      WPP_SF_Dd(
        v9->Logger,
        v12,
        (__int64)&WPP_e08e2e85f92c3aae5d647f999b566726_Traceguids,
        *(unsigned __int16 *)(a4 + 24),
        v13);
LABEL_20:
      KfdQueueLruCleanupWorkItem();
      return v8;
    }
    if ( LODWORD(v19[0]) == 7 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
      {
        v12 = 16;
        goto LABEL_19;
      }
    }
  }
  KfdQueueLruCleanupWorkItem();
  if ( v8 )
  {
    WfpReportError(v8, "AleCacheConnectBypass");
  }
  return v8;
}
