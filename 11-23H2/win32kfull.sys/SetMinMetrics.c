/*
 * XREFs of SetMinMetrics
 * Callers:
 *     ?xxxSetAndDrawMinMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagMINIMIZEDMETRICS@@@Z
 *     UserOnGreTextReady
 *     xxxInitWindowStation
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ?GetTWIPSMetricById@@YAHPEAU_UNICODE_STRING@@IH@Z
 *     __security_check_cookie
 */

__int64 __fastcall SetMinMetrics(struct _UNICODE_STRING *a1, __int128 *a2)
{
  __int128 *v2; // r8
  int v4; // ecx
  int v5; // eax
  int v6; // eax
  __int64 result; // rax
  __int64 v8; // [rsp+28h] [rbp-40h]
  int v9; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+38h] [rbp-30h] BYREF
  int v11; // [rsp+48h] [rbp-20h]

  v11 = 0;
  v2 = a2;
  v10 = 0LL;
  if ( !a2 )
  {
    DWORD1(v10) = GetTWIPSMetricById(a1, 0x92u, 0xFFFFF6FA);
    DWORD2(v10) = GetTWIPSMetricById(a1, 0x93u, 0);
    HIDWORD(v10) = GetTWIPSMetricById(a1, 0x94u, 0);
    LODWORD(v8) = 0;
    v9 = 0;
    FastGetProfileIntFromID((__int64)a1, 23LL, 150LL, 0LL, (__int64)&v9, v8);
    v2 = &v10;
    v11 = v9;
  }
  v4 = *((_DWORD *)v2 + 1);
  v5 = *((_DWORD *)v2 + 2);
  if ( v4 <= 0 )
  {
    v4 = 0;
  }
  *((_DWORD *)v2 + 1) = v4;
  if ( v5 <= 0 )
  {
    v5 = 0;
  }
  *((_DWORD *)v2 + 2) = v5;
  v6 = *((_DWORD *)v2 + 3);
  if ( v6 <= 0 )
  {
    v6 = 0;
  }
  *((_DWORD *)v2 + 4) &= 0xFu;
  *((_DWORD *)v2 + 3) = v6;
  *(_DWORD *)(gpsi + 2124LL) = v4 + 6;
  *(_DWORD *)(gpsi + 2128LL) = *(_DWORD *)(gpsi + 2336LL) + 6;
  *(_DWORD *)(gpsi + 2084LL) = *((_DWORD *)v2 + 2) + *(_DWORD *)(gpsi + 2124LL);
  *(_DWORD *)(gpsi + 2088LL) = *((_DWORD *)v2 + 3) + *(_DWORD *)(gpsi + 2128LL);
  result = *((unsigned int *)v2 + 4);
  *(_DWORD *)(gpsi + 2120LL) = result;
  return result;
}
