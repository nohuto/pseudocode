/*
 * XREFs of _lambda_0bd220eff63bf509c2291a4dcec1bf8d_::operator() @ 0x180002D50
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf8d__const_&_::Run @ 0x180002D40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf8d__const_-_-.c)
 * Callees:
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x1800208D0 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

int __fastcall lambda_0bd220eff63bf509c2291a4dcec1bf8d_::operator()(__int64 a1)
{
  int result; // eax
  __int64 v3; // rax
  DataPersistence::CDataPersistence *v4; // rcx
  HKEY v5; // rcx
  HKEY hKey; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v7[44]; // [rsp+38h] [rbp-41h]
  __int128 v8; // [rsp+68h] [rbp-11h] BYREF
  __int64 v9; // [rsp+78h] [rbp-1h]
  __m128i v10; // [rsp+80h] [rbp+7h]
  BYTE Data[16]; // [rsp+90h] [rbp+17h] BYREF
  __int128 v12; // [rsp+A0h] [rbp+27h]
  __int64 v13; // [rsp+B0h] [rbp+37h]
  int v14; // [rsp+B8h] [rbp+3Fh]

  result = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 24) + 72LL))(*(_QWORD *)(a1 + 24), &v8);
  if ( result >= 0 )
  {
    hKey = 0LL;
    *(_OWORD *)&v7[4] = v8;
    *(_QWORD *)&v7[20] = v9;
    v3 = *(_QWORD *)(a1 + 16);
    *(__m128i *)&v7[28] = v10;
    v4 = *(DataPersistence::CDataPersistence **)a1;
    v12 = *(_OWORD *)&v7[16];
    *(_DWORD *)v7 = 44;
    v14 = _mm_cvtsi128_si32(_mm_srli_si128(v10, 12));
    *(_OWORD *)Data = *(_OWORD *)v7;
    v13 = *(__int64 *)((char *)v10.m128i_i64 + 4);
    result = DataPersistence::CDataPersistence::GetRegKey(
               v4,
               *(const unsigned __int16 **)(*(_QWORD *)(a1 + 8) + 8LL),
               *(const unsigned __int16 **)(v3 + 8),
               0,
               &hKey);
    if ( result >= 0 )
    {
      result = RegSetValueExW(hKey, L"Positions", 0, 3u, Data, 0x2Cu);
      if ( (int)(result + 0x80000000) >= 0 && result != -2147023728 )
        result = RegDeleteKeyW(hKey, L"Positions");
    }
    v5 = hKey;
    hKey = 0LL;
    if ( v5 )
      return RegCloseKey(v5);
  }
  return result;
}
