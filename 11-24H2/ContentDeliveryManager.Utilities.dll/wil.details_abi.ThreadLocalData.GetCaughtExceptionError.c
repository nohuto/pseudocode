/*
 * XREFs of ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z
 * Callers:
 *     ?GetCaughtExceptionError@ThreadErrorContext@wil@@QEAA_NAEAUFailureInfo@2@PEBUDiagnosticsInfo@2@J@Z
 * Callees:
 *     ??$ReportFailure_CaughtExceptionCommon@$01@details@wil@@YA?AUResultStatus@01@PEAXIPEBD110PEAG_KW4SupportedExceptions@1@@Z
 *     ?GetLastError@ThreadLocalData@details_abi@wil@@QEBA_NAEAUFailureInfo@3@IJ@Z
 *     ?ResultFromCaughtException@wil@@YAJXZ
 *     __security_check_cookie
 *     _alloca_probe
 *     memset_0
 */

char __fastcall wil::details_abi::ThreadLocalData::GetCaughtExceptionError(
        wil::details_abi::ThreadLocalData *this,
        struct wil::FailureInfo *a2,
        unsigned int a3,
        const struct DiagnosticsInfo *a4,
        int a5,
        void *a6)
{
  void *v10; // rdx
  wil *v11; // rcx
  __int64 v12; // r8
  unsigned __int16 epi16; // si
  int v14; // eax
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int64 v22; // rax
  __m128i v24; // xmm6
  int *v25; // rax
  int v26; // [rsp+20h] [rbp-1128h]
  int v27; // [rsp+28h] [rbp-1120h]
  int v28; // [rsp+40h] [rbp-1108h]
  unsigned int v29[4]; // [rsp+50h] [rbp-10F8h] BYREF
  _OWORD v30[9]; // [rsp+60h] [rbp-10E8h] BYREF
  __int64 v31; // [rsp+F0h] [rbp-1058h]
  _WORD v32[2048]; // [rsp+100h] [rbp-1048h] BYREF

  memset_0(v30, 0, 0x98uLL);
  epi16 = 0;
  if ( wil::details_abi::ThreadLocalData::GetLastError(this, (struct wil::FailureInfo *)v30, a3, 0)
    && (v14 = wil::ResultFromCaughtException(v11, v10, v12), DWORD2(v30[0]) == v14) )
  {
    v15 = v30[1];
    *(_OWORD *)a2 = v30[0];
    v16 = v30[2];
    *((_OWORD *)a2 + 1) = v15;
    v17 = v30[3];
    *((_OWORD *)a2 + 2) = v16;
    v18 = v30[4];
    *((_OWORD *)a2 + 3) = v17;
    v19 = v30[5];
    *((_OWORD *)a2 + 4) = v18;
    v20 = v30[6];
    *((_OWORD *)a2 + 5) = v19;
    v21 = v30[8];
    *((_OWORD *)a2 + 6) = v20;
    v22 = v31;
    *((_OWORD *)a2 + 7) = v30[7];
    *((_OWORD *)a2 + 8) = v21;
    *((_QWORD *)a2 + 18) = v22;
    return 1;
  }
  else
  {
    v24 = 0LL;
    if ( a4 )
    {
      v24 = *(__m128i *)&a4->cost;
      epi16 = _mm_extract_epi16(*(__m128i *)&a4[2].cost, 4);
    }
    memset_0(v32, 0, sizeof(v32));
    v25 = (int *)wil::details::ReportFailure_CaughtExceptionCommon<2>(
                   v29,
                   v24.m128i_i64[0],
                   epi16,
                   _mm_srli_si128(v24, 8).m128i_i64[0],
                   v26,
                   v27,
                   (__int64)a6,
                   v32,
                   v28,
                   2);
    return wil::details_abi::ThreadLocalData::GetLastError(this, a2, a3, *v25);
  }
}
