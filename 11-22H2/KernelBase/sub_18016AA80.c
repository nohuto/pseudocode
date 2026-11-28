/*
 * XREFs of sub_18016AA80 @ 0x18016AA80
 * Callers:
 *     sub_180168A88 @ 0x180168A88 (sub_180168A88.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180026140 @ 0x180026140 (sub_180026140.c)
 *     sub_180059E00 @ 0x180059E00 (sub_180059E00.c)
 *     sub_18006CAB0 @ 0x18006CAB0 (sub_18006CAB0.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_18016AA80(__int64 *a1, __int64 *a2, unsigned __int64 a3, unsigned __int64 a4)
{
  int v8; // edx
  int v9; // ebx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // edx
  __int64 v15; // rcx
  int v16; // edx
  __int64 v17; // rcx
  int v18; // eax
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v24[65]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+238h] [rbp+138h]
  __int64 v26; // [rsp+240h] [rbp+140h]
  __int64 *v27; // [rsp+248h] [rbp+148h]
  wchar_t Buffer[4]; // [rsp+250h] [rbp+150h] BYREF
  __int64 v29; // [rsp+258h] [rbp+158h] BYREF
  char v30; // [rsp+260h] [rbp+160h]
  _UNKNOWN *retaddr; // [rsp+2A8h] [rbp+1A8h]

  if ( !a3 )
  {
    v8 = 434;
LABEL_3:
    v9 = -2147024809;
    sub_180013598(
      (int)retaddr,
      v8,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-DependencyGraph.hpp",
      -2147024809);
    return (unsigned int)v9;
  }
  if ( !a4 )
  {
    v8 = 435;
    goto LABEL_3;
  }
  v11 = *a1;
  *a1 = 0LL;
  if ( v11 )
    SRCacheContext_Close(v11);
  *((_DWORD *)a1 + 2) = 0;
  a1[2] = 0LL;
  v12 = *a2;
  *(_QWORD *)Buffer = &v23;
  v23 = 0LL;
  v29 = 0LL;
  v30 = 1;
  v9 = SRCacheContext_Open(v12, L"DependencyGraph\\Index\\UserAndDependentPackageAndDependencyType", 0LL, &v29);
  if ( v30 )
  {
    v13 = **(_QWORD **)Buffer;
    **(_QWORD **)Buffer = v29;
    if ( v13 )
      SRCacheContext_Close(v13);
  }
  if ( v9 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      396,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      v9);
    v14 = 441;
LABEL_14:
    sub_180013598(
      (int)retaddr,
      v14,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-DependencyGraph.hpp",
      v9);
LABEL_15:
    v15 = v23;
    v23 = 0LL;
    if ( v15 )
      SRCacheContext_Close(v15);
    return (unsigned int)v9;
  }
  if ( !v23 )
  {
    v9 = -2140733422;
    v14 = 442;
    goto LABEL_14;
  }
  memset(v24, 0, sizeof(v24));
  v25 = 0LL;
  v27 = &v24[1];
  v26 = 256LL;
  v9 = sub_180059E00(v24, a3);
  if ( v9 < 0 )
  {
    v16 = 445;
    goto LABEL_21;
  }
  v18 = sub_18006CAB0(v24, v25 + 2);
  v9 = v18;
  if ( v18 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      365,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      v18);
    v16 = 446;
    goto LABEL_21;
  }
  *(_DWORD *)((char *)v27 + 2 * v25++) = 94;
  v9 = sub_180059E00(v24, a4);
  if ( v9 < 0 )
  {
    v16 = 447;
    goto LABEL_21;
  }
  v19 = sub_18006CAB0(v24, v25 + 2);
  v9 = v19;
  if ( v19 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      365,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      v19);
    v16 = 448;
    goto LABEL_21;
  }
  *(_DWORD *)((char *)v27 + 2 * v25++) = 94;
  if ( itow_s(4, Buffer, 9uLL, 16) )
  {
    v9 = -2147418113;
    sub_180013598(
      (int)retaddr,
      344,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      -2147418113);
LABEL_32:
    v16 = 449;
    goto LABEL_21;
  }
  v9 = sub_180026140(v24, (char *)Buffer);
  if ( v9 < 0 )
    goto LABEL_32;
  *(_QWORD *)Buffer = a1;
  v29 = 0LL;
  v30 = 1;
  v9 = SRCacheContext_OpenSubContext(v23, v27, 0LL, &v29);
  if ( v30 )
  {
    v20 = **(_QWORD **)Buffer;
    **(_QWORD **)Buffer = v29;
    if ( v20 )
      SRCacheContext_Close(v20);
  }
  if ( v9 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      432,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      v9);
    v16 = 452;
LABEL_21:
    sub_180013598(
      (int)retaddr,
      v16,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-DependencyGraph.hpp",
      v9);
    v17 = v24[0];
    v24[0] = 0LL;
    if ( v17 )
      SRCache_Free(v17);
    goto LABEL_15;
  }
  if ( *a1 )
    a1[2] = (__int64)a2;
  v21 = v24[0];
  v24[0] = 0LL;
  if ( v21 )
    SRCache_Free(v21);
  v22 = v23;
  v23 = 0LL;
  if ( v22 )
    SRCacheContext_Close(v22);
  return 0LL;
}
