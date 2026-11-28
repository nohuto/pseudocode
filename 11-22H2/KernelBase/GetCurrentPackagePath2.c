/*
 * XREFs of GetCurrentPackagePath2 @ 0x18000A8F0
 * Callers:
 *     GetCurrentPackagePath @ 0x1800FD6A0 (GetCurrentPackagePath.c)
 * Callees:
 *     sub_18000AAC8 @ 0x18000AAC8 (sub_18000AAC8.c)
 *     sub_18000AB8C @ 0x18000AB8C (sub_18000AB8C.c)
 *     sub_180018604 @ 0x180018604 (sub_180018604.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800B8B6C @ 0x1800B8B6C (sub_1800B8B6C.c)
 *     sub_1800B8C20 @ 0x1800B8C20 (sub_1800B8C20.c)
 */

__int64 __fastcall GetCurrentPackagePath2(int a1, _DWORD *a2, const wchar_t *a3)
{
  unsigned int v3; // eax
  int v4; // ebx
  int v5; // eax
  int v6; // eax
  unsigned int v7; // edi
  const wchar_t *v8; // rcx
  int v10; // [rsp+48h] [rbp-59h] BYREF
  int v11; // [rsp+4Ch] [rbp-55h] BYREF
  __int64 v12; // [rsp+50h] [rbp-51h] BYREF
  _QWORD v13[3]; // [rsp+58h] [rbp-49h] BYREF
  int v14; // [rsp+70h] [rbp-31h] BYREF
  char v15; // [rsp+74h] [rbp-2Dh]
  GUID ActivityId; // [rsp+78h] [rbp-29h] BYREF
  GUID v17; // [rsp+88h] [rbp-19h] BYREF
  char v18[32]; // [rsp+98h] [rbp-9h] BYREF
  int *v19; // [rsp+B8h] [rbp+17h]
  int v20; // [rsp+C0h] [rbp+1Fh]
  int v21; // [rsp+C4h] [rbp+23h]
  int *v22; // [rsp+C8h] [rbp+27h]
  int v23; // [rsp+D0h] [rbp+2Fh]
  int v24; // [rsp+D4h] [rbp+33h]
  int v25; // [rsp+108h] [rbp+67h] BYREF
  _DWORD *v26; // [rsp+110h] [rbp+6Fh] BYREF
  const wchar_t *v27; // [rsp+118h] [rbp+77h] BYREF

  v27 = a3;
  v26 = a2;
  v25 = a1;
  v14 = 0;
  v3 = dword_180380290;
  v15 = 0;
  if ( (unsigned int)dword_180380290 <= 5 )
  {
    ActivityId = 0LL;
  }
  else
  {
    EventActivityIdControl_0(3u, &ActivityId);
    v17 = ActivityId;
    EventActivityIdControl_0(4u, &v17);
    a2 = v26;
    a1 = v25;
    v3 = dword_180380290;
    v15 = 1;
  }
  v4 = -1;
  v14 = 1;
  if ( v3 > 5 )
  {
    if ( a2 )
      v5 = *a2;
    else
      v5 = -1;
    v24 = 0;
    v21 = 0;
    v10 = v5;
    v22 = &v10;
    v11 = a1;
    v19 = &v11;
    v23 = 4;
    v20 = 4;
    v6 = sub_1800B8C20(&v14);
    sub_180018604((int)&dword_180380290, (int)&dword_18034588D, (int)&ActivityId, v6, 4u, (PEVENT_DATA_DESCRIPTOR)v18);
  }
  v13[0] = &v26;
  v13[1] = &v27;
  v13[2] = &v25;
  v7 = sub_1800B8B6C(v13, a2);
  if ( v15 )
    EventActivityIdControl_0(4u, &v17);
  v14 = 2;
  if ( (unsigned int)dword_180380290 > 5 )
  {
    v8 = L"<null>";
    if ( v27 )
      v8 = v27;
    v12 = (__int64)v8;
    if ( v26 )
      v4 = *v26;
    v11 = v4;
    v10 = v7;
    sub_18000AAC8((int)&dword_180380290, (int)&dword_180345845, (__int64)&v10, (__int64)&v11, (__int64)&v12);
  }
  sub_18000AB8C(&v14);
  return v7;
}
