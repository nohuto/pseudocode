/*
 * XREFs of RaisePower
 * Callers:
 *     AdjustSrcDevGamma
 *     BuildExpandAAInfo
 *     ComputeBGRMappingTable
 *     ComputeRGBLUTAA
 *     HT_ComputeRGBGammaTable
 *     HT_CreateDeviceHalftoneInfo
 *     pDCIAdjClr
 * Callees:
 *     AntiLog
 *     DivFD6
 *     FD6DivL
 *     Log
 *     MulFD6
 */

__int64 __fastcall RaisePower(int a1, int a2, char a3)
{
  char v3; // si
  int v4; // ebx
  int v5; // r10d
  int v6; // r9d
  __int64 result; // rax
  int v8; // edx
  int v9; // edi
  int v10; // ebp
  int v11; // eax
  int v12; // r9d

  v3 = a3;
  v4 = a2;
  v5 = a1;
  v6 = 1000000;
  if ( (a3 & 2) != 0 )
  {
    if ( a2 != 1 )
    {
      goto LABEL_8;
    }
    return (unsigned int)a1;
  }
  if ( a2 == 1000000 )
  {
    return (unsigned int)a1;
  }
  v8 = a2 / 1000000;
  if ( v4 == 1000000 * (v4 / 1000000) )
  {
    v4 = v8;
    v3 = a3 | 2;
  }
LABEL_8:
  if ( a1 > 0 )
  {
    v9 = 0;
    v10 = 0;
  }
  else
  {
    v5 = -a1;
    v9 = 1;
    v10 = 1;
    if ( !a1 )
    {
      return 0LL;
    }
  }
  if ( !v4 )
  {
    return v9 != 0 ? -1000000 : 1000000;
  }
  if ( v5 != 10000000 )
  {
    v6 = Log(v5);
  }
  if ( (v3 & 2) != 0 )
  {
    v9 = (v4 & 1) != 0 ? v10 : 0;
    if ( (v3 & 1) == 0 )
    {
      v12 = v4 * v6;
      goto LABEL_24;
    }
    v11 = FD6DivL(v6, v4);
  }
  else if ( (v3 & 1) != 0 )
  {
    v11 = DivFD6(v6, v4);
  }
  else
  {
    v11 = MulFD6(v6, v4);
  }
  v12 = v11;
LABEL_24:
  result = AntiLog(v12);
  if ( v9 )
  {
    return (unsigned int)-(int)result;
  }
  return result;
}
