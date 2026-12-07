/*
 * XREFs of ?CreateAPO@CDeviceGraphObjectCache@@UEAAJAEBU_GUID@@W4APO_TYPE@@PEBG2PEAPEAUIAudioProcessingObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _lambda_89f25345d625e50d879fcb99a1803143_::operator()
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

__int64 CDeviceGraphObjectCache::CreateAPO(__int64 a1, ULONGLONG a2, int a3, ...)
{
  unsigned int v5; // edi
  _DWORD *v6; // rax
  __int64 v7; // rdx
  char v9; // [rsp+38h] [rbp-69h] BYREF
  char v10; // [rsp+39h] [rbp-68h] BYREF
  char v11; // [rsp+3Ah] [rbp-67h] BYREF
  char v12; // [rsp+3Bh] [rbp-66h] BYREF
  unsigned int v13; // [rsp+3Ch] [rbp-65h] BYREF
  __int64 *v14; // [rsp+40h] [rbp-61h] BYREF
  __int64 v15; // [rsp+48h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+58h] [rbp-49h] BYREF
  int *v17; // [rsp+68h] [rbp-39h]
  va_list v18; // [rsp+70h] [rbp-31h]
  ULONGLONG v19; // [rsp+78h] [rbp-29h]
  __int64 v20; // [rsp+80h] [rbp-21h]
  __int64 *v21; // [rsp+88h] [rbp-19h]
  __int64 v22; // [rsp+90h] [rbp-11h]
  char *v23; // [rsp+98h] [rbp-9h]
  int v24; // [rsp+A0h] [rbp-1h]
  int v25; // [rsp+A4h] [rbp+3h]
  char *v26; // [rsp+A8h] [rbp+7h]
  int v27; // [rsp+B0h] [rbp+Fh]
  int v28; // [rsp+B4h] [rbp+13h]
  int *v29; // [rsp+B8h] [rbp+17h]
  int v30; // [rsp+C0h] [rbp+1Fh]
  int v31; // [rsp+C4h] [rbp+23h]
  int v32; // [rsp+108h] [rbp+67h] BYREF
  __int64 v33; // [rsp+110h] [rbp+6Fh] BYREF
  va_list va; // [rsp+110h] [rbp+6Fh]
  __int64 v35; // [rsp+118h] [rbp+77h] BYREF
  va_list va1; // [rsp+118h] [rbp+77h]
  __int64 *v37; // [rsp+120h] [rbp+7Fh]
  va_list va2; // [rsp+128h] [rbp+87h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v33 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v35 = va_arg(va2, _QWORD);
  v37 = va_arg(va2, __int64 *);
  v32 = a3;
  v14 = v37;
  v16.Ptr = a2;
  *v37 = 0LL;
  va_copy(*(va_list *)&v16.Size, va);
  v17 = &v32;
  va_copy(v18, va1);
  v19 = a1 - 8;
  v10 = 0;
  v20 = (__int64)&v10;
  v21 = (__int64 *)&v9;
  v22 = (__int64)&v14;
  v9 = 0;
  v5 = lambda_89f25345d625e50d879fcb99a1803143_::operator()((__int64)&v16);
  v6 = *(_DWORD **)(a1 + 320);
  if ( *v6 > 4u )
  {
    v31 = 0;
    v28 = 0;
    v25 = 0;
    v11 = v9;
    v12 = v10;
    v13 = v5;
    v30 = 4;
    v22 = 8LL;
    v7 = *v14;
    v29 = (int *)&v13;
    v26 = &v11;
    v23 = &v12;
    v21 = &v15;
    v15 = v7;
    v27 = 1;
    v24 = 1;
    v19 = a2;
    v20 = 16LL;
    tlgWriteTransfer_EtwEventWriteTransfer((__int64)v6, (unsigned __int8 *)dword_1400B4C01, 0LL, 0LL, 7u, &v16);
  }
  return v5;
}
