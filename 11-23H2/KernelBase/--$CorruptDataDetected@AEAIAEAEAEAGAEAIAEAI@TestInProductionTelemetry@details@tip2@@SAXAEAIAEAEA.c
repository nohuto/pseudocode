/*
 * XREFs of ??$CorruptDataDetected@AEAIAEAEAEAGAEAIAEAI@TestInProductionTelemetry@details@tip2@@SAXAEAIAEAEAEAG00@Z @ 0x1800BBA10
 * Callers:
 *     ?MergeCachedResults@details@tip2@@YAXAEAV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEBV?$vector_nothrow@UAggregateReport@tip2@@@2@@Z @ 0x1800D7DB8 (-MergeCachedResults@details@tip2@@YAXAEAV-$vector@UAggregateReport@tip2@@U-$allocator@UAggregate.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18000AE20 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180018604 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?Provider@TestInProductionTelemetry@details@tip2@@SAQEBU_tlgProvider_t@@XZ @ 0x1800D8804 (-Provider@TestInProductionTelemetry@details@tip2@@SAQEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall tip2::details::TestInProductionTelemetry::CorruptDataDetected<unsigned int &,unsigned char &,unsigned short &,unsigned int &,unsigned int &>(
        int *a1,
        char *a2,
        __int16 *a3,
        int *a4,
        int *a5)
{
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r10
  char v12; // [rsp+38h] [rbp-61h] BYREF
  __int16 v13; // [rsp+3Ah] [rbp-5Fh] BYREF
  int v14; // [rsp+3Ch] [rbp-5Dh] BYREF
  int v15; // [rsp+40h] [rbp-59h] BYREF
  int v16; // [rsp+44h] [rbp-55h] BYREF
  __int64 v17; // [rsp+48h] [rbp-51h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v18; // [rsp+58h] [rbp-41h] BYREF
  int *v19; // [rsp+78h] [rbp-21h]
  __int64 v20; // [rsp+80h] [rbp-19h]
  char *v21; // [rsp+88h] [rbp-11h]
  __int64 v22; // [rsp+90h] [rbp-9h]
  __int16 *v23; // [rsp+98h] [rbp-1h]
  __int64 v24; // [rsp+A0h] [rbp+7h]
  int *v25; // [rsp+A8h] [rbp+Fh]
  __int64 v26; // [rsp+B0h] [rbp+17h]
  int *v27; // [rsp+B8h] [rbp+1Fh]
  __int64 v28; // [rsp+C0h] [rbp+27h]
  __int64 *v29; // [rsp+C8h] [rbp+2Fh]
  __int64 v30; // [rsp+D0h] [rbp+37h]

  v9 = tip2::details::TestInProductionTelemetry::Provider();
  if ( *(_DWORD *)v9 > 5u )
  {
    LOBYTE(v9) = tlgKeywordOn((__int64)v9, 0x400000000000LL);
    if ( (_BYTE)v9 )
    {
      v30 = 8LL;
      v17 = 0x1000000LL;
      v28 = 4LL;
      v14 = *a5;
      v15 = *a4;
      v13 = *a3;
      v12 = *a2;
      v16 = *a1;
      v29 = &v17;
      v27 = &v14;
      v25 = &v15;
      v23 = &v13;
      v21 = &v12;
      v19 = &v16;
      v26 = 4LL;
      v24 = 2LL;
      v22 = 1LL;
      v20 = 4LL;
      LOBYTE(v9) = tlgWriteTransfer_EventWriteTransfer(v10, (unsigned __int8 *)dword_18033F6E5, 0LL, 0LL, 8u, &v18);
    }
  }
  return (char)v9;
}
