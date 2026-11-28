/*
 * XREFs of sub_18001C654 @ 0x18001C654
 * Callers:
 *     sub_180016F00 @ 0x180016F00 (sub_180016F00.c)
 *     sub_1800175F4 @ 0x1800175F4 (sub_1800175F4.c)
 *     sub_180017FA8 @ 0x180017FA8 (sub_180017FA8.c)
 *     sub_18001B054 @ 0x18001B054 (sub_18001B054.c)
 *     sub_18001C160 @ 0x18001C160 (sub_18001C160.c)
 *     sub_18001C324 @ 0x18001C324 (sub_18001C324.c)
 *     sub_18001C558 @ 0x18001C558 (sub_18001C558.c)
 *     sub_18001CBCC @ 0x18001CBCC (sub_18001CBCC.c)
 *     CreateProcessInternalW @ 0x1800451E0 (CreateProcessInternalW.c)
 *     sub_18006F0F0 @ 0x18006F0F0 (sub_18006F0F0.c)
 *     sub_18006F484 @ 0x18006F484 (sub_18006F484.c)
 *     sub_180080880 @ 0x180080880 (sub_180080880.c)
 *     sub_1800A9F74 @ 0x1800A9F74 (sub_1800A9F74.c)
 *     sub_1800FD97A @ 0x1800FD97A (sub_1800FD97A.c)
 *     sub_180153CFC @ 0x180153CFC (sub_180153CFC.c)
 *     sub_180155EA4 @ 0x180155EA4 (sub_180155EA4.c)
 *     sub_180163A38 @ 0x180163A38 (sub_180163A38.c)
 *     sub_180163D5C @ 0x180163D5C (sub_180163D5C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001C654(_WORD *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r10
  _WORD *v6; // rax
  unsigned int v7; // edx
  __int64 v8; // r8
  _WORD *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r11
  __int16 v13; // r8
  _WORD *v14; // rax

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v5 = a2;
    v6 = a1;
    do
    {
      if ( !*v6 )
        break;
      ++v6;
      --v5;
    }
    while ( v5 );
    v7 = v5 == 0 ? 0xC000000D : 0;
    v8 = (a2 - v5) & -(__int64)(v5 != 0);
    if ( v5 )
    {
      v9 = &a1[v8];
      v10 = a2 - v8;
      if ( a2 != v8 )
      {
        v11 = 2147483646LL;
        v12 = a3 - (_QWORD)v9;
        do
        {
          if ( !v11 )
            break;
          v13 = *(_WORD *)((char *)v9 + v12);
          if ( !v13 )
            break;
          *v9 = v13;
          --v11;
          ++v9;
          --v10;
        }
        while ( v10 );
      }
      v14 = v9 - 1;
      if ( v10 )
        v14 = v9;
      v7 = v10 == 0 ? 0x80000005 : 0;
      *v14 = 0;
    }
  }
  return v7;
}
