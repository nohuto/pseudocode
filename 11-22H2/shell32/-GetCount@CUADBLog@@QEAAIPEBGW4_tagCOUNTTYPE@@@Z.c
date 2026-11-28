/*
 * XREFs of ?GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z @ 0x18061D774
 * Callers:
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180087440 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18061E1D0 (-_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?GetCount@CUACount@@QEAAIW4_tagCOUNTTYPE@@@Z @ 0x18061EA08 (-GetCount@CUACount@@QEAAIW4_tagCOUNTTYPE@@@Z.c)
 */

__int64 __fastcall CUADBLog::GetCount(CUADBLog *a1, const unsigned __int16 *a2, unsigned int a3)
{
  __m128i si128; // xmm0
  _BYTE v8[16]; // [rsp+20h] [rbp-78h] BYREF
  __m128i v9; // [rsp+30h] [rbp-68h]
  __m128i v10; // [rsp+40h] [rbp-58h]
  __int64 v11; // [rsp+50h] [rbp-48h]
  int v12; // [rsp+58h] [rbp-40h]
  int v13; // [rsp+70h] [rbp-28h]

  memset_0(v8, 0, 0x48uLL);
  si128 = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
  v12 = -1;
  v13 &= 0xFFFFFFF8;
  v11 = si128.m128i_i64[0];
  v9 = si128;
  v10 = si128;
  CUADBLog::_LockedGetCountWithDefault(a1, a2, 1, (struct CUACount *)v8);
  return CUACount::GetCount(v8, a3);
}
