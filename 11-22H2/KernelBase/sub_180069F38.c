/*
 * XREFs of sub_180069F38 @ 0x180069F38
 * Callers:
 *     sub_180069E70 @ 0x180069E70 (sub_180069E70.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800158D8 @ 0x1800158D8 (sub_1800158D8.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     sub_1800265E4 @ 0x1800265E4 (sub_1800265E4.c)
 *     sub_1800626AC @ 0x1800626AC (sub_1800626AC.c)
 *     sub_18006A058 @ 0x18006A058 (sub_18006A058.c)
 *     sub_180139DD0 @ 0x180139DD0 (sub_180139DD0.c)
 *     sub_1801565DC @ 0x1801565DC (sub_1801565DC.c)
 */

__int64 __fastcall sub_180069F38(_QWORD *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  LPCWSTR v7; // rcx
  LPCWSTR v8; // rcx
  BOOL v9; // ebx
  int v10; // eax
  LPCWSTR v12; // rcx
  HLOCAL hMem; // [rsp+20h] [rbp-20h] BYREF
  void **p_StringSid; // [rsp+28h] [rbp-18h]
  PSID Sid; // [rsp+30h] [rbp-10h] BYREF
  char v16; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+48h] [rbp+8h]
  LPCWSTR StringSid; // [rsp+60h] [rbp+20h] BYREF

  StringSid = 0LL;
  Sid = 0LL;
  p_StringSid = (void **)&StringSid;
  v16 = 1;
  v6 = sub_1800265E4(a1);
  v7 = StringSid;
  StringSid = 0LL;
  if ( v7 )
    SRCache_Free(v7);
  if ( v6 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      818,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
      v6);
    goto LABEL_18;
  }
  v8 = StringSid;
  if ( StringSid )
  {
    hMem = 0LL;
    Sid = 0LL;
    p_StringSid = &hMem;
    v16 = 1;
    v9 = ConvertStringSidToSidW(StringSid, &Sid);
    if ( v16 )
      sub_1800626AC(p_StringSid, Sid);
    if ( v9 )
    {
      v10 = sub_18006A058(a2, hMem);
      v6 = v10;
      if ( v10 >= 0 )
      {
        if ( hMem )
          LocalFree(hMem);
        v8 = StringSid;
        goto LABEL_12;
      }
      sub_180013598(
        (int)retaddr,
        827,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
        v10);
      if ( hMem )
        LocalFree(hMem);
      v12 = StringSid;
      StringSid = 0LL;
      if ( v12 )
        SRCache_Free(v12);
      return (unsigned int)v6;
    }
    v6 = sub_180139DD0(
           retaddr,
           826LL,
           "onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp");
    sub_1800158D8(&hMem);
LABEL_18:
    sub_1801565DC(&StringSid);
    return (unsigned int)v6;
  }
  a2[10] = 0LL;
LABEL_12:
  StringSid = 0LL;
  if ( v8 )
    SRCache_Free(v8);
  *a2 = a4;
  return 0LL;
}
