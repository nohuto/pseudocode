/*
 * XREFs of ValidatePssCore
 * Callers:
 *     ValidateAcpi2PStates
 *     ValidateXPssPStates
 * Callees:
 *     Display_PSS
 *     WPP_RECORDER_SF_sD
 *     WPP_RECORDER_SF_sDD
 */

__int64 __fastcall ValidatePssCore(unsigned int *a1, const char *a2)
{
  __int64 v2; // r8
  __int64 i; // rdx
  unsigned int v6; // edi
  int MessageGuid; // [rsp+20h] [rbp-28h]
  unsigned int Number; // [rsp+30h] [rbp-18h]

  v2 = 0LL;
  if ( a1[2] )
  {
    for ( i = 1LL; (unsigned int)i < *a1; i = (unsigned int)(i + 1) )
    {
      v6 = a1[12 * (unsigned int)i + 2];
      if ( v6 >= a1[12 * (unsigned int)(i - 1) + 2]
        || a1[12 * (unsigned int)i + 3] > a1[12 * (unsigned int)(i - 1) + 3]
        || !v6 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_sDD(WPP_GLOBAL_Control->AutoLogContext, i, 0LL, 6LL * (unsigned int)(i - 1), MessageGuid, a2);
        }
        Display_PSS(a1, i, v2);
        LODWORD(v2) = -1073741823;
        return (unsigned int)v2;
      }
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      Number = KeGetPcr()->Prcb.Number;
      WPP_RECORDER_SF_sD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        0x29u,
        (LPGUID)&WPP_3fe783ebadc43b57788bf58e82506d17_Traceguids,
        a2,
        Number);
    }
    LODWORD(v2) = -1073741811;
  }
  return (unsigned int)v2;
}
