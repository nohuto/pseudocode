/*
 * XREFs of ?BreakLogon@@YAXPEAGPEAU_LOGON@@@Z @ 0x18002D110
 * Callers:
 *     ?InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18002D084 (-InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     UrlGetPartW @ 0x18002E9D0 (UrlGetPartW.c)
 * Callees:
 *     <none>
 */

void __fastcall BreakLogon(unsigned __int16 *a1, struct _LOGON *a2)
{
  unsigned __int16 *v3; // r9
  unsigned __int16 *v4; // r8
  unsigned __int16 **v5; // rcx
  unsigned __int16 *v6; // rcx
  unsigned __int16 v7; // ax
  unsigned __int16 *v8; // rdx

  v3 = a1;
  v4 = a1;
  if ( a1 )
  {
    while ( *v4 )
    {
      if ( *v4 == 64 )
      {
        v5 = (unsigned __int16 **)((char *)a2 + 16);
        if ( !v4 )
          goto LABEL_5;
        *v4 = 0;
        *v5 = v4 + 1;
        *(_QWORD *)a2 = v3;
        while ( *v3 )
        {
          if ( *v3 == 58 )
          {
            *v3 = 0;
            *((_QWORD *)a2 + 1) = v3 + 1;
            goto LABEL_6;
          }
          ++v3;
        }
        goto LABEL_6;
      }
      ++v4;
    }
  }
  v5 = (unsigned __int16 **)((char *)a2 + 16);
LABEL_5:
  *v5 = v3;
LABEL_6:
  v6 = *v5;
  v7 = *v6;
  if ( *v6 == 91 )
  {
    v8 = v6;
    if ( v6 )
    {
      while ( 1 )
      {
        if ( !v7 )
        {
LABEL_8:
          while ( *v6 )
          {
            if ( *v6 == 58 )
            {
LABEL_10:
              if ( v6 )
              {
                *v6 = 0;
                *((_QWORD *)a2 + 3) = v6 + 1;
              }
              return;
            }
            ++v6;
          }
          return;
        }
        if ( v7 == 93 )
          break;
        v7 = v8[1];
        ++v8;
      }
      if ( !v8 )
        goto LABEL_7;
      while ( *v6 )
      {
        if ( *v6 == 93 )
        {
          if ( v6 )
          {
            while ( *v6 )
            {
              if ( *v6 == 58 )
                goto LABEL_10;
              ++v6;
            }
          }
          return;
        }
        ++v6;
      }
    }
  }
  else
  {
LABEL_7:
    if ( v6 )
      goto LABEL_8;
  }
}
