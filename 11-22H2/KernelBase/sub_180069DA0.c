/*
 * XREFs of sub_180069DA0 @ 0x180069DA0
 * Callers:
 *     sub_18002494C @ 0x18002494C (sub_18002494C.c)
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     sub_180024FB8 @ 0x180024FB8 (sub_180024FB8.c)
 *     sub_180026928 @ 0x180026928 (sub_180026928.c)
 *     sub_180069E70 @ 0x180069E70 (sub_180069E70.c)
 *     sub_180139DD0 @ 0x180139DD0 (sub_180139DD0.c)
 *     sub_180156608 @ 0x180156608 (sub_180156608.c)
 */

__int64 __fastcall sub_180069DA0(int a1, __int64 a2, WCHAR *a3, int a4, __int64 a5)
{
  int v7; // eax
  int v8; // edi
  PVOID v9; // rbx
  void *v10; // rdi
  int v11; // r8d
  int v12; // eax
  int v14; // r9d
  int v15; // edx
  void *retaddr; // [rsp+48h] [rbp+18h]
  PVOID P; // [rsp+58h] [rbp+28h] BYREF
  LPWSTR StringSid; // [rsp+60h] [rbp+30h] BYREF

  StringSid = a3;
  P = 0LL;
  v7 = sub_180026928(&P, 0LL);
  v8 = v7;
  if ( v7 < 0 )
  {
    v14 = v7;
    v15 = 333;
  }
  else
  {
    v9 = P;
    StringSid = 0LL;
    v10 = *(void **)P;
    sub_180024FB8((void **)&StringSid, 0LL);
    if ( ConvertSidToStringSidW(v10, &StringSid) )
    {
      v12 = sub_180069E70(a1, (_DWORD)StringSid, v11, a4, a5);
      v8 = v12;
      if ( v12 >= 0 )
      {
        if ( StringSid )
          LocalFree(StringSid);
LABEL_6:
        AppXFreeMemory_0(v9);
        return 0LL;
      }
      sub_180013598(
        (int)retaddr,
        210,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
        v12);
      if ( StringSid )
        LocalFree(StringSid);
    }
    else
    {
      v8 = sub_180139DD0(
             retaddr,
             208LL,
             "onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp");
      if ( StringSid )
        LocalFree(StringSid);
      if ( v8 >= 0 )
        goto LABEL_6;
    }
    v14 = v8;
    v15 = 334;
  }
  sub_180013598(
    (int)retaddr,
    v15,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
    v14);
  sub_180156608(&P);
  return (unsigned int)v8;
}
