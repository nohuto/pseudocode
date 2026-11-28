/*
 * XREFs of RLedbatDataReceive @ 0x1C0001464
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0022450 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     RLedbatUpdateBaseDelay @ 0x1C00016A8 (RLedbatUpdateBaseDelay.c)
 *     RLedbatEtwEvent @ 0x1C000179C (RLedbatEtwEvent.c)
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 */

__int64 __fastcall RLedbatDataReceive(__int64 a1, int a2, int a3, int a4, unsigned int a5, unsigned int a6)
{
  __int64 v7; // rdi
  unsigned __int64 MicrosecondCount; // rax
  unsigned __int64 v11; // rsi
  unsigned int v12; // r15d
  unsigned int v13; // edx
  unsigned int v14; // r8d
  unsigned int v15; // eax
  int v16; // ebx
  unsigned int v17; // r8d
  unsigned int v18; // r11d
  unsigned int v19; // r10d
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // ecx
  unsigned int v23; // r9d
  int v24; // r11d
  __int64 v25; // rdx
  int v26; // r14d
  __int64 result; // rax
  unsigned int v28; // ecx
  unsigned int v29; // eax
  unsigned int v30; // ecx
  unsigned int v31; // r9d
  int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // r8d
  unsigned int v35; // eax
  unsigned int v36; // edx

  v7 = a1;
  LODWORD(a1) = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(a1, 0LL);
  *(_DWORD *)(v7 + 92) += a5;
  v11 = MicrosecondCount / 0x3E8;
  v12 = MicrosecondCount / 0x3E8 - a3;
  if ( (unsigned int)(MicrosecondCount / 0x3E8) - *(_DWORD *)(v7 + 56) >= 0xEA60 )
  {
    v32 = *(_DWORD *)(v7 + 84);
    *(_DWORD *)(v7 + 96) = *(_DWORD *)(v7 + 108);
    *(_DWORD *)(v7 + 108) = 2 * a6;
    *(_DWORD *)(v7 + 116) = v11 + 2 * v32 + v32;
    RLedbatEtwEvent(v7, 3LL);
  }
  RLedbatUpdateBaseDelay(v7, v12, (unsigned int)v11);
  *(_DWORD *)(v7 + 4LL * ((*(_BYTE *)(v7 + 64))++ & 3) + 68) = v12;
  v13 = *(_DWORD *)(v7 + 76);
  v14 = *(_DWORD *)(v7 + 68);
  if ( v13 >= *(_DWORD *)(v7 + 80) )
    v13 = *(_DWORD *)(v7 + 80);
  v15 = v13;
  if ( v14 >= *(_DWORD *)(v7 + 72) )
    v14 = *(_DWORD *)(v7 + 72);
  if ( v14 < v13 )
    v15 = v14;
  if ( v15 )
  {
    if ( v14 < v13 )
      v13 = v14;
  }
  else
  {
    v13 = 1;
  }
  *(_DWORD *)(v7 + 84) = v13;
  RLedbatEtwEvent(v7, 5LL);
  v16 = *(_DWORD *)(v7 + 84);
  v17 = *(_DWORD *)(v7 + 60);
  v18 = v16 - v17;
  if ( (int)v11 - *(_DWORD *)(v7 + 116) >= 0 )
  {
    if ( (int)(a5 + a2 - *(_DWORD *)(v7 + 100)) >= 0 || a4 - *(_DWORD *)(v7 + 104) <= 0 )
    {
      v19 = *(_DWORD *)(v7 + 108);
      v20 = *(_DWORD *)(v7 + 96);
      if ( v19 < v20 )
      {
        if ( v20 == -1 && v18 >= (unsigned int)(3 * *(_DWORD *)(v7 + 88)) >> 2 )
        {
          *(_DWORD *)(v7 + 96) = v19;
          v25 = 2LL;
          *(_DWORD *)(v7 + 116) = v16 + v11 + 2 * v16;
          v26 = 2 * a6;
        }
        else
        {
          v21 = (v17 + 2 * *(_DWORD *)(v7 + 88) - 1) / v17;
          v22 = v21;
          if ( v21 < 0x10 )
          {
            v23 = (v17 + 2 * *(_DWORD *)(v7 + 88) - 1) / v17;
            if ( !v21 )
              v23 = 1;
          }
          else
          {
            v23 = 16;
          }
          v24 = 8 * a6;
          if ( 8 * a6 >= a5 / v23 )
          {
            if ( v21 < 0x10 )
            {
              if ( !v21 )
                v22 = 1;
            }
            else
            {
              v22 = 16;
            }
            v24 = a5 / v22;
          }
          v25 = 0LL;
          v26 = v19 + v24;
        }
        *(_DWORD *)(v7 + 108) = v26;
        goto LABEL_25;
      }
      v28 = *(_DWORD *)(v7 + 88);
      if ( v18 >= v28 )
      {
        v31 = v19 >> 1;
        v34 = 2 * a6;
        if ( 2 * a6 <= v19 >> 1 )
          v34 = v19 >> 1;
        v35 = v19 * (v18 - v28) / v28;
        v36 = v35;
        if ( v19 < v35 )
          v36 = *(_DWORD *)(v7 + 108);
        if ( v34 <= v19 - v36 )
        {
          if ( v19 < v35 )
            v35 = *(_DWORD *)(v7 + 108);
          v31 = v19 - v35;
        }
        else if ( 2 * a6 > v31 )
        {
          v31 = 2 * a6;
        }
        *(_DWORD *)(v7 + 96) = v31;
      }
      else
      {
        v29 = (v17 + 2 * v28 - 1) / v17;
        v30 = v29;
        if ( v29 >= 0x10 )
        {
          v30 = 16;
        }
        else if ( !v29 )
        {
          v30 = 1;
        }
        v31 = v19 + a6 / v30;
      }
      *(_DWORD *)(v7 + 108) = v31;
      v25 = 1LL;
    }
    else
    {
      v33 = *(_DWORD *)(v7 + 108) >> 1;
      v25 = 4LL;
      if ( v33 <= 2 * a6 )
        v33 = 2 * a6;
      *(_DWORD *)(v7 + 108) = v33;
      *(_DWORD *)(v7 + 96) = v33;
    }
    *(_DWORD *)(v7 + 116) = v16 + v11;
LABEL_25:
    RLedbatEtwEvent(v7, v25);
  }
  result = a5 + a2 - *(_DWORD *)(v7 + 100);
  if ( (int)result > 0 )
  {
    result = a2 + a5;
    *(_DWORD *)(v7 + 104) = a4;
    *(_DWORD *)(v7 + 100) = result;
  }
  return result;
}
