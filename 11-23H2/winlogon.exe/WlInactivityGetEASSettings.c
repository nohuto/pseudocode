/*
 * XREFs of ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z
 * Callers:
 *     ?RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z
 *     ?WMsgDisplayOffHandler@@YAXH@Z
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     WPP_SF_D
 */

void __fastcall WlInactivityGetEASSettings(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int *a2)
{
  unsigned int v2; // ebx
  int Policies; // eax
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  unsigned __int16 v6; // dx
  int v7; // r9d
  unsigned int v8; // ecx
  struct _tagEASPolicy *v9; // r14
  __int64 v10; // r15
  unsigned int *v11; // rsi
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  unsigned int v13; // [rsp+60h] [rbp+8h] BYREF
  int v14; // [rsp+64h] [rbp+Ch]
  unsigned int v15; // [rsp+68h] [rbp+10h] BYREF
  struct _tagEASPolicy *v16; // [rsp+70h] [rbp+18h] BYREF

  v14 = HIDWORD(a1);
  v16 = 0LL;
  v2 = 0;
  v15 = 0;
  v13 = 0;
  *a2 = 0;
  Policies = EasEngineGetPolicies(1, 0LL, 3, &v13, &v16);
  if ( Policies >= 0 )
  {
    v9 = v16;
    if ( v13 )
    {
      v10 = v13;
      v11 = (unsigned int *)((char *)v16 + 16);
      v12 = WPP_GLOBAL_Control;
      do
      {
        if ( *(v11 - 4) == 7 && *((_WORD *)v11 - 4) == 19 )
        {
          v2 = *v11;
          if ( v12 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (v12->Flags[0] & 0x20000) != 0
            && v12->Level >= 4u )
          {
            WPP_SF_D(v12->Logger, 0x10u, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids, v2);
            v12 = WPP_GLOBAL_Control;
          }
        }
        v11 += 8;
        --v10;
      }
      while ( v10 );
    }
    _FreePolicies(v13, v9);
  }
  else if ( Policies == -1073283051 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
      && WPP_GLOBAL_Control->Level >= 3u )
    {
      v6 = 14;
      v7 = -1073283051;
LABEL_7:
      WPP_SF_D(v5->Logger, v6, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids, v7);
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
      && WPP_GLOBAL_Control->Level >= 3u )
    {
      v6 = 15;
      v7 = Policies;
      goto LABEL_7;
    }
  }
  CMachine::RegQueryDWORD(
    (CMachine *)v5,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"InactivityTimeoutSecs",
    0,
    (BYTE *)&v15);
  if ( v2 )
  {
    v8 = v15;
    if ( v15 )
    {
      if ( v2 <= v15 )
      {
        v8 = v2;
      }
    }
    else
    {
      v8 = v2;
    }
  }
  else
  {
    v8 = 0;
    if ( v15 )
    {
      v8 = v15;
    }
  }
  *a2 = v8;
}
