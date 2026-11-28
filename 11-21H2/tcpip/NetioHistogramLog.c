/*
 * XREFs of NetioHistogramLog @ 0x1C007D7D0
 * Callers:
 *     WfpAleAuthLogHistogramDatapointWorkQueueRoutine @ 0x1C007D560 (WfpAleAuthLogHistogramDatapointWorkQueueRoutine.c)
 *     TcpTcbChangeCongestionState @ 0x1C00B10F0 (TcpTcbChangeCongestionState.c)
 * Callees:
 *     <none>
 */

void __fastcall NetioHistogramLog(__int64 a1, unsigned int a2)
{
  _DWORD *v2; // rdi
  __int64 v3; // rbx
  unsigned int v4; // edx
  unsigned int v5; // r8d
  __int64 v6; // rax
  unsigned int v7; // ebx
  unsigned __int64 v8; // r11
  unsigned int v9; // r8d
  int v10; // r10d
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // r11
  int v13; // r9d

  v2 = *(_DWORD **)(a1 + 16);
  v3 = a2;
  if ( v2 )
  {
    if ( *(_DWORD *)a1 )
    {
      if ( *(_DWORD *)a1 == 1 )
      {
        v4 = *(_DWORD *)(a1 + 12);
        v5 = *(_DWORD *)(a1 + 8);
        if ( v4 >= v5 )
        {
          if ( (unsigned int)v3 < v5 )
          {
            ++*v2;
            return;
          }
          v6 = *(unsigned __int16 *)(a1 + 4);
          if ( (unsigned int)v3 >= v4 )
          {
            ++v2[v6 - 1];
            return;
          }
          v7 = v3 - v5;
          v8 = v4 - v5;
          v9 = 0;
          v10 = 60;
          v11 = (v6 - 2) * (v6 - 2) * (v6 - 2) * (v6 - 2) * (v6 - 2) * v7;
          if ( v8 == 10000000 )
            v12 = v11 / 0x989680;
          else
            v12 = v11 / v8;
          do
          {
            v13 = 2 * v9;
            v9 = v13 + 1;
            if ( v9 * v9 * v9 * v9 * (unsigned __int64)(unsigned int)(v13 + 1) > v12 >> v10 )
              v9 = v13;
            v10 -= 5;
          }
          while ( v10 >= 0 );
          if ( v9 <= v7 )
            v7 = v9;
          v3 = v7 + 1;
          goto LABEL_15;
        }
      }
    }
    else if ( a2 < *(unsigned __int16 *)(a1 + 4) )
    {
LABEL_15:
      ++v2[v3];
    }
  }
}
