/*
 * XREFs of _IsValidParallelValue
 * Callers:
 *     _PopulatePropertyUsageValues
 *     RIMGetPropertyCount
 * Callees:
 *     __security_check_cookie
 *     memset
 *     rimHidP_GetSpecificValueCaps
 */

__int64 __fastcall IsValidParallelValue(__int64 a1, unsigned __int16 *a2, __int64 a3)
{
  __int64 v3; // rsi
  unsigned int v6; // ebx
  unsigned __int16 v7; // di
  unsigned __int16 v8; // r9
  unsigned __int16 v9; // dx
  _WORD v11[8]; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v12[80]; // [rsp+50h] [rbp-88h] BYREF

  v3 = *(_QWORD *)(a1 + 760);
  v6 = 1;
  v7 = *(_WORD *)(v3 + 4);
  while ( 1 )
  {
    memset(v12, 0, 0x48uLL);
    v11[0] = 1;
    if ( (unsigned int)rimHidP_GetSpecificValueCaps(0LL, 0xDu, v7, 0x51u, (__int64)v12, (__int64)v11, a3) == 1114112 )
    {
      v8 = a2[28];
      v9 = *a2;
      v11[0] = 1;
      if ( (unsigned int)rimHidP_GetSpecificValueCaps(0LL, v9, v7, v8, (__int64)v12, (__int64)v11, a3) != 1114112 )
      {
        break;
      }
    }
    v7 = *(_WORD *)(*(_QWORD *)(v3 + 16) + 24LL * v7 + 8);
    if ( !v7 )
    {
      return v6;
    }
  }
  return 0;
}
