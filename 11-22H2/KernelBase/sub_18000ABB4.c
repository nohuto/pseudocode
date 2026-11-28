/*
 * XREFs of sub_18000ABB4 @ 0x18000ABB4
 * Callers:
 *     AppContainerRegisterSid @ 0x18000D980 (AppContainerRegisterSid.c)
 * Callees:
 *     sub_18000A6B0 @ 0x18000A6B0 (sub_18000A6B0.c)
 *     sub_18000A794 @ 0x18000A794 (sub_18000A794.c)
 *     sub_18000A838 @ 0x18000A838 (sub_18000A838.c)
 *     sub_18000A860 @ 0x18000A860 (sub_18000A860.c)
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_18000DBA8 @ 0x18000DBA8 (sub_18000DBA8.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015B84 @ 0x180015B84 (sub_180015B84.c)
 *     sub_180015BBC @ 0x180015BBC (sub_180015BBC.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800B8C20 @ 0x1800B8C20 (sub_1800B8C20.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_1801657C8 @ 0x1801657C8 (sub_1801657C8.c)
 */

__int64 __fastcall sub_18000ABB4(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v8; // rdx
  __int64 v9; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v11[5]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v12[2]; // [rsp+70h] [rbp-98h] BYREF
  _DWORD v13[10]; // [rsp+80h] [rbp-88h] BYREF
  int v14; // [rsp+A8h] [rbp-60h] BYREF
  char v15; // [rsp+ACh] [rbp-5Ch]
  int v16[4]; // [rsp+B0h] [rbp-58h] BYREF
  GUID ActivityId; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v18[528]; // [rsp+D8h] [rbp-30h] BYREF
  void *retaddr; // [rsp+300h] [rbp+1F8h]
  __int64 v20; // [rsp+308h] [rbp+200h] BYREF
  __int64 v21; // [rsp+310h] [rbp+208h] BYREF
  __int64 v22; // [rsp+318h] [rbp+210h] BYREF

  v22 = a3;
  v21 = a2;
  v20 = a1;
  if ( !a1 || !a2 || !a3 )
  {
    v8 = 559LL;
    goto LABEL_26;
  }
  if ( !*(_QWORD *)(a2 + 8) || !*(_QWORD *)(a3 + 8) )
  {
    v8 = 560LL;
    goto LABEL_26;
  }
  if ( !*(_DWORD *)a2 || !*(_DWORD *)a3 )
  {
    v8 = 561LL;
LABEL_26:
    v5 = -2147024809;
    sub_180013598(
      retaddr,
      v8,
      "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      2147942487LL);
    return v5;
  }
  v14 = 0;
  v15 = 0;
  sub_18000A860((__int64)&v14);
  if ( (unsigned int)dword_180380290 > 5 && (unsigned __int8)sub_18000AE20(&dword_180380290, 0x400000000000LL) )
  {
    v9 = *(_QWORD *)(v22 + 8);
    v10 = *(_QWORD *)(v21 + 8);
    v4 = sub_1800B8C20(&v14);
    sub_18000A6B0((int)&dword_180380290, (int)&dword_180345C19, (int)v16, v4, (const WCHAR **)&v10, (const WCHAR **)&v9);
  }
  LOBYTE(v3) = 1;
  v12[0] = off_1801B61E8;
  v12[1] = &v14;
  sub_180015B84(v13, v12, 0LL, v3);
  memset(v18, 0, 0x208uLL);
  v11[0] = &v20;
  v11[1] = &v21;
  v11[2] = &v22;
  v11[3] = &v14;
  v11[4] = v18;
  v5 = sub_18000DBA8(v11);
  if ( v15 )
    EventActivityIdControl_0(4u, &ActivityId);
  v14 = 2;
  if ( (unsigned int)dword_180380290 > 5 && (unsigned __int8)sub_18000AE20(&dword_180380290, 0x400000000000LL) )
  {
    LODWORD(v9) = v5;
    v10 = (__int64)v18;
    sub_18000A794((int)&dword_180380290, (int)&dword_180345C4F, (int)v16, v6, (__int64)&v9, (const WCHAR **)&v10);
  }
  if ( (v5 & 0x80000000) != 0 )
  {
    sub_180013598(retaddr, 700LL, "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp", v5);
    sub_1801657C8(v12);
  }
  else
  {
    if ( v13[6] )
      sub_180015BBC(v13);
    v5 = 0;
  }
  sub_18000A838((__int64)&v14);
  return v5;
}
