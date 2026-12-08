/*
 * XREFs of ?DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_DisplayLegalNotice_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?GetLegalNotices@@YAKPEBGPEAU_LEGALINFO@@@Z
 *     ?IsUserOOBE@@YA_NXZ
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z
 *     UHHeapFree
 *     WPP_SF_
 *     WPP_SF_S
 */

__int64 __fastcall DisplayLegalNotices(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  char v2; // di
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  unsigned __int16 v4; // dx
  unsigned int v5; // edi
  __int128 v7; // [rsp+20h] [rbp-58h] BYREF
  __int128 v8; // [rsp+30h] [rbp-48h] BYREF
  __int64 v9; // [rsp+40h] [rbp-38h]
  __int64 v10; // [rsp+60h] [rbp-18h]
  unsigned int v11; // [rsp+88h] [rbp+10h] BYREF

  v11 = 2;
  v7 = 0LL;
  v2 = 0;
  if ( IsUserOOBE() )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      v4 = 72;
      goto LABEL_9;
    }
  }
  else
  {
    if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 148LL) == 3 )
    {
LABEL_22:
      v3 = WPP_GLOBAL_Control;
      goto LABEL_23;
    }
    if ( (unsigned int)GetLegalNotices(
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                         (struct _LEGALINFO *)&v7) )
    {
      if ( (unsigned int)GetLegalNotices(
                           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                           (struct _LEGALINFO *)&v7) )
      {
        v3 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
          && WPP_GLOBAL_Control->Level >= 5u )
        {
          v4 = 75;
LABEL_9:
          WPP_SF_(v3->Logger, v4, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
          goto LABEL_22;
        }
      }
      else
      {
        v2 = 1;
        v3 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
          && WPP_GLOBAL_Control->Level >= 5u )
        {
          v4 = 74;
          goto LABEL_9;
        }
      }
    }
    else
    {
      v2 = 1;
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        v4 = 73;
        goto LABEL_9;
      }
    }
  }
LABEL_23:
  if ( v2 )
  {
    if ( v3 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      if ( (v3->Flags[0] & 0x1000) != 0 && v3->Level >= 5u )
      {
        WPP_SF_S(
          v3->Logger,
          0x4Cu,
          (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids,
          *((const char **)&v7 + 1));
        v3 = WPP_GLOBAL_Control;
      }
      if ( v3 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v3->Flags[0] & 0x1000) != 0 && v3->Level >= 5u )
      {
        WPP_SF_S(v3->Logger, 0x4Du, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids, (const char *)v7);
      }
    }
    v10 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    ToSetTimeout(120000, (__int64)&v8);
    v5 = WlDisplayMessage(*((const char **)&v7 + 1), (const char *)v7, 0, &v11);
    if ( !v5 && v11 != 1 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x4Eu, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
      }
      v5 = 1223;
    }
    ToResetTimeout();
  }
  else
  {
    v5 = 0;
  }
  if ( (_QWORD)v7 )
  {
    UHHeapFree((void **)&v7);
  }
  if ( *((_QWORD *)&v7 + 1) )
  {
    UHHeapFree((void **)&v7 + 1);
  }
  return v5;
}
