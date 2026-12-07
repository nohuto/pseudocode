/*
 * XREFs of ?MapImapiDriveProfilesToHWDDC@@YAKPEAW4_IMAPI_PROFILE_TYPE@@K@Z
 * Callers:
 *     ?_GetDiscRecorderInfo@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAKPEAH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall MapImapiDriveProfilesToHWDDC(enum _IMAPI_PROFILE_TYPE *a1, unsigned int a2)
{
  unsigned int v2; // r8d
  __int64 v4; // r10
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx

  v2 = 0;
  if ( a2 )
  {
    v4 = a2;
    while ( 1 )
    {
      v5 = *a1;
      if ( *(int *)a1 > 26 )
      {
        if ( v5 > 43 )
        {
          v17 = v5 - 64;
          if ( v17 )
          {
            v18 = v17 - 1;
            if ( v18 && (v19 = v18 - 1) != 0 )
            {
              if ( v19 == 1 )
              {
                v2 |= 0x400000u;
              }
            }
            else
            {
              v2 |= 0x200000u;
            }
          }
          else
          {
            v2 |= 0x100000u;
          }
          goto LABEL_42;
        }
        if ( v5 == 43 )
        {
          v2 |= 0x4000u;
          goto LABEL_42;
        }
        v13 = v5 - 27;
        if ( !v13 )
        {
          v2 |= 0x100u;
          goto LABEL_42;
        }
        v14 = v13 - 5;
        if ( !v14 )
        {
LABEL_32:
          v2 |= 1u;
          goto LABEL_42;
        }
        v15 = v14 - 1;
        if ( !v15 )
        {
LABEL_31:
          v2 |= 2u;
          goto LABEL_42;
        }
        v16 = v15 - 1;
        if ( v16 )
        {
          if ( v16 == 8 )
          {
            v2 |= 0x8000u;
          }
          goto LABEL_42;
        }
        goto LABEL_30;
      }
      if ( v5 == 26 )
      {
        v2 |= 0x200u;
        goto LABEL_42;
      }
      if ( v5 > 17 )
      {
        break;
      }
      if ( v5 != 17 )
      {
        v6 = v5 - 2;
        if ( v6 )
        {
          v7 = v6 - 6;
          if ( !v7 )
          {
            goto LABEL_32;
          }
          v8 = v7 - 1;
          if ( !v8 )
          {
            goto LABEL_31;
          }
          v9 = v8 - 1;
          if ( v9 )
          {
            if ( v9 == 6 )
            {
              v2 |= 0x10u;
            }
            goto LABEL_42;
          }
LABEL_30:
          v2 |= 4u;
          goto LABEL_42;
        }
        goto LABEL_20;
      }
      v2 |= 0x20u;
LABEL_42:
      ++a1;
      if ( !--v4 )
      {
        return v2;
      }
    }
    v10 = v5 - 18;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 && (v12 = v11 - 1) != 0 )
      {
        if ( (unsigned int)(v12 - 1) <= 1 )
        {
          v2 |= 0x1000u;
        }
      }
      else
      {
        v2 |= 0x40u;
      }
      goto LABEL_42;
    }
LABEL_20:
    v2 |= 0x80u;
    goto LABEL_42;
  }
  return v2;
}
