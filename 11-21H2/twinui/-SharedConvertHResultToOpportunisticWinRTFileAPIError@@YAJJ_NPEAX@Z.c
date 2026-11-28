/*
 * XREFs of ?SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NPEAX@Z @ 0x1803D7238
 * Callers:
 *     _lambda_4af098f92d5666742543a53418d89411_::operator() @ 0x1803D1CB0 (_lambda_4af098f92d5666742543a53418d89411_--operator().c)
 * Callees:
 *     ?SharedConvertHResultToWinRTFileAPIError@@YAJJPEAX@Z @ 0x1803D72F4 (-SharedConvertHResultToWinRTFileAPIError@@YAJJPEAX@Z.c)
 */

__int64 __fastcall SharedConvertHResultToOpportunisticWinRTFileAPIError(int a1, __int64 a2, void *a3)
{
  __int64 result; // rax
  bool v4; // zf

  result = 0LL;
  if ( a1 < 0 )
  {
    if ( a1 > -2147024829 )
    {
      if ( a1 != -2147024674 && a1 != -2147023693 )
      {
        if ( a1 > -2144927712 )
        {
          if ( a1 <= -2144927710 )
            return result;
          if ( a1 > -2144927706 )
          {
            if ( a1 <= -2144927704 )
              return result;
            if ( a1 > -2144927233 )
            {
              if ( a1 <= -2144927231 )
                return result;
              v4 = a1 == -2144927198;
LABEL_21:
              if ( v4 )
                return result;
            }
          }
        }
        return SharedConvertHResultToWinRTFileAPIError(a1, (void *)0x80070043LL);
      }
    }
    else if ( a1 != -2147024829 && a1 != -2147287035 )
    {
      if ( a1 <= -2147024895 )
        return SharedConvertHResultToWinRTFileAPIError(a1, (void *)0x80070043LL);
      if ( a1 > -2147024893 && a1 != -2147024891 && a1 != -2147024875 )
      {
        if ( a1 > -2147024865 )
        {
          if ( a1 <= -2147024863 )
            return result;
          v4 = a1 == -2147024843;
          goto LABEL_21;
        }
        return SharedConvertHResultToWinRTFileAPIError(a1, (void *)0x80070043LL);
      }
    }
  }
  return result;
}
