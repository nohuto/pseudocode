/*
 * XREFs of sub_180012CE8 @ 0x180012CE8
 * Callers:
 *     sub_18000E068 @ 0x18000E068 (sub_18000E068.c)
 *     sub_180166070 @ 0x180166070 (sub_180166070.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015B84 @ 0x180015B84 (sub_180015B84.c)
 *     sub_180015BBC @ 0x180015BBC (sub_180015BBC.c)
 *     sub_1800FD3C0 @ 0x1800FD3C0 (sub_1800FD3C0.c)
 *     sub_1801657C8 @ 0x1801657C8 (sub_1801657C8.c)
 */

__int64 __fastcall sub_180012CE8(__int64 a1, void *a2, int *a3, __int64 a4)
{
  int v6; // edi
  NTSTATUS v7; // eax
  unsigned int v9; // ebx
  _QWORD v10[2]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v11[24]; // [rsp+40h] [rbp-30h] BYREF
  int v12; // [rsp+58h] [rbp-18h]
  void *retaddr; // [rsp+88h] [rbp+18h]
  __int64 v14; // [rsp+90h] [rbp+20h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+A8h] [rbp+38h] BYREF

  v14 = a1;
  v10[0] = &off_1801B6238;
  v6 = 1;
  v10[1] = &v14;
  LOBYTE(a4) = 1;
  sub_180015B84(v11, v10, 0LL, a4);
  v7 = RtlGetAppContainerSidType(a2, &AppContainerSidType);
  if ( v7 < 0 )
  {
    v9 = sub_1800FD3C0(
           retaddr,
           117LL,
           "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
           (unsigned int)v7);
    goto LABEL_10;
  }
  if ( AppContainerSidType != ChildAppContainerSidType )
  {
    if ( AppContainerSidType == ParentAppContainerSidType )
    {
      v6 = 0;
      goto LABEL_5;
    }
    v9 = -2147024809;
    sub_180015A00(
      retaddr,
      129LL,
      "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      2147942487LL,
      "SidType %u",
      AppContainerSidType);
LABEL_10:
    sub_1801657C8(v10);
    return v9;
  }
LABEL_5:
  *a3 = v6;
  if ( v12 )
    sub_180015BBC(v11);
  return 0LL;
}
