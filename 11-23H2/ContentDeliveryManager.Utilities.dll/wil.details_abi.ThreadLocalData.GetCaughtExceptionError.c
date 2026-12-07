/*
 * XREFs of ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z
 * Callers:
 *     ?GetCaughtExceptionError@ThreadErrorContext@wil@@QEAA_NAEAUFailureInfo@2@PEBUDiagnosticsInfo@2@J@Z
 * Callees:
 *     ??$ReportFailure_CaughtExceptionCommon@$01@details@wil@@YA?AUResultStatus@01@PEAXIPEBD110PEAG_KW4SupportedExceptions@1@@Z
 *     ?GetLastError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IJ@Z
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
  int v13; // eax
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int64 v21; // rax
  unsigned __int16 v23; // ax
  int *v24; // rax
  int v25; // [rsp+20h] [rbp-E0h]
  int v26; // [rsp+28h] [rbp-D8h]
  int v27; // [rsp+40h] [rbp-C0h]
  __int128 v28; // [rsp+50h] [rbp-B0h]
  _BYTE v29[16]; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v30[9]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v31; // [rsp+110h] [rbp+10h]
  _WORD v32[2048]; // [rsp+120h] [rbp+20h] BYREF

  memset_0(v30, 0, 0x98uLL);
  if ( wil::details_abi::ThreadLocalData::GetLastError(this, (struct wil::FailureInfo *)v30, a3, 0)
    && (v13 = wil::ResultFromCaughtException(v11, v10, v12), DWORD2(v30[0]) == v13) )
  {
    v14 = v30[1];
    *(_OWORD *)a2 = v30[0];
    v15 = v30[2];
    *((_OWORD *)a2 + 1) = v14;
    v16 = v30[3];
    *((_OWORD *)a2 + 2) = v15;
    v17 = v30[4];
    *((_OWORD *)a2 + 3) = v16;
    v18 = v30[5];
    *((_OWORD *)a2 + 4) = v17;
    v19 = v30[6];
    *((_OWORD *)a2 + 5) = v18;
    v20 = v30[8];
    *((_OWORD *)a2 + 6) = v19;
    v21 = v31;
    *((_OWORD *)a2 + 7) = v30[7];
    *((_OWORD *)a2 + 8) = v20;
    *((_QWORD *)a2 + 18) = v21;
    return 1;
  }
  else
  {
    v23 = 0;
    v28 = 0LL;
    if ( a4 )
    {
      v23 = (unsigned __int16)a4[3];
      v28 = *(_OWORD *)&a4->cost;
    }
    v32[0] = 0;
    v24 = (int *)wil::details::ReportFailure_CaughtExceptionCommon<2>(
                   (__int64)v29,
                   v28,
                   v23,
                   *((__int64 *)&v28 + 1),
                   v25,
                   v26,
                   (__int64)a6,
                   v32,
                   v27,
                   2);
    return wil::details_abi::ThreadLocalData::GetLastError(this, a2, a3, *v24);
  }
}
