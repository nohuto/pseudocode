/*
 * XREFs of LedbatCumulativeAck @ 0x1C0084778
 * Callers:
 *     CcmClientCumulativeAck @ 0x1C000C770 (CcmClientCumulativeAck.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C0084904 (LedbatEtwEvent.c)
 *     LedbatManageSlowDownEntry @ 0x1C00DCCDE (LedbatManageSlowDownEntry.c)
 */

__int64 __fastcall LedbatCumulativeAck(
        __int16 *a1,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        unsigned int a7,
        char a8,
        int a9,
        char a10)
{
  __int64 v14; // rax
  unsigned __int64 v15; // rbp
  unsigned int v16; // r10d
  unsigned int v17; // r8d
  int v18; // ecx
  unsigned int v19; // r9d
  unsigned int v20; // eax
  unsigned int v21; // r14d
  unsigned int v22; // edx
  __int16 v24; // cx
  __int16 v25; // ax
  __int16 v26; // cx
  int v27; // ecx
  unsigned __int64 v28; // r8
  unsigned int v29; // r11d
  int v30; // eax
  signed int v31; // r9d
  unsigned int v32; // ecx
  signed int v33; // r8d
  int v34; // ecx
  unsigned int v35; // ecx
  unsigned int v36; // eax
  unsigned int v37; // r8d
  unsigned int v38; // eax
  unsigned int v39; // eax

  v14 = *((int *)a1 + 4);
  v15 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  if ( *((_BYTE *)a1 + 12) )
  {
    if ( v15 < *((_QWORD *)a1 + 3) + v14 )
      goto LABEL_18;
    v28 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    *((_BYTE *)a1 + 12) = 0;
    *((_DWORD *)a1 + 4) = 0;
    LedbatEtwEvent(a1, 2LL, v28);
  }
  else if ( (_DWORD)v14 && *a2 <= 2 * a4 )
  {
    *((_DWORD *)a1 + 4) = 0;
    *((_QWORD *)a1 + 3) = 0LL;
  }
  if ( a8 )
  {
    if ( a6 - a9 < 0 )
    {
      if ( a10 )
        goto LABEL_18;
      if ( *a2 < a5 )
        goto LABEL_18;
      v39 = *a2 - a5;
      *a2 = v39;
      if ( a5 < a4 )
        goto LABEL_18;
      v38 = a4 + v39;
    }
    else
    {
      v38 = *a3;
    }
    *a2 = v38;
    goto LABEL_18;
  }
  v16 = *a2;
  v17 = *a3;
  if ( *a2 >= *a3 )
  {
    if ( !(unsigned __int8)LedbatManageSlowDownEntry((_DWORD)a1, v15, (_DWORD)a2, (_DWORD)a3, a4) )
    {
      v29 = a1[10];
      v30 = (int)(a1[2] + 2 * v29 - 1) / a1[2];
      if ( v30 >= 16 )
      {
        v30 = 16;
      }
      else if ( v30 < 2 )
      {
        v30 = 2;
      }
      v31 = *a2;
      v32 = a4;
      if ( *a2 > a4 )
        v32 = *a2;
      v33 = a5 * a4 / (v30 * v32);
      if ( *a1 < 0 )
      {
        v35 = 2 * a4;
        v36 = -(a5 * *a1) / v29;
        if ( v36 >= a5 >> 1 )
          v36 = a5 >> 1;
        v37 = v33 - v36;
        if ( v31 <= (int)(v35 - v37) || (v35 = a7, *a2 = v31 + v37, v31 + v37 > a7) )
          *a2 = v35;
        else
          v35 = v31 + v37;
        if ( v35 < *a3 )
          *a3 = v35;
      }
      else
      {
        v34 = 1;
        if ( v33 > 1 )
          v34 = v33;
        *a2 = v31 + v34;
        if ( v31 + v34 > a7 )
          *a2 = a7;
      }
    }
  }
  else if ( v17 == -1 && *a1 < a1[10] / 4 )
  {
    *a3 = v16;
  }
  else
  {
    v18 = (a1[2] + 2 * a1[10] - 1) / a1[2];
    if ( v18 < 16 )
    {
      if ( v18 < 2 )
        v18 = 2;
    }
    else
    {
      v18 = 16;
    }
    v19 = a5;
    v20 = a5;
    v21 = 8 * a4;
    if ( v21 < a5 )
      v20 = v21;
    v22 = a7;
    if ( v16 + v20 / v18 < a7 )
    {
      if ( v21 < a5 )
        v19 = v21;
      v22 = v16 + v19 / v18;
    }
    if ( v22 < v17 )
      v17 = v22;
    *a2 = v17;
  }
LABEL_18:
  if ( a6 - *((_DWORD *)a1 + 2) >= 0 )
  {
    v24 = a1[1];
    if ( v24 == 0x7FFF || (v25 = a1[2], v24 <= v25) )
      v26 = 0;
    else
      v26 = v24 - v25;
    *a1 = a1[10] - v26;
    v27 = a6 + *a2;
    a1[1] = 0x7FFF;
    *((_DWORD *)a1 + 2) = v27;
  }
  LedbatEtwEvent(a1, 5LL, v15);
  return 0LL;
}
