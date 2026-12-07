/*
 * XREFs of ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z
 * Callees:
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z
 *     ?_SaveSession@CUADBLog@@IEAAJXZ
 *     ?_TryLockShort@CUADBLog@@IEAAHXZ
 *     ?IncCount@CUACount@@QEAAXW4_tagCOUNTTYPE@@@Z
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z
 *     ?UpdateFileTime@CUACount@@QEAAXXZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CUADBLog::IncCount(__int64 a1, unsigned __int16 *a2, int a3)
{
  int v6; // edi
  __m128i si128; // xmm0
  const struct FNNRW3 *v8; // r8
  _QWORD v10[2]; // [rsp+20h] [rbp-39h] BYREF
  _BYTE v11[16]; // [rsp+30h] [rbp-29h] BYREF
  __m128i v12; // [rsp+40h] [rbp-19h]
  __m128i v13; // [rsp+50h] [rbp-9h]
  __int64 v14; // [rsp+60h] [rbp+7h]
  int v15; // [rsp+68h] [rbp+Fh]
  int v16; // [rsp+80h] [rbp+27h]

  v6 = 0;
  if ( (unsigned int)CUADBLog::_TryLockShort((CUADBLog *)a1) )
  {
    memset_0(v11, 0, 0x48uLL);
    si128 = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
    v15 = -1;
    v16 &= 0xFFFFFFF8;
    v14 = si128.m128i_i64[0];
    v12 = si128;
    v13 = si128;
    CUADBLog::_GetCountWithDefault((CUADBLog *)a1, a2, 1, (struct CUACount *)v11);
    CUACount::IncCount((__int64)v11, a3);
    if ( !a3 )
    {
      CUACount::UpdateFileTime((CUACount *)v11);
    }
    CUADBLog::_CheckUpdateNMax((CUADBLog *)a1, (char *)a2, (struct CUACount *)v11);
    v10[0] = a1;
    v10[1] = a2;
    v6 = CUACount::SaveTo((CUACount *)v11, 1, v8, (struct NRWINFO *)v10);
    if ( v6 >= 0 )
    {
      CUADBLog::_SaveSession((CUADBLog *)a1);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  }
  return (unsigned int)v6;
}
