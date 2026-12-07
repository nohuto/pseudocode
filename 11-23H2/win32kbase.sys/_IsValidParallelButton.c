/*
 * XREFs of _IsValidParallelButton
 * Callers:
 *     RIMGetDeviceButtons
 *     RIMGetPointerDeviceProperties
 * Callees:
 *     __security_check_cookie
 *     memset
 *     rimHidP_GetSpecificButtonCaps
 *     rimHidP_GetSpecificValueCaps
 */

__int64 __fastcall IsValidParallelButton(__int64 a1, unsigned __int16 *a2, __int64 a3)
{
  __int64 v3; // rsi
  unsigned int v6; // ebx
  unsigned __int16 v7; // di
  unsigned __int16 v8; // r9
  unsigned __int16 v9; // dx
  __int16 v11[2]; // [rsp+40h] [rbp-E8h] BYREF
  __int16 v12[6]; // [rsp+44h] [rbp-E4h] BYREF
  _BYTE v13[80]; // [rsp+50h] [rbp-D8h] BYREF
  _BYTE v14[80]; // [rsp+A0h] [rbp-88h] BYREF

  v3 = *(_QWORD *)(a1 + 760);
  v6 = 1;
  v7 = *(_WORD *)(v3 + 4);
  while ( 1 )
  {
    memset(v13, 0, 0x48uLL);
    v11[0] = 1;
    if ( (unsigned int)rimHidP_GetSpecificValueCaps(0LL, 0xDu, v7, 0x51u, (__int64)v13, (__int64)v11, a3) == 1114112 )
    {
      memset(v14, 0, 0x48uLL);
      v8 = a2[28];
      v9 = *a2;
      v12[0] = 1;
      if ( (unsigned int)rimHidP_GetSpecificButtonCaps(0LL, v9, v7, v8, (__int64)v14, (__int64)v12, a3) != 1114112 )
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
