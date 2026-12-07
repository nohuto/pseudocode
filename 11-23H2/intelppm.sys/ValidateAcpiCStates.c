/*
 * XREFs of ValidateAcpiCStates
 * Callers:
 *     InitAcpi2CStates
 * Callees:
 *     IsValidAcpiGenericAddress
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_ddd
 */

__int64 __fastcall ValidateAcpiCStates(_DWORD *a1)
{
  unsigned int v1; // r10d
  unsigned int v2; // r11d
  __int64 v3; // r8
  char *v4; // r9
  __int64 v5; // rax
  int v6; // edi
  _BYTE *i; // rbx
  USHORT v9; // r9
  int MessageGuid; // [rsp+20h] [rbp-28h]

  v1 = 0;
  if ( !a1 )
  {
    return (unsigned int)-1073741823;
  }
  v2 = *a1;
  v3 = 1LL;
  if ( *a1 <= 1u )
  {
    v6 = 0;
    if ( !v2 )
    {
      return v1;
    }
  }
  else
  {
    v4 = (char *)a1 + 38;
    do
    {
      v5 = (unsigned int)(v3 - 1);
      if ( (unsigned __int8)*(v4 - 2) < LOBYTE(a1[5 * v5 + 4])
        || *(_WORD *)v4 < HIWORD(a1[5 * v5 + 4])
        || *(_DWORD *)(v4 + 2) > a1[5 * v5 + 5] )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_ddd(WPP_GLOBAL_Control->AutoLogContext, (__int64)a1, v3, 0x19u, MessageGuid);
        }
        return (unsigned int)-1073741823;
      }
      v3 = (unsigned int)(v3 + 1);
      v4 += 20;
    }
    while ( (unsigned int)v3 < v2 );
    v6 = 0;
  }
  for ( i = a1 + 4; ; i += 20 )
  {
    if ( *(i - 12) == 127 )
    {
      goto LABEL_11;
    }
    if ( !*i )
    {
      break;
    }
    if ( *i == 1 )
    {
      return (unsigned int)-1073741823;
    }
    if ( *i == 2 )
    {
      if ( !IsValidAcpiGenericAddress((__int64)&dword_1C001F9DC) )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return (unsigned int)-1073741823;
        }
        v9 = 26;
        goto LABEL_30;
      }
    }
    else if ( !IsValidAcpiGenericAddress((__int64)&dword_1C001F9F4)
           || !IsValidAcpiGenericAddress((__int64)&dword_1C001F9C4)
           || !IsValidAcpiGenericAddress((__int64)&dword_1C001F9DC) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)-1073741823;
      }
      v9 = 27;
      goto LABEL_30;
    }
LABEL_11:
    if ( ++v6 >= v2 )
    {
      return v1;
    }
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    return (unsigned int)-1073741823;
  }
  v9 = 28;
LABEL_30:
  WPP_RECORDER_SF_(
    WPP_GLOBAL_Control->AutoLogContext,
    2u,
    (ULONG)1,
    v9,
    (LPGUID)&WPP_3fe783ebadc43b57788bf58e82506d17_Traceguids);
  return (unsigned int)-1073741823;
}
