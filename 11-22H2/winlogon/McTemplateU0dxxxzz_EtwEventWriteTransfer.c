/*
 * XREFs of McTemplateU0dxxxzz_EtwEventWriteTransfer @ 0x14008FF78
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x140089C1C (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x14008FF10 (McGenEventWrite_EtwEventWriteTransfer.c)
 */

ULONG McTemplateU0dxxxzz_EtwEventWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  const char *v3; // r8
  const char *v4; // rcx
  int v5; // r10d
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r9
  bool v9; // zf
  int v11; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v12[16]; // [rsp+40h] [rbp-49h] BYREF
  int *v13; // [rsp+50h] [rbp-39h]
  __int64 v14; // [rsp+58h] [rbp-31h]
  va_list v15; // [rsp+60h] [rbp-29h]
  __int64 v16; // [rsp+68h] [rbp-21h]
  va_list v17; // [rsp+70h] [rbp-19h]
  __int64 v18; // [rsp+78h] [rbp-11h]
  va_list v19; // [rsp+80h] [rbp-9h]
  __int64 v20; // [rsp+88h] [rbp-1h]
  const char *v21; // [rsp+90h] [rbp+7h]
  int v22; // [rsp+98h] [rbp+Fh]
  int v23; // [rsp+9Ch] [rbp+13h]
  const char *v24; // [rsp+A0h] [rbp+17h]
  int v25; // [rsp+A8h] [rbp+1Fh]
  int v26; // [rsp+ACh] [rbp+23h]
  __int64 v27; // [rsp+E8h] [rbp+5Fh] BYREF
  va_list va; // [rsp+E8h] [rbp+5Fh]
  __int64 v29; // [rsp+F0h] [rbp+67h] BYREF
  va_list va1; // [rsp+F0h] [rbp+67h]
  __int64 v31; // [rsp+F8h] [rbp+6Fh] BYREF
  va_list va2; // [rsp+F8h] [rbp+6Fh]
  const char *v33; // [rsp+100h] [rbp+77h]
  const char *v34; // [rsp+108h] [rbp+7Fh]
  va_list va3; // [rsp+110h] [rbp+87h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v27 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v29 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v31 = va_arg(va3, _QWORD);
  v33 = va_arg(va3, const char *);
  v34 = va_arg(va3, const char *);
  v3 = v33;
  v4 = v34;
  v13 = &v11;
  va_copy(v15, va);
  va_copy(v17, va1);
  va_copy(v19, va2);
  v5 = 10;
  v6 = -1LL;
  v11 = 14;
  v14 = 4LL;
  v16 = 8LL;
  v18 = 8LL;
  v20 = 8LL;
  if ( v33 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)&v33[2 * v7] );
    v8 = (unsigned int)(2 * v7 + 2);
  }
  else
  {
    v8 = 10LL;
  }
  v22 = v8;
  v23 = 0;
  if ( !v33 )
    v3 = L"NULL";
  v21 = v3;
  v9 = v34 == 0LL;
  if ( v34 )
  {
    do
      ++v6;
    while ( *(_WORD *)&v34[2 * v6] );
    v5 = 2 * v6 + 2;
    v9 = v34 == 0LL;
  }
  if ( v9 )
    v4 = L"NULL";
  v25 = v5;
  v24 = v4;
  v26 = 0;
  return McGenEventWrite_EtwEventWriteTransfer(
           (__int64)v4,
           (__int64)L"NULL",
           (__int64)v3,
           v8,
           (PEVENT_DATA_DESCRIPTOR)v12);
}
