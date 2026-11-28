/*
 * XREFs of sub_18007CDA0 @ 0x18007CDA0
 * Callers:
 *     sub_180012DA8 @ 0x180012DA8 (sub_180012DA8.c)
 *     sub_1800135BC @ 0x1800135BC (sub_1800135BC.c)
 *     sub_180015A38 @ 0x180015A38 (sub_180015A38.c)
 *     sub_180015AF0 @ 0x180015AF0 (sub_180015AF0.c)
 *     sub_180015C90 @ 0x180015C90 (sub_180015C90.c)
 *     sub_18001616C @ 0x18001616C (sub_18001616C.c)
 *     sub_1800E82B8 @ 0x1800E82B8 (sub_1800E82B8.c)
 *     sub_180136E74 @ 0x180136E74 (sub_180136E74.c)
 *     sub_180136F00 @ 0x180136F00 (sub_180136F00.c)
 *     sub_180136FB0 @ 0x180136FB0 (sub_180136FB0.c)
 *     sub_180137018 @ 0x180137018 (sub_180137018.c)
 *     sub_1801510A4 @ 0x1801510A4 (sub_1801510A4.c)
 *     sub_180151168 @ 0x180151168 (sub_180151168.c)
 *     sub_180152630 @ 0x180152630 (sub_180152630.c)
 *     sub_1801744C8 @ 0x1801744C8 (sub_1801744C8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18007CDA0(int a1)
{
  unsigned int v1; // edx

  v1 = a1;
  if ( a1 <= -2147024662 )
  {
    if ( a1 == -2147024662 )
      return (unsigned int)-2147483643;
    if ( a1 <= -2147024809 )
    {
      switch ( a1 )
      {
        case -2147024809:
          return (unsigned int)-1073741811;
        case -2147024894:
          return (unsigned int)-1073741772;
        case -2147467259:
          return (unsigned int)-1073741823;
        case -2147024895:
          return (unsigned int)-1073741822;
        case -2147024893:
          return (unsigned int)-1073741766;
        case -2147024882:
          return (unsigned int)-1073741801;
      }
    }
    else
    {
      switch ( a1 )
      {
        case -2147024774:
          return (unsigned int)-1073741789;
        case -2147024784:
          return (unsigned int)-1073741697;
        case -2147024773:
          return (unsigned int)-1073741773;
        case -2147024770:
          return (unsigned int)-1073741515;
      }
    }
  }
  else if ( a1 <= -2147023746 )
  {
    switch ( a1 )
    {
      case -2147023746:
        return (unsigned int)-1073741735;
      case -2147024362:
        return (unsigned int)-1073741675;
      case -2147024322:
        return (unsigned int)-1073741787;
      case -2147024314:
        return (unsigned int)-1073741471;
      case -2147024313:
        return (unsigned int)-1073741469;
      case -2147024270:
        return (unsigned int)-1073741197;
    }
  }
  else
  {
    switch ( a1 )
    {
      case -2147023604:
        return (unsigned int)-1073740757;
      case -2147023537:
        return (unsigned int)-1073741595;
      case -2147023431:
        return (unsigned int)-1073700733;
      case 0:
        return 0;
    }
  }
  if ( (a1 & 0x10000000) != 0 )
    return a1 & 0xEFFFFFFF;
  if ( (a1 & 0x1FFF0000) == 0x70000 )
  {
    v1 = (unsigned __int16)a1;
    if ( (_WORD)a1 )
      return (unsigned __int16)a1 | 0xC0070000;
    return v1;
  }
  if ( (a1 & 0x1FFF0000) != 0x90000 )
    return (unsigned int)-1073741595;
  if ( a1 > 0 )
    return (unsigned __int16)a1 | 0xC0090000;
  return v1;
}
