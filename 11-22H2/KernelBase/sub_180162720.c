/*
 * XREFs of sub_180162720 @ 0x180162720
 * Callers:
 *     UpdatePackageStatusForUser @ 0x18015F840 (UpdatePackageStatusForUser.c)
 *     UpdatePackageStatusForUserSid @ 0x18015F910 (UpdatePackageStatusForUserSid.c)
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_18001C7BC @ 0x18001C7BC (sub_18001C7BC.c)
 *     sub_18001C844 @ 0x18001C844 (sub_18001C844.c)
 *     sub_18001C86C @ 0x18001C86C (sub_18001C86C.c)
 *     sub_18001CAE4 @ 0x18001CAE4 (sub_18001CAE4.c)
 *     sub_180152C0C @ 0x180152C0C (sub_180152C0C.c)
 *     sub_180162318 @ 0x180162318 (sub_180162318.c)
 *     sub_1801628A0 @ 0x1801628A0 (sub_1801628A0.c)
 */

__int64 __fastcall sub_180162720(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  PVOID v4; // rbx
  void *v8; // rdi
  int v9; // eax
  ULONG v10; // edi
  int v12; // eax
  ULONG v13; // eax
  unsigned int v14; // eax
  int v15; // eax
  PVOID P[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 retaddr; // [rsp+48h] [rbp+0h]
  ULONG v18; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0LL;
  v8 = (void *)a1;
  if ( a1 )
    goto LABEL_21;
  P[0] = 0LL;
  v18 = 68;
  sub_18000EB5C(68LL, P);
  v4 = P[0];
  AppXFreeMemory_0(0LL);
  if ( !v4 )
    return 14LL;
  v8 = v4;
  v9 = sub_18001CAE4(0LL, &v18, v4);
  if ( v9 >= 0 )
  {
LABEL_21:
    if ( sub_18001C844(a1, a2) )
    {
      v12 = SRUpdatePackageStatusForUserSid(v8, a2, a3);
      v10 = v12;
      if ( v12 < 0 )
      {
        if ( (v12 & 0x1FFF0000) == 0x70000 )
          v10 = (unsigned __int16)v12;
        goto LABEL_18;
      }
    }
    else
    {
      v13 = sub_1801628A0(v8, a2, a3, a4);
      if ( v13 )
      {
        v10 = v13;
        goto LABEL_18;
      }
      if ( sub_18001C86C() )
      {
        v18 = 0;
        v14 = sub_18001C7BC(v8, a2, (__int64)&v18);
        if ( v14 )
        {
          sub_180152C0C(
            retaddr,
            679LL,
            (__int64)"onecore\\base\\appmodel\\runtime\\src\\packagestatusinternal.cpp",
            v14);
        }
        else
        {
          v15 = SRUpdatePackageStatusForUserSid(v8, a2, ~v18);
          if ( v15 < 0 )
            sub_180015C60(retaddr, 681, (int)"onecore\\base\\appmodel\\runtime\\src\\packagestatusinternal.cpp", v15);
        }
      }
    }
    v10 = 0;
    goto LABEL_18;
  }
  v10 = RtlNtStatusToDosErrorNoTeb(v9);
  sub_180162318(a2, 0LL, v10);
LABEL_18:
  AppXFreeMemory_0(v4);
  return v10;
}
