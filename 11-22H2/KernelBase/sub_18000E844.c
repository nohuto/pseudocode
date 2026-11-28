/*
 * XREFs of sub_18000E844 @ 0x18000E844
 * Callers:
 *     sub_1800080C4 @ 0x1800080C4 (sub_1800080C4.c)
 *     AppXGetPackageCapabilities @ 0x18000E610 (AppXGetPackageCapabilities.c)
 * Callees:
 *     sub_18000EA0C @ 0x18000EA0C (sub_18000EA0C.c)
 *     sub_18000EA78 @ 0x18000EA78 (sub_18000EA78.c)
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800158D8 @ 0x1800158D8 (sub_1800158D8.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_180139DD0 @ 0x180139DD0 (sub_180139DD0.c)
 */

__int64 __fastcall sub_18000E844(
        _QWORD *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        unsigned int a7,
        unsigned __int8 a8)
{
  __int64 v8; // rsi
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  unsigned int v14; // r14d
  unsigned int v15; // ebx
  int v16; // eax
  int v17; // edi
  size_t v18; // r8
  PVOID v19; // rbx
  int v20; // esi
  PVOID v21; // rax
  unsigned int v23; // ebx
  PVOID P; // [rsp+30h] [rbp-10h] BYREF
  PSID Sid; // [rsp+38h] [rbp-8h] BYREF
  void *retaddr; // [rsp+78h] [rbp+38h]
  int v28; // [rsp+88h] [rbp+48h]
  int v29; // [rsp+98h] [rbp+58h]

  v29 = a4;
  v28 = a2;
  v8 = a3;
  *a1 = 0LL;
  P = 0LL;
  Sid = 0LL;
  if ( ConvertStringSidToSidW(L"S-1-15-3-65536", &Sid) )
  {
    v11 = sub_18000EA0C(a2, (unsigned int)v8);
    v12 = sub_18000EA0C(a4, a5) + v11;
    v13 = sub_18000EA0C(a6, a7) + v12;
    if ( a8 )
      v13 += sub_18000EA0C(&Sid, a8);
    v15 = v13 + 8 * (a7 + a5 + v8 + a8);
    v14 = v15;
    v16 = sub_18000EB5C(v15, &P);
    v17 = v16;
    if ( v16 < 0 )
    {
      sub_180013598(
        retaddr,
        191LL,
        "onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (unsigned int)v16);
      sub_1800158D8(&Sid);
      v19 = P;
    }
    else
    {
      v18 = v15;
      v19 = P;
      memset(P, 0, v18);
      P = (PVOID)(((unsigned __int64)v19 + 16 * a7 + 16 * a5 + 16 * v8 + 16 * a8 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
      v17 = sub_18000EA78(v28, 0, v8, (unsigned int)&P, (__int64)v19, v14);
      if ( v17 >= 0 )
      {
        v17 = sub_18000EA78(v29, v8, a5, (unsigned int)&P, (__int64)v19, v14);
        if ( v17 >= 0 )
        {
          v20 = a5 + v8;
          v17 = sub_18000EA78(a6, v20, a7, (unsigned int)&P, (__int64)v19, v14);
          if ( v17 >= 0 )
          {
            if ( !a8
              || (v17 = sub_18000EA78((unsigned int)&Sid, v20 + a7, a8, (unsigned int)&P, (__int64)v19, v14), v17 >= 0) )
            {
              v21 = v19;
              v19 = 0LL;
              *a1 = v21;
            }
          }
        }
      }
      if ( Sid )
        LocalFree(Sid);
    }
    AppXFreeMemory_0(v19);
    return (unsigned int)v17;
  }
  else
  {
    v23 = sub_180139DD0(retaddr, 177LL, "onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp");
    sub_1800158D8(&Sid);
    AppXFreeMemory_0(0LL);
    return v23;
  }
}
