/*
 * XREFs of ?xxxDisplayChangedHandler@CallShell@@YA_NPEAU_SYNC_DISPLAY_CHANGE_DATA@@@Z
 * Callers:
 *     ?xxxGetWorkAreasFromShell@@YA_NXZ
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qs
 *     WPP_RECORDER_AND_TRACE_SF_s
 *     xxxSendTransformableMessageTimeout
 */

bool __fastcall CallShell::xxxDisplayChangedHandler(
        CallShell *this,
        struct _SYNC_DISPLAY_CHANGE_DATA *a2,
        __int64 a3,
        int a4)
{
  bool v4; // bp
  __int64 v5; // r8
  char v6; // bl
  const char *v7; // rdx
  ULONG_PTR v9; // r14
  char v10; // bl
  char v11; // dl
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  char v16; // dl
  __int64 v17; // rax
  const char *v18; // rax
  __int128 v19; // [rsp+50h] [rbp-48h] BYREF
  __int64 v20; // [rsp+60h] [rbp-38h]
  __int64 v21; // [rsp+A8h] [rbp+10h] BYREF

  v4 = 0;
  v5 = *(_QWORD *)(gptiCurrent + 464LL);
  if ( v5 && *(_QWORD *)(v5 + 288) && (v9 = *(_QWORD *)(*(_QWORD *)(v5 + 8) + 192LL)) != 0 )
  {
    v10 = 1;
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v11 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v11,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        a4,
        4u,
        7u,
        0x26u,
        (LPGUID)&WPP_8ba1c0058de53c07630bf97a274bc62e_Traceguids,
        v9);
    }
    v21 = 0LL;
    v20 = 0LL;
    v19 = 0LL;
    ThreadLock(v9, (__int64)&v19);
    if ( xxxSendTransformableMessageTimeout(v9, 2, 200, (__int64)&v21, 1, 1) )
    {
      ThreadUnlock1(v13, v12, v14);
      v17 = v21;
    }
    else
    {
      ThreadUnlock1(v13, v12, v14);
      v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      if ( v16 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v16,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          v15,
          2u,
          7u,
          0x27u,
          (LPGUID)&WPP_8ba1c0058de53c07630bf97a274bc62e_Traceguids);
      }
      v17 = 0LL;
      v21 = 0LL;
    }
    v4 = v17 == 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v10 = 0;
    }
    if ( v10 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v18 = "Success";
      if ( !v4 )
      {
        v18 = "Failure";
      }
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v10,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        4u,
        7u,
        0x28u,
        (GUID *)&WPP_8ba1c0058de53c07630bf97a274bc62e_Traceguids,
        v18);
    }
  }
  else
  {
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      if ( v5 )
      {
        v7 = "!HasIAMThread";
        if ( *(_QWORD *)(v5 + 288) )
        {
          v7 = "!FPostTray";
        }
      }
      else
      {
        v7 = "null";
      }
      WPP_RECORDER_AND_TRACE_SF_qs(
        WPP_GLOBAL_Control->Logger,
        v6,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        4u,
        7u,
        0x2Au,
        (GUID *)&WPP_8ba1c0058de53c07630bf97a274bc62e_Traceguids,
        v5,
        v7);
    }
  }
  return v4;
}
