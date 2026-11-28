/*
 * XREFs of ??$ConnectCandidateUser@AEB_NAEB_N_NAEA_NAEAK@WinlogonProvider@@SAXAEB_N0$$QEA_NAEA_NAEAK@Z @ 0x14008213C
 * Callers:
 *     ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z @ 0x140082BAC (-AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x140009284 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x14000D3E0 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x140020414 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     WLGetTSActivityId @ 0x140045F94 (WLGetTSActivityId.c)
 */

char __fastcall WinlogonProvider::ConnectCandidateUser<bool const &,bool const &,bool,bool &,unsigned long &>(
        char *a1,
        char *a2,
        char *a3,
        char *a4,
        int *a5)
{
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // r10
  int v12; // ecx
  char v14; // [rsp+38h] [rbp-61h] BYREF
  char v15; // [rsp+39h] [rbp-60h] BYREF
  char v16; // [rsp+3Ah] [rbp-5Fh] BYREF
  char v17; // [rsp+3Bh] [rbp-5Eh] BYREF
  int v18; // [rsp+3Ch] [rbp-5Dh] BYREF
  __int64 v19; // [rsp+40h] [rbp-59h] BYREF
  GUID v20; // [rsp+48h] [rbp-51h] BYREF
  _BYTE v21[32]; // [rsp+58h] [rbp-41h] BYREF
  char *v22; // [rsp+78h] [rbp-21h]
  __int64 v23; // [rsp+80h] [rbp-19h]
  char *v24; // [rsp+88h] [rbp-11h]
  __int64 v25; // [rsp+90h] [rbp-9h]
  char *v26; // [rsp+98h] [rbp-1h]
  __int64 v27; // [rsp+A0h] [rbp+7h]
  char *v28; // [rsp+A8h] [rbp+Fh]
  __int64 v29; // [rsp+B0h] [rbp+17h]
  int *v30; // [rsp+B8h] [rbp+1Fh]
  __int64 v31; // [rsp+C0h] [rbp+27h]
  __int64 *v32; // [rsp+C8h] [rbp+2Fh]
  __int64 v33; // [rsp+D0h] [rbp+37h]

  WLGetTSActivityId(&v20);
  v10 = wil::details::static_lazy<WinlogonProvider>::get(
          v9,
          _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v10[1] > 5u )
  {
    LOBYTE(v10) = tlgKeywordOn(v10[1], 0x800000000000LL);
    if ( (_BYTE)v10 )
    {
      v19 = 0x1000000LL;
      v33 = 8LL;
      v31 = 4LL;
      v12 = *a5;
      v14 = *a4;
      v15 = *a3;
      v16 = *a2;
      v17 = *a1;
      v32 = &v19;
      v30 = &v18;
      v28 = &v14;
      v26 = &v15;
      v24 = &v16;
      v22 = &v17;
      v18 = v12;
      v29 = 1LL;
      v27 = 1LL;
      v25 = 1LL;
      v23 = 1LL;
      LOBYTE(v10) = tlgWriteTransfer_EtwEventWriteTransfer(
                      v11,
                      (unsigned __int8 *)dword_1400C4211,
                      &v20,
                      0LL,
                      8u,
                      (PEVENT_DATA_DESCRIPTOR)v21);
    }
  }
  return (char)v10;
}
