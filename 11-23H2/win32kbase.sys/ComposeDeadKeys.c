/*
 * XREFs of ?ComposeDeadKeys@@YAHPEAUtagKL@@PEAUDEADKEY@@GPEAGHIH@Z
 * Callers:
 *     xxxInternalToUnicode
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_hD
 *     WPP_RECORDER_AND_TRACE_SF_hDhD
 */

__int64 __fastcall ComposeDeadKeys(
        struct tagKL *a1,
        struct DEADKEY *a2,
        unsigned __int16 a3,
        unsigned __int16 *a4,
        int a5,
        char a6,
        int a7)
{
  int v8; // r13d
  char v11; // bl
  char v12; // dl
  __int64 v13; // r9
  char v14; // dl
  int v16; // esi
  WPP_TRACE_CONTROL_BLOCK *v17; // rcx
  char v18; // dl
  USHORT v19; // r10
  char v20; // r8
  char v21; // dl
  int v22; // [rsp+20h] [rbp-68h]
  int v23; // [rsp+28h] [rbp-60h]
  int v24; // [rsp+38h] [rbp-50h]

  v8 = a3;
  v11 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v12 = 0;
  }
  v13 = (__int64)&WPP_RECORDER_INITIALIZED;
  if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_hDhD(
      WPP_GLOBAL_Control->Logger,
      v12,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      *((unsigned __int16 *)a1 + 37),
      v22,
      v23,
      0xAu,
      v24);
    v13 = (__int64)&WPP_RECORDER_INITIALIZED;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v14 = 0;
  }
  if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v14,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      7u,
      0xBu,
      (GUID *)&WPP_86ffb410cd2c341fb07928861dacffb1_Traceguids,
      a5,
      a7);
    v13 = (__int64)&WPP_RECORDER_INITIALIZED;
  }
  if ( a5 >= 1 )
  {
    v16 = v8 | (*((unsigned __int16 *)a1 + 37) << 16);
    if ( a2 )
    {
      if ( !a7 && (a6 & 4) == 0 )
      {
        *((_WORD *)a1 + 37) = 0;
      }
      while ( *(_DWORD *)a2 )
      {
        if ( *(_DWORD *)a2 == v16 )
        {
          if ( (*((_BYTE *)a2 + 6) & 1) != 0 )
          {
            if ( !a7 && (a6 & 4) == 0 )
            {
              *((_WORD *)a1 + 37) = *((_WORD *)a2 + 2);
            }
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v11 = 0;
            }
            if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_hD(
                WPP_GLOBAL_Control->Logger,
                v11,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                (__int64)&WPP_RECORDER_INITIALIZED,
                v22,
                v23,
                0xDu,
                v24);
            }
            return 0xFFFFFFFFLL;
          }
          *a4 = *((_WORD *)a2 + 2);
          v17 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v18 = 0;
          }
          LOBYTE(v13) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v19 = 14;
            v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            goto LABEL_73;
          }
          return 1LL;
        }
        a2 = (struct DEADKEY *)((char *)a2 + 8);
      }
    }
    *a4 = HIWORD(v16);
    if ( a5 <= 1 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v21 = 0;
      }
      if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_hD(
          WPP_GLOBAL_Control->Logger,
          v21,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          (__int64)WPP_GLOBAL_Control,
          v22,
          v23,
          0x10u,
          v24);
      }
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v18 = 0;
      }
      v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v13 = (unsigned __int16)v16;
        v19 = 17;
LABEL_73:
        WPP_RECORDER_AND_TRACE_SF_hD(v17->Logger, v18, v20, v13, v22, v23, v19, v24);
      }
      return 1LL;
    }
    else
    {
      a4[1] = v16;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v11 = 0;
      }
      if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_hDhD(
          WPP_GLOBAL_Control->Logger,
          v11,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          (__int64)WPP_GLOBAL_Control,
          v22,
          v23,
          0xFu,
          v24);
      }
      return 2LL;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v11 = 0;
    }
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        7u,
        0xCu,
        (GUID *)&WPP_86ffb410cd2c341fb07928861dacffb1_Traceguids);
    }
    return 0LL;
  }
}
