/*
 * XREFs of sub_180043EBC @ 0x180043EBC
 * Callers:
 *     IsValidCodePage @ 0x18003A1D0 (IsValidCodePage.c)
 *     GetGeoInfoW @ 0x18003A410 (GetGeoInfoW.c)
 *     sub_18006CDE0 @ 0x18006CDE0 (sub_18006CDE0.c)
 *     GetFinalPathNameByHandleW @ 0x18008BDA0 (GetFinalPathNameByHandleW.c)
 *     PathRelativePathToW @ 0x1800AAC70 (PathRelativePathToW.c)
 *     sub_1800D7AC8 @ 0x1800D7AC8 (sub_1800D7AC8.c)
 *     StrCatBuffW @ 0x180132430 (StrCatBuffW.c)
 *     sub_1801344F8 @ 0x1801344F8 (sub_1801344F8.c)
 *     sub_180134FDC @ 0x180134FDC (sub_180134FDC.c)
 *     sub_18013DE28 @ 0x18013DE28 (sub_18013DE28.c)
 *     sub_18013E008 @ 0x18013E008 (sub_18013E008.c)
 *     sub_18013E204 @ 0x18013E204 (sub_18013E204.c)
 *     sub_180140BD8 @ 0x180140BD8 (sub_180140BD8.c)
 *     sub_18014553C @ 0x18014553C (sub_18014553C.c)
 *     sub_180148C18 @ 0x180148C18 (sub_180148C18.c)
 *     sub_180148D70 @ 0x180148D70 (sub_180148D70.c)
 *     sub_18014C814 @ 0x18014C814 (sub_18014C814.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180043EBC(_WORD *a1, __int64 a2, __int64 a3)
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
    return (unsigned int)-2147024809;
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
    v7 = v5 == 0 ? 0x80070057 : 0;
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
      v7 = v10 == 0 ? 0x8007007A : 0;
      *v14 = 0;
    }
  }
  return v7;
}
