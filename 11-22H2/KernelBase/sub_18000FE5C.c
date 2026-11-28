/*
 * XREFs of sub_18000FE5C @ 0x18000FE5C
 * Callers:
 *     PackageSidFromFamilyName_0 @ 0x1800058DC (PackageSidFromFamilyName_0.c)
 *     sub_18000FA2C @ 0x18000FA2C (sub_18000FA2C.c)
 *     sub_1800A9B68 @ 0x1800A9B68 (sub_1800A9B68.c)
 *     PackageSidFromProductId @ 0x1801561D0 (PackageSidFromProductId.c)
 * Callees:
 *     sub_18000F7F8 @ 0x18000F7F8 (sub_18000F7F8.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

int __fastcall sub_18000FE5C(__int64 a1, _OWORD *a2)
{
  int v4; // eax
  __int64 v5; // r8
  __int64 v6; // rdi
  int result; // eax
  int v8; // eax
  int v9; // edi
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  if ( *(_DWORD *)(a1 + 832) )
    goto LABEL_7;
  v4 = ((__int64 (__fastcall *)(_QWORD, const wchar_t *, unsigned int *, __int64, __int64 *, _DWORD))xmmword_180383570)(
         *(_QWORD *)a1,
         L"HashDigestLength",
         &v11,
         4LL,
         &v12,
         0);
  if ( v4 )
    return v4 | 0x10000000;
  v5 = v11;
  if ( v11 <= 0x40 )
  {
    v6 = a1 + 764;
    goto LABEL_5;
  }
  v8 = sub_18000F7F8((_DWORD *)(a1 + 40), v11);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v6 = *(_QWORD *)(a1 + 48);
    v5 = v11;
LABEL_5:
    v4 = (*((__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))&xmmword_180383580 + 1))(
           *(_QWORD *)(a1 + 8),
           v6,
           v5,
           0LL);
    if ( !v4 )
    {
      *(_DWORD *)(a1 + 832) = v11;
      *(_QWORD *)(a1 + 840) = v6;
LABEL_7:
      result = 0;
      *a2 = *(_OWORD *)(a1 + 832);
      return result;
    }
    return v4 | 0x10000000;
  }
  sub_180015C60(retaddr, 184LL, "onecore\\base\\appmodel\\common\\cryptoprovider.cpp", (unsigned int)v8);
  return v9;
}
