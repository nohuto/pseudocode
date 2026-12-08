/*
 * XREFs of rimNotifyPointerDeviceChangeClients
 * Callers:
 *     rimSetDeviceDisplayConfig
 * Callees:
 *     ApiSetPostPointerEventMessage
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

unsigned int __fastcall rimNotifyPointerDeviceChangeClients(_DWORD *a1, __int64 a2, unsigned int *a3, int a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rdx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int result; // eax

  v8 = 0;
  if ( !a2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 313);
  }
  v9 = a3[26];
  if ( a1[498] != (_DWORD)v9 )
  {
    v9 = (unsigned int)(v9 - 1);
    if ( (_DWORD)v9 )
    {
      v9 = (unsigned int)(v9 - 1);
      if ( (_DWORD)v9 )
      {
        v9 = (unsigned int)(v9 - 1);
        if ( (_DWORD)v9 )
        {
          if ( (_DWORD)v9 == 1 )
          {
            v8 = 32;
          }
          else
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 336);
          }
        }
        else
        {
          v8 = 16;
        }
      }
      else
      {
        v8 = 8;
      }
    }
    else
    {
      v8 = 4;
    }
  }
  v10 = a3[27];
  if ( a1[499] != v10 )
  {
    v11 = v10 - 2;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        if ( v12 == 1 )
        {
          v8 |= 0x800u;
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (LOBYTE(v9) = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            LOBYTE(v9) = 0;
          }
          if ( (_BYTE)v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v9,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gRimLog,
              3u,
              1u,
              0xAu,
              &WPP_2aa4d20025f835b2fe1cb6898cbf8660_Traceguids);
          }
        }
      }
      else
      {
        v8 |= 0x40u;
      }
    }
    else
    {
      v8 |= 0x80u;
    }
  }
  if ( a1[501] != a3[29] || a1[502] != a3[30] )
  {
    v8 |= 0x400u;
  }
  if ( a1[503] != a3[31] || a1[504] != a3[32] )
  {
    v8 |= 0x200u;
  }
  result = v8 | 0x100;
  if ( !a4 )
  {
    result = v8;
  }
  if ( result )
  {
    return (unsigned int)ApiSetPostPointerEventMessage(a2, v9, result);
  }
  return result;
}
