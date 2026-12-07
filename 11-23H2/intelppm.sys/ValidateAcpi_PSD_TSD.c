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
  __int64 result; // rax
  USHORT v3; // r9
  int v4; // [rsp+20h] [rbp-28h]

  v1 = *a1;
  if ( (_DWORD)v1 != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v3 = 29;
      goto LABEL_18;
    }
    return 3221225473LL;
  }
  if ( a1[1] != 5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v3 = 30;
LABEL_18:
      WPP_RECORDER_SF_DsD(WPP_GLOBAL_Control->AutoLogContext, v1, (__int64)"_TSD", v3, v4);
    }
    return 3221225473LL;
  }
  v1 = a1[4];
  if ( (unsigned int)(v1 - 252) > 2 && (_DWORD)v1 != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v3 = 31;
      goto LABEL_18;
    }
    return 3221225473LL;
  }
  v1 = a1[5];
  if ( (unsigned int)v1 > 0x800 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v3 = 32;
      goto LABEL_18;
    }
    return 3221225473LL;
  }
  result = 0LL;
  if ( !(_DWORD)v1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v3 = 33;
      goto LABEL_18;
    }
    return 3221225473LL;
  }
  return result;
}
