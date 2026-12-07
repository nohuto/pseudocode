/*
 * XREFs of ?xxxSmoothRotateScreen@CLegacyRotationMgr@@AEAAJPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@HPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?xxxRotateScreen@CLegacyRotationMgr@@AEAAJKHPEAH@Z
 * Callees:
 *     ??0PUSHLOCKEX@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     ??1PUSHLOCKEX@@QEAA@XZ
 *     ?ConvertDisplayConfigRotationToDMDO@@YAKW4DISPLAYCONFIG_ROTATION@@@Z
 *     ?IsExtendTopology@@YAHXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     DwmAsyncNotifyRotationModeChange
 *     IsCurrentDesktopComposed
 */

__int64 __fastcall CLegacyRotationMgr::xxxSmoothRotateScreen(
        CLegacyRotationMgr *this,
        struct DISPLAYCONFIG_PATH_INFO_INTERNAL *a2,
        unsigned int a3,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a4)
{
  unsigned int v7; // r15d
  __int64 v8; // rcx
  unsigned int v9; // ebx
  int v10; // edi
  __int64 v11; // rcx
  int v12; // esi
  void *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rcx
  unsigned int v24; // ebx
  void *v25; // rax
  PEVENT_DATA_DESCRIPTOR v27; // [rsp+28h] [rbp-A1h]
  unsigned int v28; // [rsp+60h] [rbp-69h] BYREF
  int v29; // [rsp+64h] [rbp-65h] BYREF
  unsigned int v30; // [rsp+68h] [rbp-61h] BYREF
  unsigned __int64 *v31[2]; // [rsp+70h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR v32; // [rsp+80h] [rbp-49h] BYREF
  unsigned __int64 **v33; // [rsp+A0h] [rbp-29h]
  __int64 v34; // [rsp+A8h] [rbp-21h]
  int *v35; // [rsp+B0h] [rbp-19h]
  __int64 v36; // [rsp+B8h] [rbp-11h]
  int *v37; // [rsp+C0h] [rbp-9h]
  __int64 v38; // [rsp+C8h] [rbp-1h]
  int *v39; // [rsp+D0h] [rbp+7h]
  __int64 v40; // [rsp+D8h] [rbp+Fh]

  v7 = ConvertDisplayConfigRotationToDMDO((enum DISPLAYCONFIG_ROTATION)*((_DWORD *)a2 + 26));
  PUSHLOCKEX::PUSHLOCKEX((PUSHLOCKEX *)v31, gRotationProcessLock);
  if ( grpdeskRitInput && (v8 = *(_QWORD *)(grpdeskRitInput + 256LL)) != 0 )
  {
    v9 = *(_DWORD *)(v8 + 56);
  }
  else
  {
    v9 = 0;
  }
  PUSHLOCKEX::~PUSHLOCKEX(v31);
  EtwTraceSmoothRotationStart(v7, a3, v9);
  DrvLogDiagDisplayChange(0LL, 8LL);
  v10 = IsExtendTopology();
  v12 = IsCurrentDesktopComposed();
  if ( v12 && !v10 )
  {
    v13 = (void *)ReferenceDwmApiPort(v11);
    DwmAsyncNotifyRotationModeChange(v13, 1);
    v18 = UserReferenceDwmApiPort(v15, v14, v16, v17);
    UserSessionSwitchLeaveCrit(v20, v19, v21, v22);
    DwmSyncFlushAndWaitForBatch(v18);
    EnterCrit(1LL, 0LL);
  }
  LOBYTE(v27) = 0;
  v24 = xxxUserSetDisplayConfig(
          1LL,
          (__int64)a2,
          672LL,
          v12 != 0 ? 24 : 8,
          0LL,
          (__int64)v27,
          0LL,
          0LL,
          0LL,
          (__int64)a4,
          0LL);
  if ( v12 && !v10 )
  {
    v25 = (void *)ReferenceDwmApiPort(v23);
    DwmAsyncNotifyRotationModeChange(v25, 0);
  }
  EtwTraceSmoothRotationStop(v7, a3);
  if ( (unsigned int)dword_1C035A1B8 > 5 && tlgKeywordOn((__int64)&dword_1C035A1B8, 0x200000000001LL) )
  {
    v28 = v24;
    v39 = (int *)&v28;
    v29 = v12;
    v37 = &v29;
    v30 = a3;
    v35 = (int *)&v30;
    LODWORD(v31[0]) = v7;
    v33 = v31;
    v40 = 4LL;
    v38 = 4LL;
    v36 = 4LL;
    v34 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C035A1B8, (unsigned __int8 *)dword_1C031F1F5, 0LL, 0LL, 6u, &v32);
  }
  return v24;
}
