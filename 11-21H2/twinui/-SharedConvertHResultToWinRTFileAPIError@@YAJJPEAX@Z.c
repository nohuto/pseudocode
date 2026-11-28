/*
 * XREFs of ?SharedConvertHResultToWinRTFileAPIError@@YAJJPEAX@Z @ 0x1803D72F4
 * Callers:
 *     ?SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NPEAX@Z @ 0x1803D7238 (-SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NPEAX@Z.c)
 * Callees:
 *     ?CheckAndReportError@@YAJJIZZ @ 0x1803D2840 (-CheckAndReportError@@YAJJIZZ.c)
 */

__int64 __fastcall SharedConvertHResultToWinRTFileAPIError(int a1, void *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 >= 0 )
    return result;
  if ( a1 >= -2147024864 )
  {
    if ( a1 > -2147024863 )
    {
      if ( a1 <= -2144927706 )
        goto LABEL_9;
      if ( a1 > -2144927704 )
      {
        if ( a1 == -2144927198 )
        {
          CheckAndReportError(-2144927198, (HINSTANCE)0xC639);
          return 2150040098LL;
        }
LABEL_42:
        if ( a1 <= -2144927681 )
        {
          if ( a1 != -2144927681 )
          {
            if ( a1 < -2144927711 )
              goto LABEL_15;
            if ( a1 <= -2144927710 )
              return 2147942405LL;
            if ( a1 > -2144927708 )
            {
              if ( a1 <= -2144927706 )
                goto LABEL_15;
              if ( a1 > -2144927704 )
              {
                if ( a1 == -2144927694 )
                  return 2147942439LL;
                goto LABEL_15;
              }
              return 2147942405LL;
            }
            return 2147942402LL;
          }
          return 2147942419LL;
        }
        if ( a1 >= -2144927232 )
          goto LABEL_15;
        if ( a1 == -2144927678 )
          return 2147943622LL;
LABEL_54:
        if ( a1 != -2147023674 && (unsigned int)(a1 + 2144927675) > 1 )
          goto LABEL_15;
        return 2147943622LL;
      }
    }
    CheckAndReportError(a1, (HINSTANCE)0xC63F);
  }
LABEL_9:
  result = 2147942583LL;
  if ( a1 > -2147024773 )
  {
    if ( a1 > -2147018887 )
      goto LABEL_42;
    if ( a1 == -2147018887 || a1 == -2147024751 || a1 == -2147024735 )
      goto LABEL_15;
    if ( a1 != -2147024713 )
    {
      if ( a1 == -2147024690 )
        goto LABEL_15;
      if ( a1 != -2147024674 )
      {
        switch ( a1 )
        {
          case -2147024540:
            goto LABEL_15;
          case -2147024094:
            return 2147942405LL;
          case -2147023673:
            goto LABEL_15;
        }
        goto LABEL_54;
      }
      return 2147942487LL;
    }
  }
  else
  {
    if ( a1 == -2147024773 )
      goto LABEL_15;
    if ( a1 > -2147024891 )
    {
      switch ( a1 )
      {
        case -2147024882:
          goto LABEL_15;
        case -2147024877:
          return 2147942419LL;
        case -2147024864:
        case -2147024863:
          return 2147942405LL;
        case -2147024857:
          return 2147942439LL;
      }
      if ( a1 != -2147024816 )
      {
LABEL_15:
        result = (unsigned int)a1;
        if ( a1 != -2147024864 )
          return result;
        return 2147942405LL;
      }
    }
    else
    {
      if ( a1 == -2147024891 )
        return 2147942405LL;
      if ( a1 <= -2147287035 )
      {
        if ( a1 != -2147287035 )
          goto LABEL_15;
        return 2147942405LL;
      }
      if ( a1 != -2147286960 )
      {
        if ( a1 != -2147286953 )
        {
          if ( a1 <= -2147024895 || a1 > -2147024893 )
            goto LABEL_15;
          return 2147942402LL;
        }
        return 2147942487LL;
      }
    }
  }
  return result;
}
