/*
 * XREFs of Fl8pPCFSetUDPFilter @ 0x1C01AF94C
 * Callers:
 *     Fl8pPCFUpdateIpv4AddressTriggeredFilters @ 0x1C01AFB08 (Fl8pPCFUpdateIpv4AddressTriggeredFilters.c)
 *     Fl8pPCFUpdateUDPMulticastTriggeredFilters @ 0x1C01AFCA0 (Fl8pPCFUpdateUDPMulticastTriggeredFilters.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C008803C (FlpNdisRequestUnderReference.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     FL_HTONS @ 0x1C01AF45C (FL_HTONS.c)
 *     FlpPCFLogEvent @ 0x1C01B1888 (FlpPCFLogEvent.c)
 */

__int64 __fastcall Fl8pPCFSetUDPFilter(__int64 a1, char a2, __int16 a3, unsigned __int16 a4, int a5, _DWORD *a6)
{
  int v8; // r14d
  unsigned int v10; // edx
  __int64 v11; // rax
  __int16 v12; // ax
  int v13; // r8d
  int v14; // edx
  __int16 v15; // r9
  __int64 result; // rax
  unsigned __int16 v17; // ax
  __int64 v18; // r8
  _DWORD v19[84]; // [rsp+40h] [rbp-C0h] BYREF

  v8 = a4;
  memset(v19, 0, 0x148uLL);
  v19[3] = 0;
  v10 = 0;
  v19[0] = 2884224;
  v19[2] = 2;
  v19[5] = 48;
  v19[7] = 56;
  v19[6] = 4;
  v19[9] = a5;
  do
  {
    v11 = v10++;
    v19[14 * v11 + 12] = 3670400;
  }
  while ( v10 < v19[6] );
  v19[14] = 1;
  v19[15] = 1;
  v19[16] = 6;
  v19[28] = 1;
  v19[29] = 1;
  LOBYTE(v19[18]) = (a2 != 0) + 2;
  v12 = 2048;
  v19[30] = 3;
  if ( a3 != 2 )
    v12 = -31011;
  LOWORD(v19[32]) = FL_HTONS(v12);
  v19[43] = v13;
  v19[44] = v13;
  LOBYTE(v19[46]) = 17;
  v19[42] = v14;
  if ( a3 != v15 )
    v19[42] = 4;
  v19[57] = v13;
  v19[58] = v13;
  v19[56] = 5;
  v19[60] = v8;
  result = FlpNdisRequestUnderReference(a1, 0, 0xCu, 66087, (__int64)v19, 328, 0LL);
  if ( (int)result >= 0 )
  {
    result = v19[4];
    *a6 = v19[4];
  }
  else
  {
    *a6 = 0;
    if ( a2 || (*(_DWORD *)(a1 + 156) & 4) == 0 )
    {
      v17 = FL_HTONS(v8);
      return FlpPCFLogEvent(a1, 2147487940LL, v18, v17);
    }
  }
  return result;
}
