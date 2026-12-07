/*
 * XREFs of McTemplateK0pzquuqqqqqqsssxqq_EtwWriteTransfer
 * Callers:
 *     Etw_ReportDelayedControllerStop
 *     Etw_ReportFailedControllerStop
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS McTemplateK0pzquuqqqqqqsssxqq_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, ...)
{
  const wchar_t *v3; // r10
  const char *v4; // r9
  const char *v5; // r8
  const char *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // ecx
  __int64 v11; // rcx
  int v12; // ecx
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // eax
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+30h] [rbp-D0h] BYREF
  va_list v18; // [rsp+40h] [rbp-C0h]
  __int64 v19; // [rsp+48h] [rbp-B8h]
  const wchar_t *v20; // [rsp+50h] [rbp-B0h]
  int v21; // [rsp+58h] [rbp-A8h]
  int v22; // [rsp+5Ch] [rbp-A4h]
  va_list v23; // [rsp+60h] [rbp-A0h]
  __int64 v24; // [rsp+68h] [rbp-98h]
  va_list v25; // [rsp+70h] [rbp-90h]
  __int64 v26; // [rsp+78h] [rbp-88h]
  va_list v27; // [rsp+80h] [rbp-80h]
  __int64 v28; // [rsp+88h] [rbp-78h]
  va_list v29; // [rsp+90h] [rbp-70h]
  __int64 v30; // [rsp+98h] [rbp-68h]
  va_list v31; // [rsp+A0h] [rbp-60h]
  __int64 v32; // [rsp+A8h] [rbp-58h]
  va_list v33; // [rsp+B0h] [rbp-50h]
  __int64 v34; // [rsp+B8h] [rbp-48h]
  va_list v35; // [rsp+C0h] [rbp-40h]
  __int64 v36; // [rsp+C8h] [rbp-38h]
  va_list v37; // [rsp+D0h] [rbp-30h]
  __int64 v38; // [rsp+D8h] [rbp-28h]
  va_list v39; // [rsp+E0h] [rbp-20h]
  __int64 v40; // [rsp+E8h] [rbp-18h]
  const char *v41; // [rsp+F0h] [rbp-10h]
  int v42; // [rsp+F8h] [rbp-8h]
  int v43; // [rsp+FCh] [rbp-4h]
  const char *v44; // [rsp+100h] [rbp+0h]
  int v45; // [rsp+108h] [rbp+8h]
  int v46; // [rsp+10Ch] [rbp+Ch]
  const char *v47; // [rsp+110h] [rbp+10h]
  int v48; // [rsp+118h] [rbp+18h]
  int v49; // [rsp+11Ch] [rbp+1Ch]
  va_list v50; // [rsp+120h] [rbp+20h]
  __int64 v51; // [rsp+128h] [rbp+28h]
  va_list v52; // [rsp+130h] [rbp+30h]
  __int64 v53; // [rsp+138h] [rbp+38h]
  va_list v54; // [rsp+140h] [rbp+40h]
  __int64 v55; // [rsp+148h] [rbp+48h]
  __int64 v56; // [rsp+198h] [rbp+98h] BYREF
  va_list va; // [rsp+198h] [rbp+98h]
  const wchar_t *v58; // [rsp+1A0h] [rbp+A0h]
  __int64 v59; // [rsp+1A8h] [rbp+A8h] BYREF
  va_list va1; // [rsp+1A8h] [rbp+A8h]
  __int64 v61; // [rsp+1B0h] [rbp+B0h] BYREF
  va_list va2; // [rsp+1B0h] [rbp+B0h]
  __int64 v63; // [rsp+1B8h] [rbp+B8h] BYREF
  va_list va3; // [rsp+1B8h] [rbp+B8h]
  __int64 v65; // [rsp+1C0h] [rbp+C0h] BYREF
  va_list va4; // [rsp+1C0h] [rbp+C0h]
  __int64 v67; // [rsp+1C8h] [rbp+C8h] BYREF
  va_list va5; // [rsp+1C8h] [rbp+C8h]
  __int64 v69; // [rsp+1D0h] [rbp+D0h] BYREF
  va_list va6; // [rsp+1D0h] [rbp+D0h]
  __int64 v71; // [rsp+1D8h] [rbp+D8h] BYREF
  va_list va7; // [rsp+1D8h] [rbp+D8h]
  __int64 v73; // [rsp+1E0h] [rbp+E0h] BYREF
  va_list va8; // [rsp+1E0h] [rbp+E0h]
  __int64 v75; // [rsp+1E8h] [rbp+E8h] BYREF
  va_list va9; // [rsp+1E8h] [rbp+E8h]
  const char *v77; // [rsp+1F0h] [rbp+F0h]
  const char *v78; // [rsp+1F8h] [rbp+F8h]
  const char *v79; // [rsp+200h] [rbp+100h]
  __int64 v80; // [rsp+208h] [rbp+108h] BYREF
  va_list va10; // [rsp+208h] [rbp+108h]
  __int64 v82; // [rsp+210h] [rbp+110h] BYREF
  va_list va11; // [rsp+210h] [rbp+110h]
  va_list va12; // [rsp+218h] [rbp+118h] BYREF

  va_start(va12, a3);
  va_start(va11, a3);
  va_start(va10, a3);
  va_start(va9, a3);
  va_start(va8, a3);
  va_start(va7, a3);
  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v56 = va_arg(va1, _QWORD);
  v58 = va_arg(va1, const wchar_t *);
  va_copy(va2, va1);
  v59 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v61 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v63 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v65 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v67 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v69 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v71 = va_arg(va8, _QWORD);
  va_copy(va9, va8);
  v73 = va_arg(va9, _QWORD);
  va_copy(va10, va9);
  v75 = va_arg(va10, _QWORD);
  v77 = va_arg(va10, const char *);
  v78 = va_arg(va10, const char *);
  v79 = va_arg(va10, const char *);
  va_copy(va11, va10);
  v80 = va_arg(va11, _QWORD);
  va_copy(va12, va11);
  v82 = va_arg(va12, _QWORD);
  v3 = v58;
  v4 = v79;
  v5 = v77;
  v7 = v78;
  va_copy(v18, va);
  v8 = -1LL;
  v19 = 8LL;
  if ( v58 )
  {
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( v58[v9] );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v10 = 10;
  }
  v21 = v10;
  v22 = 0;
  v24 = 4LL;
  va_copy(v23, va1);
  if ( !v58 )
  {
    v3 = L"NULL";
  }
  v20 = v3;
  va_copy(v25, va2);
  va_copy(v27, va3);
  va_copy(v29, va4);
  va_copy(v31, va5);
  va_copy(v33, va6);
  va_copy(v35, va7);
  va_copy(v37, va8);
  va_copy(v39, va9);
  v26 = 1LL;
  v28 = 1LL;
  v30 = 4LL;
  v32 = 4LL;
  v34 = 4LL;
  v36 = 4LL;
  v38 = 4LL;
  v40 = 4LL;
  if ( v77 )
  {
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( v77[v11] );
    v12 = v11 + 1;
  }
  else
  {
    v12 = 5;
  }
  v42 = v12;
  v43 = 0;
  if ( !v77 )
  {
    v5 = "NULL";
  }
  v41 = v5;
  if ( v78 )
  {
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( v78[v13] );
    v14 = (unsigned int)(v13 + 1);
  }
  else
  {
    v14 = 5LL;
  }
  v45 = v14;
  v46 = 0;
  if ( !v78 )
  {
    v7 = "NULL";
  }
  v44 = v7;
  if ( v79 )
  {
    do
    {
      ++v8;
    }
    while ( v79[v8] );
    v15 = v8 + 1;
  }
  else
  {
    v15 = 5;
  }
  v48 = v15;
  v49 = 0;
  va_copy(v50, va10);
  if ( !v79 )
  {
    v4 = "NULL";
  }
  v47 = v4;
  va_copy(v52, va11);
  v51 = 8LL;
  va_copy(v54, va12);
  v53 = 4LL;
  v55 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(v14, a2, 0LL, 0x12u, &v17);
}
