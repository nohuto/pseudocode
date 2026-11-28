/*
 * XREFs of sub_1C0041D60 @ 0x1C0041D60
 * Callers:
 *     sub_1C00292B8 @ 0x1C00292B8 (sub_1C00292B8.c)
 * Callees:
 *     sub_1C0010754 @ 0x1C0010754 (sub_1C0010754.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 *     sub_1C0028FB4 @ 0x1C0028FB4 (sub_1C0028FB4.c)
 */

__int64 __fastcall sub_1C0041D60(_DEVICE_OBJECT *DeviceObject)
{
  ULONG_PTR v1; // rbx
  char v3; // r15
  _QWORD *v4; // r14
  int (__fastcall *v6)(_QWORD, __int64, int *); // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // esi
  __int64 v11; // r8
  __int64 v12; // rdx
  int v13[4]; // [rsp+20h] [rbp-79h] BYREF
  _DWORD v14[2]; // [rsp+30h] [rbp-69h] BYREF
  NTSTATUS (__fastcall *v15)(__int64); // [rsp+38h] [rbp-61h]
  __int64 (__fastcall *v16)(__int64, unsigned int); // [rsp+40h] [rbp-59h]
  __int64 (__fastcall *v17)(); // [rsp+48h] [rbp-51h]
  __int64 (__fastcall *v18)(__int64); // [rsp+50h] [rbp-49h]
  __int64 (__fastcall *v19)(__int64); // [rsp+58h] [rbp-41h]
  __int64 v20; // [rsp+60h] [rbp-39h]
  _DEVICE_OBJECT *v21; // [rsp+68h] [rbp-31h]
  __int128 v22; // [rsp+70h] [rbp-29h]
  int v23; // [rsp+80h] [rbp-19h]
  int v24; // [rsp+84h] [rbp-15h]
  _QWORD *v25; // [rsp+88h] [rbp-11h]
  _QWORD v26[2]; // [rsp+90h] [rbp-9h] BYREF
  int v27; // [rsp+A0h] [rbp+7h]
  int v28; // [rsp+A4h] [rbp+Bh]
  __m128i si128; // [rsp+A8h] [rbp+Fh]
  int v30; // [rsp+B8h] [rbp+1Fh]
  int v31; // [rsp+BCh] [rbp+23h]

  v1 = *((_QWORD *)DeviceObject + 8);
  v13[0] = 0;
  v20 = 0LL;
  v24 = 0;
  v22 = 0LL;
  v28 = 0;
  v3 = 0;
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
  v4 = (_QWORD *)(v1 + 6088);
  if ( *(_QWORD *)(v1 + 6088) )
    return 0LL;
  *(_DWORD *)(v1 + 7128) = 1;
  if ( (int)sub_1C0028FB4(DeviceObject) >= 0 )
  {
    v6 = *(int (__fastcall **)(_QWORD, __int64, int *))(v1 + 1480);
    if ( v6 )
    {
      if ( v6(*(_QWORD *)(v1 + 1448), 1LL, v13) >= 0 )
        *(_DWORD *)(v1 + 7128) = v13[0];
    }
  }
  if ( (*(_DWORD *)(v1 + 1328) & 0x100) != 0 )
  {
    *(_DWORD *)(v1 + 7136) = 1;
  }
  else
  {
    v7 = *(int *)(v1 + 7128);
    v30 = 4;
    v31 = 4;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1C00440F0);
    if ( (unsigned int)v7 > 5 || si128.m128i_i32[v7] <= 1 )
      *(_DWORD *)(v1 + 7136) = 2;
    else
      v3 = 1;
  }
  v8 = *((_QWORD *)DeviceObject + 8);
  v27 = -1;
  v17 = sub_1C0041FD0;
  v15 = sub_1C0041A00;
  v16 = sub_1C0041AA0;
  v18 = sub_1C0041CC0;
  v19 = sub_1C0041C00;
  v25 = v26;
  v14[0] = 1;
  v21 = DeviceObject;
  v14[1] = 1;
  v23 = 1;
  v26[0] = 0LL;
  v26[1] = 0LL;
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v9 = 1733457010;
    *(_QWORD *)(v9 + 8) = 0LL;
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = 0LL;
  }
  v10 = PoFxRegisterDevice(*(_QWORD *)(v1 + 1024), v14, v1 + 6088);
  if ( v10 < 0 )
  {
    *(_DWORD *)(v1 + 7136) = 3;
  }
  else
  {
    *(_DWORD *)(v1 + 6096) = 4;
    sub_1C0010754((__int64)DeviceObject);
    PoFxStartDevicePowerManagement(*v4);
    if ( v3 )
    {
      *(_DWORD *)(v1 + 7136) = 0;
    }
    else
    {
      v11 = *((_QWORD *)DeviceObject + 8);
      if ( *(_QWORD *)(v11 + 40) )
      {
        v12 = *(_QWORD *)(v11 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
        *(_DWORD *)v12 = 1917154418;
        *(_QWORD *)(v12 + 8) = 0LL;
        *(_QWORD *)(v12 + 16) = 0LL;
        *(_QWORD *)(v12 + 24) = 0LL;
      }
      PoFxActivateComponent(*v4, 0LL, 0LL);
    }
  }
  return (unsigned int)v10;
}
