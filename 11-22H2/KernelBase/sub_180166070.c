/*
 * XREFs of sub_180166070 @ 0x180166070
 * Callers:
 *     sub_18000DBA8 @ 0x18000DBA8 (sub_18000DBA8.c)
 *     sub_1800B18EC @ 0x1800B18EC (sub_1800B18EC.c)
 * Callees:
 *     sub_180012CE8 @ 0x180012CE8 (sub_180012CE8.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015B84 @ 0x180015B84 (sub_180015B84.c)
 *     sub_180015BBC @ 0x180015BBC (sub_180015BBC.c)
 *     sub_1800FD3C0 @ 0x1800FD3C0 (sub_1800FD3C0.c)
 *     sub_18015383C @ 0x18015383C (sub_18015383C.c)
 *     sub_1801657C8 @ 0x1801657C8 (sub_1801657C8.c)
 */

__int64 __fastcall sub_180166070(__int64 a1, void *a2, void *a3, _DWORD *a4)
{
  __int64 v7; // r9
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // r9d
  int v11; // edx
  NTSTATUS AppContainerParent; // eax
  BOOLEAN v14; // al
  PSID v15; // rcx
  int v16; // [rsp+20h] [rbp-50h] BYREF
  PSID AppContainerSidParent; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v18[2]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v19[24]; // [rsp+40h] [rbp-30h] BYREF
  int v20; // [rsp+58h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+18h]
  __int64 v22; // [rsp+90h] [rbp+20h] BYREF

  v22 = a1;
  v18[0] = &off_180284FD8;
  v18[1] = &v22;
  sub_180015B84((__int64)v19, (__int64)v18, 0LL, 1);
  v8 = sub_180012CE8(v22, a2, &v16, v7);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = v8;
    v11 = 144;
LABEL_5:
    sub_180013598(
      (int)retaddr,
      v11,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      v10);
LABEL_8:
    sub_1801657C8((__int64)v18);
    return v9;
  }
  if ( !v16 )
  {
    v9 = -2147024809;
    v11 = 145;
    v10 = -2147024809;
    goto LABEL_5;
  }
  AppContainerSidParent = 0LL;
  AppContainerParent = RtlGetAppContainerParent(a2, &AppContainerSidParent);
  if ( AppContainerParent < 0 )
  {
    v9 = sub_1800FD3C0(
           (int)retaddr,
           149,
           (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
           AppContainerParent);
    sub_18015383C(&AppContainerSidParent);
    goto LABEL_8;
  }
  v14 = RtlEqualSid(AppContainerSidParent, a3);
  v15 = AppContainerSidParent;
  *a4 = v14;
  if ( v15 )
    RtlFreeSid(v15);
  if ( v20 )
    sub_180015BBC((__int64)v19);
  return 0LL;
}
