/*
 * XREFs of LayerToAddressFamily
 * Callers:
 *     ConvertFieldToAddr
 *     IndicateDropAudit
 * Callees:
 *     <none>
 */

__int64 __fastcall LayerToAddressFamily(unsigned __int16 a1)
{
  bool v1; // zf
  bool v3; // zf
  bool v4; // zf
  int v5; // edx
  int v6; // edx

  if ( a1 > 0x2Eu )
  {
    if ( a1 > 0x41u )
    {
      if ( a1 > 0x47u )
      {
        switch ( a1 )
        {
          case 'S':
            return 2LL;
          case 'T':
            return 23LL;
          case 'U':
            return 2LL;
        }
        v3 = a1 == 86;
LABEL_55:
        if ( v3 )
        {
          return 23LL;
        }
        return 0LL;
      }
      switch ( a1 )
      {
        case 'G':
          return 23LL;
        case 'B':
          return 2LL;
        case 'C':
          return 23LL;
      }
      v5 = a1 - 68;
      v4 = a1 == 68;
    }
    else
    {
      if ( a1 == 65 )
      {
        return 23LL;
      }
      if ( a1 <= 0x39u )
      {
        if ( a1 != 57 )
        {
          switch ( a1 )
          {
            case '0':
              return 2LL;
            case '2':
              return 23LL;
            case '4':
              return 2LL;
            case '6':
              return 23LL;
          }
          if ( a1 != 56 )
          {
            return 0LL;
          }
        }
        return 33LL;
      }
      if ( a1 == 58 || a1 == 59 )
      {
        return 33LL;
      }
      v5 = a1 - 62;
      v4 = a1 == 62;
    }
    if ( v4 )
    {
      return 2LL;
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      return 23LL;
    }
    v1 = v6 == 1;
    goto LABEL_12;
  }
  if ( a1 == 46 )
  {
    return 23LL;
  }
  if ( a1 > 0x18u )
  {
    if ( a1 <= 0x24u )
    {
      switch ( a1 )
      {
        case 0x24u:
          return 2LL;
        case 0x1Au:
          return 23LL;
        case 0x1Cu:
          return 2LL;
        case 0x1Eu:
          return 23LL;
        case 0x20u:
          return 2LL;
      }
      v3 = a1 == 34;
      goto LABEL_55;
    }
    switch ( a1 )
    {
      case '&':
        return 23LL;
      case '(':
        return 2LL;
      case '*':
        return 23LL;
    }
    v1 = a1 == 44;
LABEL_12:
    if ( v1 )
    {
      return 2LL;
    }
    return 0LL;
  }
  if ( a1 == 24 )
  {
    return 2LL;
  }
  if ( a1 > 0xCu )
  {
    switch ( a1 )
    {
      case 0xEu:
        return 23LL;
      case 0x10u:
        return 2LL;
      case 0x12u:
        return 23LL;
      case 0x14u:
        return 2LL;
    }
    v3 = a1 == 22;
    goto LABEL_55;
  }
  switch ( a1 )
  {
    case 0xCu:
    case 0u:
      return 2LL;
    case 2u:
      return 23LL;
    case 4u:
      return 2LL;
  }
  if ( a1 != 6 )
  {
    v1 = a1 == 8;
    goto LABEL_12;
  }
  return 23LL;
}
