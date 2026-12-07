/*
 * XREFs of IppDiscardReasonToIcmpError
 * Callers:
 *     IppSendErrorForDiscardReason
 * Callees:
 *     <none>
 */

char __fastcall IppDiscardReasonToIcmpError(int *a1, int a2, char *a3, char *a4)
{
  char v5; // cl
  char v6; // r10
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  char v11; // cl
  char v12; // al
  char v13; // al
  bool v14; // zf
  char v15; // al
  int v17; // edx
  int v18; // edx
  int v19; // edx

  v5 = 11;
  if ( a2 <= 11 )
  {
    v6 = 3;
    if ( a2 == 11 )
    {
      v13 = 13;
      v14 = a1 == &Ipv4Global;
      LOBYTE(v10) = 1;
      if ( a1 != &Ipv4Global )
      {
        v13 = 1;
      }
      goto LABEL_19;
    }
    v7 = a2 - 3;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 2;
          if ( !v10 )
          {
            LOBYTE(v10) = 1;
            if ( a1 != &Ipv4Global )
            {
              v6 = 1;
            }
            *a3 = v6;
            *a4 = 0;
            return v10;
          }
          if ( v10 == 1 )
          {
            v11 = &Ipv4Global != a1 ? 2 : 0;
            if ( a1 != &Ipv4Global )
            {
              v6 = 1;
            }
            *a3 = v6;
            goto LABEL_24;
          }
          return 0;
        }
        v12 = 12;
        if ( a1 != &Ipv4Global )
        {
          v12 = 4;
        }
        *a3 = v12;
        goto LABEL_17;
      }
      LOBYTE(v10) = 1;
      v13 = (a1 != &Ipv4Global) + 3;
      v14 = a1 == &Ipv4Global;
LABEL_19:
      if ( !v14 )
      {
        v6 = 1;
      }
      *a3 = v6;
      *a4 = v13;
      return v10;
    }
    LOBYTE(v10) = 1;
    v11 = (a1 == &Ipv4Global) + 1;
    v15 = (a1 != &Ipv4Global) + 3;
LABEL_23:
    *a3 = v15;
LABEL_24:
    *a4 = v11;
    return v10;
  }
  v17 = a2 - 13;
  if ( !v17 )
  {
    if ( a1 != &Ipv4Global )
    {
      *a3 = 4;
      *a4 = 3;
      return 1;
    }
    return 0;
  }
  v18 = v17 - 115;
  if ( v18 )
  {
    v19 = v18 - 1;
    if ( !v19 )
    {
      LOBYTE(v10) = 1;
      v14 = a1 == &Ipv4Global;
      v13 = 1;
      v6 = 3;
      if ( a1 != &Ipv4Global )
      {
        v13 = 3;
      }
      goto LABEL_19;
    }
    if ( v19 == 129 )
    {
      LOBYTE(v10) = 1;
      v11 = a1 != &Ipv4Global ? 0 : 4;
      v15 = (a1 == &Ipv4Global) + 2;
      goto LABEL_23;
    }
    return 0;
  }
  if ( a1 != &Ipv4Global )
  {
    v5 = 3;
  }
  *a3 = v5;
LABEL_17:
  *a4 = 0;
  return 1;
}
