/*
 * XREFs of LedbatCumulativeAck @ 0x1C00012A4
 * Callers:
 *     CcmClientCumulativeAck @ 0x1C0024F50 (CcmClientCumulativeAck.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C0001418 (LedbatEtwEvent.c)
 *     LedbatManageSlowDownEntry @ 0x1C00CD28E (LedbatManageSlowDownEntry.c)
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
  unsigned int v16; // esi
  unsigned int v17; // r11d
  unsigned int v18; // r9d
  int v19; // r8d
  unsigned int v20; // ecx
  int v21; // r10d
  int v22; // eax
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v26; // ecx
  unsigned __int64 v27; // r8
  int v28; // r9d
  unsigned int v29; // ecx
  int v30; // r9d
  int v31; // r8d
  int v32; // r9d
  unsigned int v33; // r8d
  unsigned int v34; // edx
  unsigned int v35; // ecx
  unsigned int v36; // eax
  unsigned int v37; // eax

  v14 = *((int *)a1 + 4);
  v15 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  if ( *((_BYTE *)a1 + 6) )
  {
    if ( v15 < *((_QWORD *)a1 + 3) + v14 )
      goto LABEL_19;
    v27 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    *((_BYTE *)a1 + 6) = 0;
    *((_DWORD *)a1 + 4) = 0;
    LedbatEtwEvent(a1, 2LL, v27);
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
        goto LABEL_19;
      if ( *a2 < a5 )
        goto LABEL_19;
      v37 = *a2 - a5;
      *a2 = v37;
      if ( a5 < a4 )
        goto LABEL_19;
      v36 = a4 + v37;
    }
    else
    {
      v36 = *a3;
    }
    *a2 = v36;
    goto LABEL_19;
  }
  v16 = a5;
  v17 = *a2;
  if ( 8 * a4 < a5 )
    v16 = 8 * a4;
  if ( v17 < *a3 )
  {
    if ( *a3 == -1 && *a1 < a1[10] / 4 )
    {
      *a3 = v17;
      goto LABEL_19;
    }
    v18 = 16;
    v19 = 1;
    v20 = 16;
    v21 = (a1[2] + 2 * a1[10] - 1) / a1[2];
    if ( v21 < 16 )
      v20 = (a1[2] + 2 * a1[10] - 1) / a1[2];
    if ( v16 / v20 > 1 )
    {
      v26 = 16;
      if ( v21 < 16 )
        v26 = (a1[2] + 2 * a1[10] - 1) / a1[2];
      v22 = v16 / v26;
    }
    else
    {
      v22 = 1;
    }
    v23 = a7;
    if ( v17 + v22 < a7 )
    {
      v24 = 16;
      if ( v21 < 16 )
        v24 = (a1[2] + 2 * a1[10] - 1) / a1[2];
      if ( v16 / v24 > 1 )
      {
        if ( v21 < 16 )
          v18 = (a1[2] + 2 * a1[10] - 1) / a1[2];
        v19 = v16 / v18;
      }
      v23 = v17 + v19;
    }
    goto LABEL_18;
  }
  if ( (unsigned __int8)LedbatManageSlowDownEntry((_DWORD)a1, v15, (_DWORD)a2, (_DWORD)a3, a4) )
    goto LABEL_19;
  v28 = 16;
  v29 = a4;
  if ( (a1[2] + 2 * a1[10] - 1) / a1[2] < 16 )
    v28 = (a1[2] + 2 * a1[10] - 1) / a1[2];
  if ( *a2 > a4 )
    v29 = *a2;
  v30 = v16 * a4 / (v28 * v29);
  if ( *a1 < 0 )
  {
    if ( LedbatCfgNoAIMDExperiment )
    {
      v32 = v30 * *a1 / a1[10];
    }
    else
    {
      v33 = v16 >> 1;
      if ( -(v16 * LedbatCfgCwndDecreaseFactor * *a1) / a1[10] < v16 >> 1 )
        v33 = -(v16 * LedbatCfgCwndDecreaseFactor * *a1) / a1[10];
      v32 = v30 - v33;
    }
    v34 = *a2;
    v35 = 2 * a4;
    if ( (int)*a2 <= (int)(2 * a4 - v32) || (v35 = a7, *a2 = v34 + v32, v34 + v32 > a7) )
      *a2 = v35;
    else
      v35 = v34 + v32;
    if ( v35 < *a3 )
      *a3 = v35;
  }
  else
  {
    if ( LedbatCfgNoAIMDExperiment )
      v30 = v30 * *a1 / a1[10];
    v23 = a7;
    v31 = 1;
    if ( v30 > 1 )
      v31 = v30;
    *a2 += v31;
    if ( *a2 > a7 )
LABEL_18:
      *a2 = v23;
  }
LABEL_19:
  LedbatEtwEvent(a1, 5LL, v15);
  return 0LL;
}
