/*
 * XREFs of ConvertLayerIdToDirection
 * Callers:
 *     DetermineKeywords
 *     IndicateAleSuccessAudit
 * Callees:
 *     <none>
 */

void __fastcall ConvertLayerIdToDirection(unsigned int a1, _DWORD *a2)
{
  unsigned int v2; // ecx
  unsigned int v3; // ecx
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  bool v10; // zf
  unsigned int v11; // ecx
  bool v12; // zf
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx

  if ( a1 > 0x32 )
  {
    if ( a1 <= 0x47 )
    {
      if ( a1 > 0x3E )
      {
        goto LABEL_41;
      }
      v13 = a1 - 52;
      if ( !v13 )
      {
        goto LABEL_41;
      }
      v14 = v13 - 2;
      if ( !v14 )
      {
        goto LABEL_41;
      }
      v15 = v14 - 2;
      if ( !v15 )
      {
        goto LABEL_58;
      }
      v16 = v15 - 1;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( !v17 )
        {
          goto LABEL_58;
        }
        if ( v17 != 1 )
        {
          goto LABEL_41;
        }
      }
LABEL_57:
      *a2 = 14593;
      return;
    }
    if ( a1 > 0x4F )
    {
      v22 = a1 - 80;
      if ( !v22 )
      {
        goto LABEL_58;
      }
      v23 = v22 - 1;
      if ( v23 )
      {
        v11 = v23 - 2;
        v10 = v11 == 0;
LABEL_54:
        if ( v10 )
        {
          goto LABEL_58;
        }
        v12 = v11 == 1;
        goto LABEL_56;
      }
      goto LABEL_57;
    }
    if ( a1 == 79 )
    {
      goto LABEL_57;
    }
    v18 = a1 - 72;
    if ( v18 )
    {
      v19 = v18 - 1;
      if ( !v19 )
      {
        goto LABEL_49;
      }
      v20 = v19 - 1;
      if ( v20 )
      {
        v21 = v20 - 1;
        if ( v21 )
        {
          if ( v21 - 1 > 1 )
          {
            goto LABEL_58;
          }
LABEL_49:
          *a2 = 14642;
          return;
        }
      }
    }
    *a2 = 14641;
    return;
  }
  if ( a1 == 50 )
  {
    goto LABEL_57;
  }
  if ( a1 > 0x12 )
  {
    if ( a1 > 0x22 )
    {
      if ( a1 != 36 && a1 != 38 )
      {
        if ( a1 == 40 || a1 == 42 || a1 == 44 )
        {
          goto LABEL_58;
        }
        v12 = a1 == 46;
LABEL_56:
        if ( v12 )
        {
          goto LABEL_58;
        }
        goto LABEL_57;
      }
    }
    else
    {
      if ( a1 == 34 )
      {
        goto LABEL_57;
      }
      if ( a1 != 20 && a1 != 22 && a1 != 24 && a1 != 26 )
      {
        if ( a1 == 28 )
        {
          goto LABEL_58;
        }
        v12 = a1 == 30;
        goto LABEL_56;
      }
    }
LABEL_41:
    *a2 = 14595;
    return;
  }
  if ( a1 == 18 )
  {
    goto LABEL_57;
  }
  if ( a1 > 9 )
  {
    v6 = a1 - 10;
    if ( !v6 )
    {
      goto LABEL_13;
    }
    v7 = v6 - 1;
    if ( !v7 )
    {
      goto LABEL_13;
    }
    v8 = v7 - 1;
    if ( !v8 )
    {
      goto LABEL_58;
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
      goto LABEL_58;
    }
    v11 = v9 - 1;
    v10 = v11 == 0;
    goto LABEL_54;
  }
  if ( a1 == 9 )
  {
LABEL_13:
    *a2 = 14594;
    return;
  }
  if ( a1 )
  {
    v2 = a1 - 1;
    if ( v2 )
    {
      v3 = v2 - 1;
      if ( v3 )
      {
        v4 = v3 - 1;
        if ( v4 )
        {
          v5 = v4 - 1;
          if ( v5 && v5 != 2 )
          {
            goto LABEL_13;
          }
          goto LABEL_57;
        }
      }
    }
  }
LABEL_58:
  *a2 = 14592;
}
