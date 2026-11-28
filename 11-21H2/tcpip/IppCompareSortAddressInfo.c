/*
 * XREFs of IppCompareSortAddressInfo @ 0x1C00858AC
 * Callers:
 *     IppCompareSortAddressInfoQSortProc @ 0x1C0085860 (IppCompareSortAddressInfoQSortProc.c)
 *     IppTraceSortedAddressPairs @ 0x1C018F470 (IppTraceSortedAddressPairs.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppCompareSortAddressInfo(char *a1, char *a2, _DWORD *a3)
{
  unsigned __int8 v3; // r10
  unsigned __int8 v4; // r9
  char v5; // al
  char v6; // di
  char v7; // si
  char v8; // r11
  unsigned int v9; // eax
  unsigned int v10; // r11d
  bool v11; // cc
  unsigned __int8 v12; // al
  char v13; // r11
  unsigned int v14; // eax
  bool v15; // cf
  unsigned __int8 v16; // r11
  unsigned __int8 v17; // al
  unsigned __int8 v18; // bl
  int v19; // eax
  bool v20; // cc
  bool v21; // di
  bool v22; // r9
  unsigned int v23; // eax
  unsigned __int8 v24; // al
  unsigned __int8 v25; // al
  bool v27; // zf
  bool v28; // zf
  bool v29; // zf

  v3 = *a2;
  v4 = *a1;
  v5 = *a2 & 1;
  if ( (*a1 & 1) != 0 )
  {
    *a3 = 16;
    if ( v5 )
      return 0LL;
    return 0xFFFFFFFFLL;
  }
  if ( v5 )
  {
    *a3 = 16;
    return 1LL;
  }
  v6 = a1[1];
  v7 = a2[1];
  v8 = (v6 & 4) != 0;
  if ( v8 != ((v7 & 4) != 0) )
  {
    *a3 = 17;
LABEL_47:
    v27 = v8 == 0;
LABEL_37:
    if ( !v27 )
      return 0xFFFFFFFFLL;
    return 1LL;
  }
  if ( ((v4 ^ v3) & 2) != 0 )
  {
    *a3 = 32;
    v27 = (v4 & 2) == 0;
    goto LABEL_37;
  }
  v8 = (v4 & 4) != 0;
  if ( v8 != ((v3 & 4) != 0) )
  {
    *a3 = 48;
    goto LABEL_47;
  }
  if ( ((v4 ^ v3) & 8) != 0 )
  {
    *a3 = 80;
    v27 = (v4 & 8) == 0;
    goto LABEL_37;
  }
  v8 = v6 & 1;
  if ( (v6 & 1) != (v7 & 1) )
  {
    *a3 = 81;
    goto LABEL_47;
  }
  v9 = *((_DWORD *)a1 + 2);
  if ( v9 != -1 )
  {
    v10 = *((_DWORD *)a2 + 2);
    if ( v10 != -1 )
    {
      v11 = v9 <= v10;
      if ( v9 != v10 )
      {
        *a3 = 96;
        goto LABEL_31;
      }
    }
  }
  if ( *((_DWORD *)a1 + 8) == *((_DWORD *)a2 + 8) )
  {
    v12 = a1[28];
    v11 = v12 <= (unsigned __int8)a2[28];
    if ( v12 != a2[28] )
    {
      *a3 = 97;
      goto LABEL_31;
    }
  }
  v13 = v4 >> 7;
  if ( v4 >> 7 != v3 >> 7 )
  {
    *a3 = 112;
    goto LABEL_59;
  }
  v14 = *((_DWORD *)a1 + 1);
  v15 = v14 < *((_DWORD *)a2 + 1);
  if ( v14 == *((_DWORD *)a2 + 1) )
  {
    v16 = a1[12];
    v15 = v16 < (unsigned __int8)a2[12];
    if ( v16 == a2[12] )
    {
      if ( ((v4 & 0x10) != 0) != ((v3 & 0x10) != 0) )
      {
        *a3 = 272;
        v28 = (v4 & 0x10) == 0;
        goto LABEL_41;
      }
      v17 = a1[14];
      v18 = a2[14];
      if ( v17 != v18 )
      {
        *a3 = 288;
        if ( v17 < v18 )
        {
          if ( v17 < v16 )
            return 0xFFFFFFFFLL;
          return 1LL;
        }
        v11 = v16 <= v18;
        goto LABEL_31;
      }
      v19 = *((_DWORD *)a1 + 4);
      v20 = v19 <= *((_DWORD *)a2 + 4);
      if ( v19 != *((_DWORD *)a2 + 4) )
      {
        *a3 = 304;
        if ( v20 )
          return 0xFFFFFFFFLL;
        return 1LL;
      }
      v13 = (v4 & 0x20) != 0;
      if ( v13 == ((v3 & 0x20) != 0) )
      {
        v21 = (v6 & 2) != 0;
        if ( v21 == ((v7 & 2) != 0) )
        {
          v22 = (v4 & 0x40) != 0;
          if ( v22 == ((v3 & 0x40) != 0) )
          {
            v23 = *((_DWORD *)a1 + 6);
            v11 = v23 <= *((_DWORD *)a2 + 6);
            if ( v23 == *((_DWORD *)a2 + 6) )
            {
              v24 = a1[20];
              v11 = v24 <= (unsigned __int8)a2[20];
              if ( v24 == a2[20] )
              {
                v25 = a1[13];
                v11 = v25 <= (unsigned __int8)a2[13];
                if ( v25 == a2[13] )
                {
                  *a3 = 416;
                  return 0LL;
                }
                *a3 = 400;
              }
              else
              {
                *a3 = 370;
              }
            }
            else
            {
              *a3 = 369;
            }
LABEL_31:
            if ( v11 )
              return 0xFFFFFFFFLL;
            return 1LL;
          }
          *a3 = 368;
          v28 = !v22;
LABEL_41:
          if ( v28 )
            return 0xFFFFFFFFLL;
          return 1LL;
        }
        *a3 = 337;
        v29 = !v21;
LABEL_61:
        if ( !v29 )
          return 0xFFFFFFFFLL;
        return 1LL;
      }
      *a3 = 336;
LABEL_59:
      v29 = v13 == 0;
      goto LABEL_61;
    }
    *a3 = 128;
  }
  else
  {
    *a3 = 113;
  }
  if ( v15 )
    return 1LL;
  return 0xFFFFFFFFLL;
}
