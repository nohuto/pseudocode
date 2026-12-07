/*
 * XREFs of PpmParkFreeAllParkNodes
 * Callers:
 *     PpmParkRegisterParking
 * Callees:
 *     PpmParkFreeParkNodes
 */

void __fastcall PpmParkFreeAllParkNodes(char *P, unsigned int a2, char *a3, unsigned int a4, char a5)
{
  _QWORD *v8; // r9
  __int64 v9; // rsi
  __int64 v10; // r8
  unsigned __int8 v11; // cl
  unsigned int v12; // edi
  __int64 v13; // r11
  __int64 v14; // r14

  if ( P && a3 && a2 )
  {
    v8 = P + 48;
    v9 = a2;
    v10 = a3 - P;
    do
    {
      if ( *(_QWORD *)((char *)v8 + v10) == *v8 )
      {
        *v8 = 0LL;
      }
      v11 = *((_BYTE *)v8 + v10 - 37);
      if ( v11 >= *((_BYTE *)v8 - 37) )
      {
        v11 = *((_BYTE *)v8 - 37);
      }
      v12 = 0;
      if ( v11 )
      {
        v13 = 0LL;
        do
        {
          v14 = v8[17];
          if ( *(_QWORD *)(v13 + *(_QWORD *)((char *)v8 + v10 + 136) + 32) == *(_QWORD *)(v13 + v14 + 32) )
          {
            *(_QWORD *)(v13 + v14 + 32) = 0LL;
          }
          ++v12;
          v13 += 104LL;
        }
        while ( v12 < v11 );
      }
      v8 += 24;
      --v9;
    }
    while ( v9 );
  }
  PpmParkFreeParkNodes(P, a2);
  if ( !a5 )
  {
    PpmParkFreeParkNodes(a3, a4);
  }
}
