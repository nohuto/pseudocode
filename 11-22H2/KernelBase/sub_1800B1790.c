/*
 * XREFs of sub_1800B1790 @ 0x1800B1790
 * Callers:
 *     AppContainerUnregisterSid @ 0x1800B1760 (AppContainerUnregisterSid.c)
 * Callees:
 *     sub_18000A794 @ 0x18000A794 (sub_18000A794.c)
 *     sub_18000A838 @ 0x18000A838 (sub_18000A838.c)
 *     sub_18000A860 @ 0x18000A860 (sub_18000A860.c)
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015B84 @ 0x180015B84 (sub_180015B84.c)
 *     sub_180015BBC @ 0x180015BBC (sub_180015BBC.c)
 *     sub_180018604 @ 0x180018604 (sub_180018604.c)
 *     sub_1800B18EC @ 0x1800B18EC (sub_1800B18EC.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800B8C20 @ 0x1800B8C20 (sub_1800B8C20.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_1801657C8 @ 0x1801657C8 (sub_1801657C8.c)
 */

__int64 __fastcall sub_1800B1790(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // r9
  const GUID *v4; // rax
  __int64 v5; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v6; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v7[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v8[24]; // [rsp+50h] [rbp-B0h] BYREF
  int v9; // [rsp+68h] [rbp-98h]
  int v10; // [rsp+78h] [rbp-88h] BYREF
  char v11; // [rsp+7Ch] [rbp-84h]
  GUID v12; // [rsp+80h] [rbp-80h] BYREF
  GUID ActivityId; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v14[4]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v15[528]; // [rsp+C0h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+2E8h] [rbp+1E8h]
  __int64 v17; // [rsp+2F0h] [rbp+1F0h] BYREF

  v17 = a1;
  if ( a1 )
  {
    v10 = 0;
    v11 = 0;
    sub_18000A860((__int64)&v10);
    if ( (unsigned int)dword_180380290 > 5 && sub_18000AE20((__int64)&dword_180380290, 0x400000000000LL) )
    {
      v4 = (const GUID *)sub_1800B8C20(&v10);
      sub_180018604(
        (__int64)&dword_180380290,
        (unsigned __int8 *)dword_180345B83,
        &v12,
        v4,
        2u,
        (PEVENT_DATA_DESCRIPTOR)v14);
    }
    v7[0] = &off_1801B6600;
    v7[1] = &v10;
    sub_180015B84((__int64)v8, (__int64)v7, 0LL, 1);
    memset(v15, 0, 0x208uLL);
    v14[0] = &v17;
    v14[1] = &v10;
    v14[2] = v15;
    v1 = sub_1800B18EC(v14);
    if ( v11 )
      EventActivityIdControl_0(4u, &ActivityId);
    v10 = 2;
    if ( (unsigned int)dword_180380290 > 5 && sub_18000AE20((__int64)&dword_180380290, 0x400000000000LL) )
    {
      LODWORD(v5) = v1;
      v6 = (__int64)v15;
      sub_18000A794((int)&dword_180380290, (int)&dword_180345BA9, (int)&v12, v2, (__int64)&v5, (const WCHAR **)&v6);
    }
    if ( v1 < 0 )
    {
      sub_180013598(
        (int)retaddr,
        761,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        v1);
      sub_1801657C8(v7);
    }
    else
    {
      if ( v9 )
        sub_180015BBC((__int64)v8);
      v1 = 0;
    }
    sub_18000A838((__int64)&v10);
  }
  else
  {
    v1 = -2147024809;
    sub_180013598(
      (int)retaddr,
      708,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      -2147024809);
  }
  return (unsigned int)v1;
}
