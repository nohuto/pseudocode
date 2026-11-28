/*
 * XREFs of McTemplateU0qjzq_EtwEventWriteTransfer @ 0x180165668
 * Callers:
 *     PerfDeleteInstance @ 0x1800755C0 (PerfDeleteInstance.c)
 *     PerfCreateInstance @ 0x180075740 (PerfCreateInstance.c)
 *     PerfQueryInstance @ 0x1801658F0 (PerfQueryInstance.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18016550C (McGenEventWrite_EtwEventWriteTransfer.c)
 */

ULONG __fastcall McTemplateU0qjzq_EtwEventWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        int a3,
        __int64 a4,
        const wchar_t *a5,
        char a6)
{
  const wchar_t *v6; // rcx
  __int64 v8; // rax
  int v9; // edx
  struct _EVENT_DATA_DESCRIPTOR v11; // [rsp+30h] [rbp-19h] BYREF
  int *v12; // [rsp+40h] [rbp-9h]
  __int64 v13; // [rsp+48h] [rbp-1h]
  __int64 v14; // [rsp+50h] [rbp+7h]
  __int64 v15; // [rsp+58h] [rbp+Fh]
  const wchar_t *v16; // [rsp+60h] [rbp+17h]
  int v17; // [rsp+68h] [rbp+1Fh]
  int v18; // [rsp+6Ch] [rbp+23h]
  char *v19; // [rsp+70h] [rbp+27h]
  __int64 v20; // [rsp+78h] [rbp+2Fh]
  int v21; // [rsp+B0h] [rbp+67h] BYREF

  v21 = a3;
  v6 = a5;
  v12 = &v21;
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
  if ( !a5 )
    v6 = L"NULL";
  v20 = 4LL;
  v16 = v6;
  v19 = &a6;
  return McGenEventWrite_EtwEventWriteTransfer(PCW_EVENT_PROVIDER_Context, a2, (__int64)a2, 5u, &v11);
}
