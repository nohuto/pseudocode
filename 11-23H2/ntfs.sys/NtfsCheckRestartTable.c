/*
 * XREFs of NtfsCheckRestartTable
 * Callers:
 *     ReadRestartTable
 * Callees:
 *     Feature_2590726458__private_IsEnabledDeviceUsage
 */

char __fastcall NtfsCheckRestartTable(unsigned __int16 *a1, unsigned int a2, _DWORD *a3)
{
  unsigned __int64 v4; // rbx
  int IsEnabledDeviceUsage; // eax
  unsigned __int64 v7; // r9
  int v8; // r11d
  unsigned __int64 v9; // rcx
  unsigned __int16 v10; // r10
  unsigned __int64 v12; // r8
  unsigned __int16 v13; // r10
  unsigned int v14; // eax
  unsigned int v15; // r8d
  unsigned int v16; // ebp
  __int16 v17; // bx
  unsigned int v18; // ecx
  unsigned int i; // r9d
  __int64 v20; // rcx
  unsigned int j; // ebx
  unsigned int *v22; // rcx
  unsigned __int64 v23; // rcx

  v4 = a2;
  IsEnabledDeviceUsage = Feature_2590726458__private_IsEnabledDeviceUsage();
  v7 = *a1;
  if ( IsEnabledDeviceUsage )
  {
    if ( !(_WORD)v7 )
    {
      goto LABEL_7;
    }
    v8 = *a1;
    if ( (unsigned int)v7 > (unsigned int)v4 )
    {
      goto LABEL_7;
    }
    v12 = a1[1];
    if ( !(_WORD)v12 )
    {
      goto LABEL_7;
    }
    v13 = a1[2];
    if ( !v13 )
    {
      goto LABEL_7;
    }
    if ( v7 + 24 > v4 )
    {
      goto LABEL_7;
    }
    if ( (v4 - 24) / v7 < v12 )
    {
      goto LABEL_7;
    }
    LOWORD(v9) = a1[1];
    if ( v13 > (unsigned __int16)v12 )
    {
      goto LABEL_7;
    }
    v10 = *a1;
  }
  else if ( !(_WORD)v7
         || (v8 = *a1, (unsigned int)v7 > (unsigned int)v4)
         || v7 + 24 > v4
         || (v9 = a1[1], (v4 - 24) / *a1 < v9)
         || (v10 = *a1, a1[2] > (unsigned __int16)v9) )
  {
LABEL_7:
    *a3 = 60;
    return 0;
  }
  v14 = *((_DWORD *)a1 + 4);
  v15 = (unsigned __int16)v9;
  v16 = v8 * (unsigned __int16)v9 + 24;
  v17 = a1[3] & 1;
  if ( v17 )
  {
    if ( v14 > (unsigned __int16)v9 || *((_DWORD *)a1 + 5) > (unsigned int)(unsigned __int16)v9 )
    {
      *a3 = 61;
      return 0;
    }
  }
  else if ( v14 > v16 || (v18 = *((_DWORD *)a1 + 5), v18 > v16) || v14 - 1 <= 0x16 || v18 - 1 <= 0x16 )
  {
    *a3 = 62;
    return 0;
  }
  for ( i = 0; i < v15; ++i )
  {
    v20 = *(unsigned int *)((char *)a1 + i * v8 + 24);
    if ( (unsigned int)(v20 - 1) <= 0xFFFFFFFD )
    {
      if ( v17 )
      {
        if ( (unsigned int)v20 > v15 )
        {
LABEL_29:
          *a3 = 63;
          return 0;
        }
      }
      else if ( (unsigned int)v20 > v16 || (unsigned int)v20 < 0x18 || (v20 - 24) % (unsigned __int64)v10 )
      {
LABEL_50:
        *a3 = 64;
        return 0;
      }
    }
  }
  for ( j = *((_DWORD *)a1 + 4); j; j = *v22 )
  {
    if ( j == -1 )
    {
      *a3 = 65;
      return 0;
    }
    if ( (a1[3] & 1) != 0 )
    {
      if ( j > a1[1] )
      {
        goto LABEL_29;
      }
      v22 = (unsigned int *)((char *)a1 + (j - 1) * *a1 + 24);
    }
    else
    {
      if ( (unsigned int)Feature_2590726458__private_IsEnabledDeviceUsage() )
      {
        if ( j > v16 )
        {
          goto LABEL_50;
        }
        if ( j < 0x18 )
        {
          goto LABEL_50;
        }
        v23 = *a1;
        if ( j + (unsigned int)v23 > v16 )
        {
          goto LABEL_50;
        }
      }
      else
      {
        if ( j > v16 || j < 0x18 )
        {
          goto LABEL_50;
        }
        v23 = *a1;
      }
      if ( ((unsigned __int64)j - 24) % v23 )
      {
        goto LABEL_50;
      }
      v22 = (unsigned int *)((char *)a1 + j);
    }
  }
  return 1;
}
