/*
 * XREFs of UnicodeToUTF7 @ 0x18010FCA0
 * Callers:
 *     WideCharToMultiByte @ 0x180059CF0 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 */

__int64 __fastcall UnicodeToUTF7(_WORD *a1, int a2, __int64 a3, int a4)
{
  int v4; // ebp
  unsigned int v5; // edi
  int v6; // ebx
  signed int v7; // r10d
  int v8; // r11d
  int v10; // esi
  __int64 v11; // rcx
  __int64 v12; // rax
  char v13; // cl
  __int64 v14; // rcx
  int v15; // edx
  __int64 v16; // rcx

  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = a2;
  if ( a2 )
  {
    while ( 1 )
    {
      v10 = v8--;
      if ( a4 && v7 >= a4 )
        goto LABEL_35;
      if ( *a1 > 0x7Fu || fShiftChar[(unsigned __int16)*a1] )
      {
        v13 = 16 - v6;
        v6 += 16;
        v5 |= (unsigned __int16)*a1 << v13;
        if ( !v4 )
        {
          if ( a4 )
            *(_BYTE *)(v7 + a3) = 43;
          ++v7;
          v4 = 1;
        }
        if ( v6 >= 6 )
        {
          v14 = v7;
          do
          {
            if ( a4 )
            {
              if ( v14 >= a4 )
                goto LABEL_41;
              *(_BYTE *)(v14 + a3) = cBase64[(unsigned __int64)v5 >> 26];
            }
            ++v7;
            v5 <<= 6;
            ++v14;
            v6 -= 6;
          }
          while ( v6 >= 6 );
        }
        goto LABEL_33;
      }
      if ( !v4 )
        goto LABEL_13;
      v4 = 0;
      if ( v6 )
        break;
      if ( !a4 )
      {
        ++v7;
LABEL_21:
        ++v7;
        if ( *a1 == 43 )
          goto LABEL_22;
        goto LABEL_33;
      }
      v12 = v7++;
      *(_BYTE *)(v12 + a3) = 45;
LABEL_14:
      if ( v7 >= a4 )
        goto LABEL_41;
      v11 = v7++;
      *(_BYTE *)(v11 + a3) = *(_BYTE *)a1;
      if ( *a1 == 43 )
      {
        if ( v7 >= a4 )
        {
LABEL_41:
          v8 = v10;
          goto LABEL_35;
        }
        *(_BYTE *)(v7 + a3) = 45;
LABEL_22:
        ++v7;
      }
LABEL_33:
      ++a1;
      if ( !v8 )
        goto LABEL_34;
    }
    if ( a4 )
    {
      if ( v7 + 1 >= a4 )
      {
        v8 = v10;
        goto LABEL_44;
      }
      *(_BYTE *)(v7 + a3) = cBase64[(unsigned __int64)v5 >> 26];
      *(_BYTE *)(v7 + 1 + a3) = 45;
      v7 += 2;
    }
    else
    {
      v7 += 2;
    }
    v5 = 0;
    v6 = 0;
LABEL_13:
    if ( !a4 )
      goto LABEL_21;
    goto LABEL_14;
  }
LABEL_34:
  --v8;
LABEL_35:
  if ( !v4 )
    goto LABEL_43;
  if ( v6 )
  {
    if ( a4 )
    {
      v15 = v7 + 1;
      if ( v7 + 1 < a4 )
      {
        v16 = v7++;
        *(_BYTE *)(v16 + a3) = cBase64[(unsigned __int64)v5 >> 26];
        *(_BYTE *)(v15 + a3) = 45;
LABEL_49:
        ++v7;
        goto LABEL_44;
      }
      goto LABEL_50;
    }
    v7 += 2;
LABEL_43:
    if ( !a4 )
      return (unsigned int)v7;
    goto LABEL_44;
  }
  if ( !a4 )
    return (unsigned int)++v7;
  if ( v7 < a4 )
  {
    *(_BYTE *)(v7 + a3) = 45;
    goto LABEL_49;
  }
LABEL_50:
  ++v8;
LABEL_44:
  if ( v8 >= 0 )
  {
    SetLastError_0(0x7Au);
    return 0LL;
  }
  return (unsigned int)v7;
}
