/*
 * XREFs of ??$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z @ 0x1801831D0
 * Callers:
 *     ?winrt_to_hresult@wil@@YAHPEAX@Z @ 0x180187D10 (-winrt_to_hresult@wil@@YAHPEAX@Z.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180189A2C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 * Callees:
 *     ??$ReportFailure_CaughtExceptionCommon@$00@details@wil@@YA?AUResultStatus@01@PEAXIPEBD110PEA_W_KW4SupportedExceptions@1@@Z @ 0x1800531A0 (--$ReportFailure_CaughtExceptionCommon@$00@details@wil@@YA-AUResultStatus@01@PEAXIPEBD110PEA_W_K.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18030A8B0 (_alloca_probe.c)
 */

__int64 __fastcall wil::details::ReportFailure_CaughtException<1>(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  int v7; // [rsp+20h] [rbp-1068h]
  int v8; // [rsp+28h] [rbp-1060h]
  int v9; // [rsp+40h] [rbp-1048h]
  char v10; // [rsp+48h] [rbp-1040h]
  _BYTE v11[16]; // [rsp+60h] [rbp-1028h] BYREF
  _WORD v12[2048]; // [rsp+70h] [rbp-1018h] BYREF

  v12[0] = 0;
  return (unsigned int)*(_QWORD *)wil::details::ReportFailure_CaughtExceptionCommon<1>(
                                    (__int64)v11,
                                    a1,
                                    a2,
                                    a3,
                                    v7,
                                    v8,
                                    a6,
                                    (__int64)v12,
                                    v9,
                                    v10);
}
