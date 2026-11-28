/*
 * XREFs of ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140040370
 * Callers:
 *     ?WMsgDisplayOffHandler@@YAXH@Z @ 0x140040474 (-WMsgDisplayOffHandler@@YAXH@Z.c)
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140040520 (-WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z @ 0x1400806E8 (-WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140087008 (-WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ?RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z @ 0x140096540 (-RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z.c)
 * Callees:
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x1400123F8 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140027F40 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x14004128C (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 */

void __fastcall WlInactivityGetEASSettings(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int *a2)
{
  unsigned int v2; // ebx
  int Policies; // eax
  __int64 *v5; // rcx
  __int64 v6; // rdx
  unsigned int v7; // ecx
  struct _tagEASPolicy *v8; // r14
  __int64 v9; // r15
  unsigned int *v10; // rsi
  CUser *v11; // rcx
  unsigned int v12; // [rsp+60h] [rbp+8h] BYREF
  int v13; // [rsp+64h] [rbp+Ch]
  unsigned int v14; // [rsp+68h] [rbp+10h] BYREF
  struct _tagEASPolicy *v15; // [rsp+70h] [rbp+18h] BYREF

  v13 = HIDWORD(a1);
  v15 = 0LL;
  v2 = 0;
  v14 = 0;
  v12 = 0;
  *a2 = 0;
  Policies = EasEngineGetPolicies(1, 0LL, 3u, &v12, &v15);
  if ( Policies >= 0 )
  {
    v8 = v15;
    if ( v12 )
    {
      v9 = v12;
      v10 = (unsigned int *)((char *)v15 + 16);
      v11 = WPP_GLOBAL_Control;
      do
      {
        if ( *(v10 - 4) == 7 && *((_WORD *)v10 - 4) == 19 )
        {
          v2 = *v10;
          if ( v11 != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)v11 + 7) & 0x20000) != 0
            && *((_BYTE *)v11 + 25) >= 4u )
          {
            WPP_SF_D(*((_QWORD *)v11 + 2), 16LL, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
            v11 = WPP_GLOBAL_Control;
          }
        }
        v10 += 8;
        --v9;
      }
      while ( v9 );
    }
    _FreePolicies(v12, v8);
  }
  else if ( Policies == -1073283051 )
  {
    v5 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v6 = 14LL;
LABEL_7:
      WPP_SF_D(v5[2], v6, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
    }
  }
  else
  {
    v5 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v6 = 15LL;
      goto LABEL_7;
    }
  }
  CMachine::RegQueryDWORD(
    (CMachine *)v5,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    (const WCHAR *)L"InactivityTimeoutSecs",
    0,
    (BYTE *)&v14);
  if ( v2 )
  {
    v7 = v14;
    if ( v14 )
    {
      if ( v2 <= v14 )
        v7 = v2;
    }
    else
    {
      v7 = v2;
    }
  }
  else
  {
    v7 = 0;
    if ( v14 )
      v7 = v14;
  }
  *a2 = v7;
}
