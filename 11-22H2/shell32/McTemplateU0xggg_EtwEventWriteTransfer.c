/*
 * XREFs of McTemplateU0xggg_EtwEventWriteTransfer @ 0x180407014
 * Callers:
 *     ?_CalculateRate@COperationStatusTileRateCalculator@@AEAAN_K000000PEAN@Z @ 0x1801B982A (-_CalculateRate@COperationStatusTileRateCalculator@@AEAAN_K000000PEAN@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0xggg_EtwEventWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        double a4,
        char a5,
        char a6)
{
  char v7[16]; // [rsp+30h] [rbp-19h] BYREF
  __int64 *v8; // [rsp+40h] [rbp-9h]
  __int64 v9; // [rsp+48h] [rbp-1h]
  double *v10; // [rsp+50h] [rbp+7h]
  __int64 v11; // [rsp+58h] [rbp+Fh]
  char *v12; // [rsp+60h] [rbp+17h]
  __int64 v13; // [rsp+68h] [rbp+1Fh]
  char *v14; // [rsp+70h] [rbp+27h]
  __int64 v15; // [rsp+78h] [rbp+2Fh]
  __int64 v16; // [rsp+B0h] [rbp+67h] BYREF
  double v17; // [rsp+B8h] [rbp+6Fh] BYREF

  v17 = a4;
  v16 = a3;
  v9 = 8LL;
  v8 = &v16;
  v11 = 8LL;
  v10 = &v17;
  v13 = 8LL;
  v12 = &a5;
  v14 = &a6;
  v15 = 8LL;
  return McGenEventWrite_EtwEventWriteTransfer(
           a1,
           &CopyEngine_CalculateSmoothedRate_Info,
           a3,
           5u,
           (PEVENT_DATA_DESCRIPTOR)v7);
}
