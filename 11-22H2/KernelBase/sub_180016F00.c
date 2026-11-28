/*
 * XREFs of sub_180016F00 @ 0x180016F00
 * Callers:
 *     sub_180016E6C @ 0x180016E6C (sub_180016E6C.c)
 *     sub_180153B28 @ 0x180153B28 (sub_180153B28.c)
 * Callees:
 *     sub_180007940 @ 0x180007940 (sub_180007940.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18001BFA4 @ 0x18001BFA4 (sub_18001BFA4.c)
 *     sub_18001C654 @ 0x18001C654 (sub_18001C654.c)
 *     sub_180152BD4 @ 0x180152BD4 (sub_180152BD4.c)
 */

__int64 __fastcall sub_180016F00(__int64 a1, int a2, _WORD *a3, unsigned int *a4)
{
  int v7; // ebx
  _DWORD *v8; // r11
  __int64 *v9; // r8
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v12; // r11
  int v13; // eax
  int v15; // [rsp+28h] [rbp-30h]
  int v16; // [rsp+28h] [rbp-30h]
  unsigned int v17; // [rsp+30h] [rbp-28h]
  unsigned int v18; // [rsp+30h] [rbp-28h]
  void *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v20; // [rsp+70h] [rbp+18h] BYREF

  v20 = 0LL;
  v7 = sub_18001BFA4(a1, &v20);
  if ( v7 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      448,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      v7,
      "GetStateRootPath %u",
      a2);
    return (unsigned int)v7;
  }
  else if ( (unsigned int)(a2 - 1) <= 3
         && (v8 = (_DWORD *)((char *)&unk_1801B6240 + 40 * (unsigned int)(a2 - 1)), *v8 == a2)
         && v8 )
  {
    v9 = (__int64 *)v20;
    v10 = v8[4] + *(_DWORD *)(v20 + 8) + 1;
    if ( *a4 < v10 )
    {
      *a4 = v10;
      return 2147942522LL;
    }
    else
    {
      *a4 = 0;
      v11 = sub_180007940(a3, v10, *v9);
      if ( v11 < 0 )
      {
        v17 = v10;
        v15 = a2;
        return sub_180152BD4(
                 retaddr,
                 477LL,
                 "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                 (unsigned int)v11,
                 "RtlStringCchCopyW %u size %u",
                 v15,
                 v17);
      }
      else
      {
        v13 = sub_18001C654(a3, v10, *(_QWORD *)(v12 + 8));
        if ( v13 < 0 )
        {
          v18 = v10;
          v16 = a2;
          return sub_180152BD4(
                   retaddr,
                   481LL,
                   "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                   (unsigned int)v13,
                   "RtlStringCchCatW %u size %u",
                   v16,
                   v18);
        }
        else
        {
          *a4 = v10;
          return 0LL;
        }
      }
    }
  }
  else
  {
    return 1359LL;
  }
}
