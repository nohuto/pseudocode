/*
 * XREFs of ValidateLpiState
 * Callers:
 *     ValidateCoordinatedLpiStates
 *     ValidateProcessorLpiStates
 * Callees:
 *     IsValidAcpiGenericAddress
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall ValidateLpiState(__int64 a1, char a2)
{
  unsigned int v2; // r10d
  USHORT v3; // r9
  ULONG v4; // r8d
  int v5; // ecx
  int v6; // r11d

  v2 = 0;
  if ( *(_DWORD *)(a1 + 12) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1073741823;
    }
    v3 = 88;
    v4 = 1;
LABEL_4:
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      v4,
      v3,
      (LPGUID)&WPP_3fe783ebadc43b57788bf58e82506d17_Traceguids);
    return (unsigned int)-1073741823;
  }
  v5 = *(unsigned __int8 *)(a1 + 24);
  if ( (_BYTE)v5 != 127 )
  {
    v6 = 1;
    if ( (_BYTE)v5 == 1 )
    {
      if ( !IsValidAcpiGenericAddress((__int64)&dword_1C001F9DC) )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return (unsigned int)-1073741823;
        }
        v3 = v6 + 88;
        goto LABEL_10;
      }
    }
    else
    {
      if ( (_BYTE)v5 != 126 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_D(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            (ULONG)1,
            0x5Bu,
            (LPGUID)&WPP_3fe783ebadc43b57788bf58e82506d17_Traceguids,
            v5);
        }
        return (unsigned int)-1073741823;
      }
      if ( !a2 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return (unsigned int)-1073741823;
        }
        v3 = 90;
LABEL_10:
        v4 = v6;
        goto LABEL_4;
      }
    }
  }
  return v2;
}
