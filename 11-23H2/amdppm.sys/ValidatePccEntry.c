/*
 * XREFs of ValidatePccEntry
 * Callers:
 *     InitAcpiLegacyPcc
 * Callees:
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall ValidatePccEntry(_DWORD *a1)
{
  unsigned int v1; // ebx
  USHORT v2; // r9

  v1 = -1073741811;
  if ( !qword_1C0012AA0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)3,
        0x30u,
        (LPGUID)&WPP_3fe783ebadc43b57788bf58e82506d17_Traceguids);
    }
    return v1;
  }
  if ( *a1 > (unsigned int)(dword_1C0012AA8 - 4) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v1;
    }
    v2 = 49;
LABEL_7:
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      v2,
      (LPGUID)&WPP_3fe783ebadc43b57788bf58e82506d17_Traceguids,
      KeGetPcr()->Prcb.Number);
    return v1;
  }
  if ( a1[1] <= (unsigned int)(dword_1C0012AA8 - 4) )
  {
    return 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v2 = 50;
    goto LABEL_7;
  }
  return v1;
}
