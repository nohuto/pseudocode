/*
 * XREFs of LedbatCumulativeAck
 * Callers:
 *     CcmClientCumulativeAck
 * Callees:
 *     LedbatEtwEvent
 *     LedbatManageSlowDownEntry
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
  unsigned int v15; // r10d
  unsigned int v16; // r8d
  int v17; // ecx
  unsigned int v18; // r9d
  unsigned int v19; // eax
  unsigned int v20; // r14d
  unsigned int v21; // edx
  __int16 v23; // cx
  __int16 v24; // ax
  __int16 v25; // cx
  int v26; // ecx
  unsigned int v27; // r11d
  int v28; // eax
  signed int v29; // r9d
  unsigned int v30; // ecx
  signed int v31; // r8d
  int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // eax
  unsigned int v35; // r8d
  unsigned int v36; // eax
  unsigned int v37; // eax

  v14 = *((int *)a1 + 4);
  if ( *((_BYTE *)a1 + 12) )
  {
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL < *((_QWORD *)a1 + 3) + v14 )
    {
      goto LABEL_18;
    }
    *((_BYTE *)a1 + 12) = 0;
    *((_DWORD *)a1 + 4) = 0;
    LedbatEtwEvent(a1, 2, *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL);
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
      {
        goto LABEL_18;
      }
      if ( *a2 < a5 )
      {
        goto LABEL_18;
      }
      v37 = *a2 - a5;
      *a2 = v37;
      if ( a5 < a4 )
      {
        goto LABEL_18;
      }
      v36 = a4 + v37;
    }
    else
    {
      v36 = *a3;
    }
    *a2 = v36;
    goto LABEL_18;
  }
  v15 = *a2;
  v16 = *a3;
  if ( *a2 >= *a3 )
  {
    if ( !LedbatManageSlowDownEntry(
            (__int64)a1,
            *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL,
            a2,
            a3,
            a4) )
    {
      v27 = a1[10];
      v28 = (int)(a1[2] + 2 * v27 - 1) / a1[2];
      if ( v28 >= 16 )
      {
        v28 = 16;
      }
      else if ( v28 < 2 )
      {
        v28 = 2;
      }
      v29 = *a2;
      v30 = a4;
      if ( *a2 > a4 )
      {
        v30 = *a2;
      }
      v31 = a5 * a4 / (v28 * v30);
      if ( *a1 < 0 )
      {
        v33 = 2 * a4;
        v34 = -(a5 * *a1) / v27;
        if ( v34 >= a5 >> 1 )
        {
          v34 = a5 >> 1;
        }
        v35 = v31 - v34;
        if ( v29 <= (int)(v33 - v35) || (v33 = a7, *a2 = v29 + v35, v29 + v35 > a7) )
        {
          *a2 = v33;
        }
        else
        {
          v33 = v29 + v35;
        }
        if ( v33 < *a3 )
        {
          *a3 = v33;
        }
      }
      else
      {
        v32 = 1;
        if ( v31 > 1 )
        {
          v32 = v31;
        }
        *a2 = v29 + v32;
        if ( v29 + v32 > a7 )
        {
          *a2 = a7;
        }
      }
    }
  }
  else if ( v16 == -1 && *a1 < a1[10] / 4 )
  {
    *a3 = v15;
  }
  else
  {
    v17 = (a1[2] + 2 * a1[10] - 1) / a1[2];
    if ( v17 < 16 )
    {
      if ( v17 < 2 )
      {
        v17 = 2;
      }
    }
    else
    {
      v17 = 16;
    }
    v18 = a5;
    v19 = a5;
    v20 = 8 * a4;
    if ( v20 < a5 )
    {
      v19 = v20;
    }
    v21 = a7;
    if ( v15 + v19 / v17 < a7 )
    {
      if ( v20 < a5 )
      {
        v18 = v20;
      }
      v21 = v15 + v18 / v17;
    }
    if ( v21 < v16 )
    {
      v16 = v21;
    }
    *a2 = v16;
  }
LABEL_18:
  if ( a6 - *((_DWORD *)a1 + 2) >= 0 )
  {
    v23 = a1[1];
    if ( v23 == 0x7FFF || (v24 = a1[2], v23 <= v24) )
    {
      v25 = 0;
    }
    else
    {
      v25 = v23 - v24;
    }
    *a1 = a1[10] - v25;
    v26 = a6 + *a2;
    a1[1] = 0x7FFF;
    *((_DWORD *)a1 + 2) = v26;
  }
  LedbatEtwEvent(a1, 5, *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL);
  return 0LL;
}
