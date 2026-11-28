/*
 * XREFs of ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z @ 0x18061DE74
 * Callers:
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x18061CBD0 (-SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?_TryLockShort@CUADBLog@@IEAAHXZ @ 0x18000BDE4 (-_TryLockShort@CUADBLog@@IEAAHXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18000BE50 (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x18000C1E0 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x18000C238 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 */

__int64 __fastcall CUADBLog::SetFileTime(CUADBLog *this, const unsigned __int16 *a2, const struct _FILETIME *a3)
{
  int CountWithDefault; // edi
  __m128i si128; // xmm0
  const struct FNNRW3 *v8; // r8
  _QWORD v10[2]; // [rsp+20h] [rbp-39h] BYREF
  _BYTE v11[16]; // [rsp+30h] [rbp-29h] BYREF
  __m128i v12; // [rsp+40h] [rbp-19h]
  __m128i v13; // [rsp+50h] [rbp-9h]
  __int64 v14; // [rsp+60h] [rbp+7h]
  int v15; // [rsp+68h] [rbp+Fh]
  __int64 v16; // [rsp+6Ch] [rbp+13h]
  int v17; // [rsp+80h] [rbp+27h]

  CountWithDefault = 0;
  if ( (unsigned int)CUADBLog::_TryLockShort(this) )
  {
    memset_0(v11, 0, 0x48uLL);
    si128 = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
    v15 = -1;
    v17 &= 0xFFFFFFF8;
    v14 = si128.m128i_i64[0];
    v12 = si128;
    v13 = si128;
    CountWithDefault = CUADBLog::_GetCountWithDefault(this, a2, 0, (struct CUACount *)v11);
    if ( CountWithDefault >= 0 )
    {
      v16 = (__int64)*a3;
      v10[0] = this;
      v10[1] = a2;
      CountWithDefault = CUACount::SaveTo((CUACount *)v11, 1, v8, (struct NRWINFO *)v10);
      if ( CountWithDefault >= 0 )
        CUADBLog::_SaveSession(this);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  }
  return (unsigned int)CountWithDefault;
}
