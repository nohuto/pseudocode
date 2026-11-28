/*
 * XREFs of sub_18016EBF8 @ 0x18016EBF8
 * Callers:
 *     CeipIsOptedIn @ 0x180132FC0 (CeipIsOptedIn.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18016F12C @ 0x18016F12C (sub_18016F12C.c)
 *     sub_18016F284 @ 0x18016F284 (sub_18016F284.c)
 *     sub_18016F360 @ 0x18016F360 (sub_18016F360.c)
 *     sub_18016F448 @ 0x18016F448 (sub_18016F448.c)
 */

__int64 __fastcall sub_18016EBF8(_DWORD *a1, __int64 a2)
{
  int v3; // ebx
  int v4; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+8h]
  ULONG ResultDataSize; // [rsp+40h] [rbp+10h] BYREF
  __int64 Data; // [rsp+48h] [rbp+18h] BYREF

  Data = a2;
  if ( !a1 )
  {
    v3 = -2147024809;
    v4 = 1313;
LABEL_10:
    sub_180013598((int)retaddr, v4, (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp", v3);
    return (unsigned int)v3;
  }
  ResultDataSize = 1;
  v3 = sub_18016F12C(&ResultDataSize, a1);
  if ( !ResultDataSize )
  {
    LODWORD(Data) = 1;
    v3 = sub_18016F284(&Data, a1);
    if ( !(_DWORD)Data )
    {
      v3 = sub_18016F448(&Data, a1);
      if ( !(_DWORD)Data )
      {
        v3 = sub_18016F360(&ResultDataSize, a1);
        if ( !ResultDataSize )
        {
          LODWORD(Data) = 1;
          ResultDataSize = 4;
          NtQueryLicenseValue(&stru_1803802D8, 0LL, &Data, 4u, &ResultDataSize);
          *a1 = Data;
        }
      }
    }
  }
  if ( v3 < 0 )
  {
    v4 = 1368;
    goto LABEL_10;
  }
  return (unsigned int)v3;
}
