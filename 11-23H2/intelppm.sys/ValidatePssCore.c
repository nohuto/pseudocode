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
  unsigned int v5; // r10d
  __int64 v6; // rdx
  _DWORD *i; // r9
  unsigned int v8; // ecx
  int MessageGuid; // [rsp+20h] [rbp-28h]
  unsigned int Number; // [rsp+30h] [rbp-18h]

  v2 = 0LL;
  if ( a1[2] )
  {
    v5 = *a1;
    v6 = 1LL;
    if ( *a1 > 1 )
    {
      for ( i = a1 + 15; ; i += 12 )
      {
        v8 = *(i - 1);
        if ( v8 >= a1[12 * (unsigned int)(v6 - 1) + 2] || *i > a1[12 * (unsigned int)(v6 - 1) + 3] || !v8 )
        {
          break;
        }
        v6 = (unsigned int)(v6 + 1);
        if ( (unsigned int)v6 >= v5 )
        {
          return (unsigned int)v2;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sDD(WPP_GLOBAL_Control->AutoLogContext, v6, 0LL, (__int64)i, MessageGuid, a2);
      }
      Display_PSS(a1, v6, v2);
      LODWORD(v2) = -1073741823;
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
