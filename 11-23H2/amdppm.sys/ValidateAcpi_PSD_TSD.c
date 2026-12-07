/*
 * XREFs of ValidateAcpi_PSD_TSD
 * Callers:
 *     InitAcpiPerfDomain
 *     InitAcpiThrottleDomain
 * Callees:
 *     WPP_RECORDER_SF_DsD
 */

__int64 __fastcall ValidateAcpi_PSD_TSD(unsigned int *a1)
{
  __int64 v1; // rdx
  USHORT v2; // r9
  __int64 result; // rax
  int v4; // [rsp+20h] [rbp-28h]

  v1 = *a1;
  if ( (_DWORD)v1 == 1 )
  {
    if ( a1[1] == 5 )
    {
      v1 = a1[4];
      if ( (_DWORD)v1 == 1 || (unsigned int)(v1 - 252) <= 2 )
      {
        v1 = a1[5];
        if ( (unsigned int)v1 <= 0x800 )
        {
          result = 0LL;
          if ( (_DWORD)v1 )
          {
            return result;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v2 = 33;
            goto LABEL_17;
          }
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v2 = 32;
          goto LABEL_17;
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v2 = 31;
        goto LABEL_17;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v2 = 30;
LABEL_17:
      WPP_RECORDER_SF_DsD(WPP_GLOBAL_Control->AutoLogContext, v1, (__int64)"_TSD", v2, v4);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v2 = 29;
    goto LABEL_17;
  }
  return 3221225473LL;
}
