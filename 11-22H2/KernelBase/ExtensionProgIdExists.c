/*
 * XREFs of ExtensionProgIdExists @ 0x18015CA00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1801584AC @ 0x1801584AC (sub_1801584AC.c)
 *     sub_1801588E0 @ 0x1801588E0 (sub_1801588E0.c)
 *     sub_180159F64 @ 0x180159F64 (sub_180159F64.c)
 */

__int64 __fastcall ExtensionProgIdExists(void *a1, _WORD *a2, _DWORD *a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // eax
  unsigned __int64 v10; // rbx
  int v11; // esi
  unsigned __int64 v12; // rdi
  __int64 *v13; // rdx
  int v14; // eax
  unsigned int v15; // r15d
  __int64 v16; // rcx
  __int64 v18; // rcx
  int v19; // edx
  __int64 v20; // [rsp+28h] [rbp-38h] BYREF
  char v21; // [rsp+30h] [rbp-30h]
  _QWORD v22[2]; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v23; // [rsp+48h] [rbp-18h]
  char v24; // [rsp+50h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+38h]
  bool v26; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v27; // [rsp+B8h] [rbp+58h] BYREF

  if ( !a2 || !*a2 )
  {
    v19 = 668;
    goto LABEL_30;
  }
  if ( !a3 )
  {
    v19 = 669;
LABEL_30:
    v6 = -2147024809;
    sub_180013598((int)retaddr, v19, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", -2147024809);
    return (unsigned int)v6;
  }
  *a3 = 0;
  v27 = 0LL;
  v20 = 0LL;
  v21 = 1;
  v6 = SRCacheManager_Open(0LL, &v20);
  if ( v21 )
  {
    v7 = v27;
    v27 = v20;
    if ( v7 )
      SRCacheManager_Close(v7);
  }
  if ( v6 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      165,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      v6);
    sub_180013598((int)retaddr, 675, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v6);
    goto LABEL_9;
  }
  v22[0] = 0LL;
  v22[1] = 0LL;
  v23 = 0LL;
  v24 = 1;
  v9 = sub_180159F64((__int64)&v27, (__int64)a2, v22);
  v6 = v9;
  if ( v9 < 0 )
  {
    sub_180013598((int)retaddr, 678, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v9);
    sub_1801584AC((__int64)v22);
LABEL_9:
    v8 = v27;
    v27 = 0LL;
    if ( v8 )
      SRCacheManager_Close(v8);
    return (unsigned int)v6;
  }
  v10 = v23;
  v11 = 0;
  v26 = 0;
  if ( v23 )
  {
    v12 = 0LL;
    while ( 1 )
    {
      if ( v12 < v10 )
      {
        _mm_lfence();
        v10 = v23;
        v13 = *(__int64 **)(v22[0] + 8 * v12);
      }
      else
      {
        v13 = 0LL;
      }
      v14 = sub_1801588E0(&v27, *v13, a1, &v26);
      v15 = v14;
      if ( v14 < 0 )
        break;
      if ( v26 )
      {
        *a3 = 1;
        goto LABEL_21;
      }
      ++v11;
      ++v12;
      if ( v11 >= v10 )
        goto LABEL_21;
    }
    sub_180013598((int)retaddr, 684, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v14);
    sub_1801584AC((__int64)v22);
    v18 = v27;
    v27 = 0LL;
    if ( v18 )
      SRCacheManager_Close(v18);
    return v15;
  }
  else
  {
LABEL_21:
    sub_1801584AC((__int64)v22);
    v16 = v27;
    v27 = 0LL;
    if ( v16 )
      SRCacheManager_Close(v16);
    return 0LL;
  }
}
