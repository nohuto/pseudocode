/*
 * XREFs of sub_18000FF34 @ 0x18000FF34
 * Callers:
 *     PackageSidFromFamilyName_0 @ 0x1800058DC (PackageSidFromFamilyName_0.c)
 *     sub_18000FA2C @ 0x18000FA2C (sub_18000FA2C.c)
 *     sub_1800A9B68 @ 0x1800A9B68 (sub_1800A9B68.c)
 *     PackageSidFromProductId @ 0x1801561D0 (PackageSidFromProductId.c)
 * Callees:
 *     sub_18000F7F8 @ 0x18000F7F8 (sub_18000F7F8.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_1800FD3C0 @ 0x1800FD3C0 (sub_1800FD3C0.c)
 */

__int64 __fastcall sub_18000FF34(_QWORD *a1)
{
  int v2; // eax
  int v3; // eax
  _QWORD *v4; // r8
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rdx
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v10; // [rsp+50h] [rbp+8h] BYREF
  char v11; // [rsp+58h] [rbp+10h] BYREF

  v2 = ((__int64 (__fastcall *)(_QWORD *, const wchar_t *, _QWORD, _QWORD))xmmword_180383560)(a1, L"SHA256", 0LL, 0LL);
  if ( v2 < 0 )
  {
    v6 = sub_1800FD3C0(retaddr, 79LL, "onecore\\base\\appmodel\\common\\cryptoprovider.cpp", (unsigned int)v2);
    if ( v6 < 0 )
    {
      v7 = 97LL;
LABEL_10:
      sub_180015C60(retaddr, v7, "onecore\\base\\appmodel\\common\\cryptoprovider.cpp", (unsigned int)v6);
      return (unsigned int)v6;
    }
  }
  v3 = ((__int64 (__fastcall *)(_QWORD, const wchar_t *, unsigned int *, __int64, char *, _DWORD))xmmword_180383570)(
         *a1,
         L"ObjectLength",
         &v10,
         4LL,
         &v11,
         0);
  if ( v3 < 0 )
  {
    v8 = 105LL;
  }
  else
  {
    if ( v10 > 0x2BC )
    {
      v6 = sub_18000F7F8((_DWORD *)a1 + 4, v10);
      if ( v6 < 0 )
      {
        v7 = 113LL;
        goto LABEL_10;
      }
      v4 = (_QWORD *)a1[3];
    }
    else
    {
      v4 = a1 + 8;
    }
    v3 = (*((__int64 (__fastcall **)(_QWORD, _QWORD *, _QWORD *))&xmmword_180383570 + 1))(*a1, a1 + 1, v4);
    if ( v3 >= 0 )
      return 0LL;
    v8 = 124LL;
  }
  return sub_1800FD3C0(retaddr, v8, "onecore\\base\\appmodel\\common\\cryptoprovider.cpp", (unsigned int)v3);
}
