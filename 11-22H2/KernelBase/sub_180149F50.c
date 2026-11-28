/*
 * XREFs of sub_180149F50 @ 0x180149F50
 * Callers:
 *     MultiByteToWideChar @ 0x180034DD0 (MultiByteToWideChar.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 */

__int64 __fastcall sub_180149F50(unsigned __int8 *a1, int a2, __int64 a3, int a4)
{
  int v4; // esi
  int v5; // ebp
  int v6; // edi
  unsigned int v7; // r10d
  int i; // r11d
  int v11; // r8d
  __int64 v12; // rax
  int v13; // ecx
  char v14; // al
  __int64 v15; // rcx

  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  for ( i = a2; i; ++a1 )
  {
    v11 = i--;
    if ( a4 && (int)v7 >= a4 )
      goto LABEL_35;
    if ( *a1 > 0x7Fu )
    {
      if ( a4 )
        *(_WORD *)(a3 + 2LL * (int)v7) = *a1;
      ++v7;
      v4 = 0;
      continue;
    }
    if ( v4 )
    {
      v12 = *a1;
      v13 = byte_18034DD70[v12];
      if ( byte_18034DD70[v12] == -1 )
      {
        if ( *a1 != 45 )
        {
          if ( a4 )
            *(_WORD *)(a3 + 2LL * (int)v7) = *a1;
          ++v7;
        }
        v4 = 0;
        v5 = 0;
        v6 = 0;
      }
      else
      {
        v14 = 26 - v6;
        v6 += 6;
        v5 |= v13 << v14;
        if ( v6 >= 16 )
        {
          v15 = (int)v7;
          do
          {
            if ( a4 )
            {
              if ( v15 >= a4 )
                break;
              *(_WORD *)(a3 + 2 * v15) = HIWORD(v5);
            }
            ++v7;
            v5 <<= 16;
            ++v15;
            v6 -= 16;
          }
          while ( v6 >= 16 );
          if ( v6 >= 16 )
          {
            i = v11;
            goto LABEL_34;
          }
        }
      }
    }
    else
    {
      if ( *a1 != 43 )
      {
        if ( a4 )
          *(_WORD *)(a3 + 2LL * (int)v7) = *a1;
        goto LABEL_18;
      }
      if ( i && a1[1] == 45 )
      {
        if ( a4 )
          *(_WORD *)(a3 + 2LL * (int)v7) = 43;
        ++a1;
        --i;
LABEL_18:
        ++v7;
        continue;
      }
      v4 = 1;
    }
  }
  --i;
LABEL_34:
  if ( a4 )
  {
LABEL_35:
    if ( i >= 0 && (i || !v4 || *a1 != 45) )
    {
      RtlSetLastWin32Error(0x7Au);
      return 0LL;
    }
  }
  return v7;
}
