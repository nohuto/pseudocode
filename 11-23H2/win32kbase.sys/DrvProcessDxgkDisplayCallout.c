/*
 * XREFs of DrvProcessDxgkDisplayCallout
 * Callers:
 *     VideoPortCalloutThread
 * Callees:
 *     ?DrvProcessSetDisplayConfigParameters@@YAJAEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@IPEAUtagDESKTOP@@PEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DrvUpdateDpiInfoOnOptimizedModeChange@@YAJPEAU_MDEV@@PEAE@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DrvQueryMDEVPowerState
 *     memset
 */

__int64 __fastcall DrvProcessDxgkDisplayCallout(
        struct _MDEV *a1,
        __int64 a2,
        unsigned __int8 *a3,
        bool *a4,
        bool *a5,
        _BYTE *a6)
{
  struct tagDESKTOP *v8; // r12
  __int64 v10; // rcx
  __int64 DxgkWin32kInterface; // rax
  int v12; // eax
  unsigned int v13; // edi
  char v14; // cl
  NTSTATUS updated; // eax
  int v16; // eax
  __int64 v17; // rcx
  int v18; // ebx
  int v19; // eax
  __int64 v20; // r8
  char v22[4]; // [rsp+40h] [rbp-99h] BYREF
  SID ExplicitScope; // [rsp+44h] [rbp-95h] BYREF
  char v24; // [rsp+50h] [rbp-89h] BYREF
  _BYTE v25[143]; // [rsp+51h] [rbp-88h] BYREF

  v8 = grpdeskRitInput;
  memset(v25, 0, sizeof(v25));
  v24 = 0x80;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v10);
  v12 = (*(__int64 (__fastcall **)(char *))(DxgkWin32kInterface + 240))(&v24);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v14 = v24;
    *a4 = (v24 & 0x20) != 0;
    *a5 = (v14 & 0x10) != 0;
    *a6 = v14 & 1;
    if ( (v14 & 2) != 0 )
    {
      *(_DWORD *)&ExplicitScope.Revision = PsGetCurrentProcessSessionId();
      updated = ZwUpdateWnfStateData(&WNF_DX_MONITOR_CHANGE_NOTIFICATION, 0LL, 0, 0LL, &ExplicitScope, 0, 0);
      v13 = updated;
      if ( updated < 0 )
      {
        WdLogSingleEntry2(2LL, updated, *(unsigned int *)&ExplicitScope.Revision);
        v13 = 0;
      }
      v14 = v24;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, v12);
    memset(v25, 0, sizeof(v25));
    v14 = 4;
    v24 = 4;
  }
  if ( (v14 & 4) != 0 )
  {
    v16 = *(_DWORD *)&v25[3];
    if ( !*(_DWORD *)&v25[3] )
    {
      v16 = 2191;
    }
    *(_DWORD *)&v25[3] = v16;
    if ( (v14 & 8) != 0 )
    {
      *(_DWORD *)&v25[3] = v16 | 0x100;
    }
    if ( (unsigned int)DrvQueryMDEVPowerState((__int64)a1) )
    {
      v22[0] = 0;
      v19 = DrvProcessSetDisplayConfigParameters(
              (struct _D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION *)&v24,
              *(unsigned int *)&v25[3],
              v8,
              v22,
              (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)&v25[23]);
      if ( v19 < 0 )
      {
        v20 = 1LL;
        goto LABEL_16;
      }
      if ( v22[0] )
      {
        DrvUpdateDpiInfoOnOptimizedModeChange(a1, a3);
        v25[0] &= ~1u;
      }
    }
    else
    {
      v18 = *(_DWORD *)&v25[3];
      if ( (*(_WORD *)&v25[3] & 0x200) != 0 )
      {
        v19 = DrvProcessSetDisplayConfigParameters(
                (struct _D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION *)&v24,
                *(_DWORD *)&v25[3] & 0xFFFFFF7F,
                v8,
                0LL,
                (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)&v25[23]);
        if ( v19 < 0 )
        {
          v20 = 0LL;
LABEL_16:
          v13 = v19;
          WdLogSingleEntry2(2LL, v19, v20);
          goto LABEL_27;
        }
        v18 = *(_WORD *)&v25[3] & 0x1100 | 0x88F;
        *(_DWORD *)&v25[3] = v18;
      }
      else if ( (v25[3] & 0xF) == 0 )
      {
        WdLogSingleEntry0(2LL);
        goto LABEL_27;
      }
      *(_DWORD *)(SGDGetUserGdiSessionState(v17) + 16) = v18;
    }
  }
  if ( (v25[0] & 1) != 0 )
  {
    DrvUpdateDpiInfoOnOptimizedModeChange(a1, a3);
  }
LABEL_27:
  if ( *(_QWORD *)&v25[15] )
  {
    ExFreePoolWithTag(*(PVOID *)&v25[15], 0);
  }
  if ( *(_QWORD *)&v25[135] )
  {
    **(_DWORD **)&v25[135] = v13;
  }
  return v13;
}
