/*
 * XREFs of ?DxgkpProcessBddFallbackRequest@@YAJXZ
 * Callers:
 *     DxgkEscape
 * Callees:
 *     ?DxgIsRemoteSession@@YAHXZ
 *     ?DxgIsRemoteSessionUsingWddmMonitors@@YAHXZ
 *     ?DxgkpStopRenderAndSessionDisplayAdapters@@YAJAEAW4_DXGK_DIAG_BDD_FALLBACK_STAGE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     _DXGKCALLONEXIT__lambda_4c48f59c4c84661c362f6a1166e0c309____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     DXGKCALLONEXIT__lambda_fc7202455dba02ed8d6fa3d1dee33716___
 *     DxgkLogInternalTriageEvent
 *     DxgkSetIndirectDisplayRenderAdapter
 */

__int64 DxgkpProcessBddFallbackRequest(void)
{
  unsigned int v0; // edi
  struct DXGGLOBAL *Global; // rbx
  bool v2; // zf
  __int64 v3; // rdx
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v8; // rcx
  DXGSESSIONMGR *v9; // rsi
  unsigned int CurrentProcessSessionId; // eax
  struct DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  __int64 v12; // rax
  struct DXGGLOBAL *v13; // rax
  char v14; // r14
  unsigned int v15; // esi
  struct DXGADAPTER **v16; // rbx
  int v17; // [rsp+50h] [rbp-49h] BYREF
  struct _LUID v18; // [rsp+58h] [rbp-41h] BYREF
  _DWORD v19[2]; // [rsp+60h] [rbp-39h] BYREF
  __int128 *v20; // [rsp+68h] [rbp-31h]
  __int128 v21; // [rsp+70h] [rbp-29h] BYREF
  bool *v22; // [rsp+80h] [rbp-19h]
  int *v23; // [rsp+88h] [rbp-11h]
  _BYTE v24[96]; // [rsp+90h] [rbp-9h] BYREF
  char v25; // [rsp+100h] [rbp+67h] BYREF
  bool v26; // [rsp+108h] [rbp+6Fh] BYREF
  int v27; // [rsp+110h] [rbp+77h] BYREF
  int v28; // [rsp+118h] [rbp+7Fh] BYREF

  if ( !*((_BYTE *)DXGGLOBAL::GetGlobal() + 304482)
    && !*((_BYTE *)DXGGLOBAL::GetGlobal() + 304480)
    && !g_OSTestSigningEnabled )
  {
    WdLogSingleEntry1(1LL, 12796LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Investigate why DWM failed to initialize, contact basevid",
      12796LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v0 = -1073741823;
    v27 = 1;
    v28 = -1073741823;
    v17 = 0;
    Global = DXGGLOBAL::GetGlobal();
    v2 = *((_QWORD *)Global + 121) == *((_QWORD *)DXGGLOBAL::GetGlobal() + 120);
    *(_QWORD *)&v21 = &v28;
    *((_QWORD *)&v21 + 1) = &v27;
    v26 = v2;
    v22 = &v26;
    v23 = &v17;
    DXGKCALLONEXIT__lambda_fc7202455dba02ed8d6fa3d1dee33716_((__int64)v24, &v21);
    v4 = 2;
    if ( ((dword_1C0140A00 - 10) & 0xFFFFFFF9) == 0 && dword_1C0140A00 != 12 )
    {
      v0 = -1073741637;
LABEL_18:
      v28 = v0;
LABEL_21:
      v27 = v4;
      goto LABEL_11;
    }
    if ( !(unsigned int)DxgIsRemoteSession((unsigned int)dword_1C0140A00, v3) )
    {
      v17 = 1;
LABEL_9:
      v0 = DxgkpStopRenderAndSessionDisplayAdapters((enum _DXGK_DIAG_BDD_FALLBACK_STAGE *)&v27);
LABEL_10:
      v28 = v0;
LABEL_11:
      DXGKCALLONEXIT__lambda_4c48f59c4c84661c362f6a1166e0c309____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v24);
      return v0;
    }
    if ( (unsigned int)DxgIsRemoteSessionUsingWddmMonitors(v6, v5) )
    {
      v17 = 2;
      v9 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
      if ( v9 )
      {
        CurrentProcessSessionId = PsGetCurrentProcessSessionId(v8);
        SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v9, CurrentProcessSessionId);
        if ( SessionDataForSpecifiedSession )
        {
          *((_BYTE *)SessionDataForSpecifiedSession + 18505) = 0;
        }
      }
      v12 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 119);
      if ( !v12 )
      {
        v0 = -1073741275;
        goto LABEL_18;
      }
      v18 = *(struct _LUID *)(v12 + 404);
      v20 = &v21;
      v19[0] = 0;
      v19[1] = 1;
      v13 = DXGGLOBAL::GetGlobal();
      v4 = 4;
      v28 = DXGGLOBAL::IterateAdaptersWithCallback(
              (__int64)v13,
              (__int64 (__fastcall *)(_QWORD *, __int64))DxgkpAdapterRefCallback,
              (__int64)v19,
              4);
      if ( v28 < 0 )
      {
        WdLogSingleEntry1(1LL, 12881LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"As we do not support more than one remote ID adapter we would not expect the search to fail",
          12881LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v0 = v28;
        goto LABEL_21;
      }
      if ( !v19[0] )
      {
        v0 = -1073741275;
        v27 = 6;
        goto LABEL_10;
      }
      v14 = 1;
      v15 = 0;
      do
      {
        v16 = (struct DXGADAPTER **)&v20[v15];
        v25 = 0;
        v28 = DxgkSetIndirectDisplayRenderAdapter(*v16, &v18, &v25);
        if ( v28 < 0 || !v25 )
        {
          v14 = 0;
        }
        DXGADAPTER::ReleaseReference(*v16);
        ++v15;
      }
      while ( v15 < v19[0] );
      if ( v14 )
      {
        v0 = 0;
        goto LABEL_10;
      }
    }
    else
    {
      v17 = 3;
      if ( v26 )
      {
        goto LABEL_9;
      }
    }
    v27 = 7;
    goto LABEL_10;
  }
  return 0LL;
}
