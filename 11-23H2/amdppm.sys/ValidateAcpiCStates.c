/*
 * XREFs of ValidateAcpiCStates
 * Callers:
 *     InitAcpi2CStates
 * Callees:
 *     IsValidAcpiGenericAddress
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_ddd
 */

__int64 __fastcall ValidateAcpiCStates(unsigned int *a1)
{
  unsigned int v1; // r10d
  unsigned int *v2; // r11
  unsigned int v3; // edi
  __int64 i; // rdx
  unsigned int j; // ebx
  USHORT v6; // r9
  int MessageGuid; // [rsp+20h] [rbp-28h]

  v1 = 0;
  v2 = a1;
  if ( a1 )
  {
    v3 = *a1;
    for ( i = 1LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= v3 )
      {
        for ( j = 0; ; ++j )
        {
          if ( j >= v3 )
          {
            return v1;
          }
          if ( LOBYTE(v2[5 * j + 1]) != 127 )
          {
            switch ( LOBYTE(v2[5 * j + 4]) )
            {
              case 0:
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  return (unsigned int)-1073741823;
                }
                v6 = 28;
                goto LABEL_27;
              case 1:
                return (unsigned int)-1073741823;
              case 2:
                if ( !IsValidAcpiGenericAddress((__int64)&dword_1C0012E1C) )
                {
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    return (unsigned int)-1073741823;
                  }
                  v6 = 26;
                  goto LABEL_27;
                }
                break;
              default:
                if ( !IsValidAcpiGenericAddress((__int64)&dword_1C0012E34)
                  || !IsValidAcpiGenericAddress((__int64)&dword_1C0012E04)
                  || !IsValidAcpiGenericAddress((__int64)&dword_1C0012E1C) )
                {
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    return (unsigned int)-1073741823;
                  }
                  v6 = 27;
LABEL_27:
                  WPP_RECORDER_SF_(
                    WPP_GLOBAL_Control->AutoLogContext,
                    2u,
                    (ULONG)1,
                    v6,
                    (LPGUID)&WPP_3fe783ebadc43b57788bf58e82506d17_Traceguids);
                  return (unsigned int)-1073741823;
                }
                break;
            }
          }
        }
      }
      if ( LOBYTE(a1[5 * (unsigned int)i + 4]) < LOBYTE(a1[5 * (unsigned int)(i - 1) + 4])
        || HIWORD(a1[5 * (unsigned int)i + 4]) < HIWORD(a1[5 * (unsigned int)(i - 1) + 4])
        || a1[5 * (unsigned int)i + 5] > a1[5 * (unsigned int)(i - 1) + 5] )
      {
        break;
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddd(WPP_GLOBAL_Control->AutoLogContext, i, 5LL * (unsigned int)(i - 1), 0x19u, MessageGuid);
    }
  }
  return (unsigned int)-1073741823;
}
