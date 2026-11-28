/*
 * XREFs of McTemplateU0qjzqq_EtwEventWriteTransfer @ 0x18009B718
 * Callers:
 *     PerfIncrementULongLongCounterValue @ 0x180099850 (PerfIncrementULongLongCounterValue.c)
 *     PerfSetCounterRefValue @ 0x180099B30 (PerfSetCounterRefValue.c)
 *     PerfSetULongCounterValue @ 0x180099C10 (PerfSetULongCounterValue.c)
 *     PerfDecrementULongCounterValue @ 0x180099D00 (PerfDecrementULongCounterValue.c)
 *     PerfDecrementULongLongCounterValue @ 0x18009AE90 (PerfDecrementULongLongCounterValue.c)
 *     PerfSetULongLongCounterValue @ 0x18009B4B0 (PerfSetULongLongCounterValue.c)
 *     PerfIncrementULongCounterValue @ 0x18009BDE0 (PerfIncrementULongCounterValue.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18009B7F8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall McTemplateU0qjzqq_EtwEventWriteTransfer(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        const wchar_t *a5,
        char a6,
        char a7)
{
  const wchar_t *v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  _BYTE v11[16]; // [rsp+30h] [rbp-31h] BYREF
  int *v12; // [rsp+40h] [rbp-21h]
  __int64 v13; // [rsp+48h] [rbp-19h]
  __int64 v14; // [rsp+50h] [rbp-11h]
  __int64 v15; // [rsp+58h] [rbp-9h]
  const wchar_t *v16; // [rsp+60h] [rbp-1h]
  int v17; // [rsp+68h] [rbp+7h]
  int v18; // [rsp+6Ch] [rbp+Bh]
  char *v19; // [rsp+70h] [rbp+Fh]
  __int64 v20; // [rsp+78h] [rbp+17h]
  char *v21; // [rsp+80h] [rbp+1Fh]
  __int64 v22; // [rsp+88h] [rbp+27h]
  int v23; // [rsp+C0h] [rbp+5Fh] BYREF

  v23 = a3;
  v7 = a5;
  v12 = &v23;
  v13 = 4LL;
  v14 = a4;
  v15 = 16LL;
  if ( a5 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a5[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v17 = v9;
  v18 = 0;
  v20 = 4LL;
  if ( !a5 )
    v7 = L"NULL";
  v19 = &a6;
  v16 = v7;
  v21 = &a7;
  v22 = 4LL;
  return McGenEventWrite_EtwEventWriteTransfer(&PCW_EVENT_PROVIDER_Context, &DataError, 0LL, 6LL, v11);
}
