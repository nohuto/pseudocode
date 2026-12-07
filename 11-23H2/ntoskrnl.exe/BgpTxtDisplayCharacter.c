/*
 * XREFs of BgpTxtDisplayCharacter
 * Callers:
 *     AnFwDisplayProgressIndicator
 *     AnFwpProgressAnimationManual
 *     AnFwpProgressIndicatorTimer
 *     BgpDisplayCharacterEx
 * Callees:
 *     BgpFoGetTextMetrics
 *     BgpGetBitsPerPixel
 *     BgpGxBlendRectangle
 *     BgpGxConvertRectangleEx
 *     BgpGxDrawRectangle
 *     BgpGxFillRectangle
 *     BgpGxRectangleDestroy
 *     BgpRasPrintGlyph
 *     DbgPrintEx
 *     TxtpAddCacheEntry
 *     TxtpGetCacheEntry
 *     TxtpJustifyRectangle
 */

__int64 __fastcall BgpTxtDisplayCharacter(
        __int64 a1,
        unsigned __int16 a2,
        char a3,
        int *a4,
        _DWORD *a5,
        char a6,
        __int64 *a7)
{
  int *v8; // rbx
  int v9; // r9d
  __int64 *v10; // rcx
  int *v11; // rsi
  unsigned int *v12; // r8
  __int64 v13; // r12
  char v14; // r15
  int v15; // edi
  int v16; // r13d
  char v17; // r14
  __int64 *CacheEntry; // rax
  __int64 result; // rax
  __int64 v20; // r14
  __int64 v21; // rcx
  int v22; // eax
  unsigned int BitsPerPixel; // eax
  _DWORD *v24; // r10
  int v25; // eax
  int v26; // [rsp+40h] [rbp-69h]
  int v27; // [rsp+58h] [rbp-51h]
  __int64 v28; // [rsp+60h] [rbp-49h] BYREF
  int v29; // [rsp+68h] [rbp-41h] BYREF
  __int64 *v30; // [rsp+70h] [rbp-39h]
  int v31; // [rsp+78h] [rbp-31h]
  int v32; // [rsp+7Ch] [rbp-2Dh]
  int *v33; // [rsp+80h] [rbp-29h] BYREF
  __int64 v34; // [rsp+88h] [rbp-21h] BYREF
  int *v35; // [rsp+90h] [rbp-19h] BYREF
  __int64 v36; // [rsp+98h] [rbp-11h]
  __int64 v37; // [rsp+A0h] [rbp-9h]
  char v42; // [rsp+120h] [rbp+77h]

  v8 = 0LL;
  v37 = *(_QWORD *)(a1 + 24);
  v9 = 0;
  v10 = 0LL;
  v34 = 0LL;
  v11 = *(int **)(a1 + 32);
  v12 = (unsigned int *)(a1 + 40);
  v13 = 0LL;
  v14 = *(_BYTE *)(a1 + 60) & 1;
  v27 = 0;
  v28 = 0LL;
  v15 = 0;
  v31 = 0;
  v16 = 0;
  v32 = 0;
  v35 = 0LL;
  v42 = 0;
  v29 = 0;
  v17 = v14;
  v30 = 0LL;
  v33 = 0LL;
  v36 = a1 + 40;
  if ( a2 < 0x20u )
  {
    goto LABEL_12;
  }
  if ( v14 )
  {
    CacheEntry = TxtpGetCacheEntry((__int64 **)&TxtpTextCache, a2, (__int64)v12, 0LL);
    v30 = CacheEntry;
    if ( CacheEntry )
    {
      v8 = (int *)CacheEntry[6];
      v17 = 0;
      goto LABEL_5;
    }
  }
  BgpGxFillRectangle((__int64)v11, *v12);
  v20 = v36;
  v32 = v11[1];
  v31 = *v11;
  v22 = BgpRasPrintGlyph(v21, v36, a2, v28, SHIDWORD(v28), 1, &v29, v26, a7);
  v15 = v22;
  if ( v22 < 0 )
  {
    DbgPrintEx(0x65u, 0, "BGFX internal font error %x char %x!\n", v22, a2);
    v16 = v29;
    v9 = 0;
    v17 = v14;
    goto LABEL_11;
  }
  v16 = v29;
  if ( !v14 )
  {
    result = BgpFoGetTextMetrics(v20, &v34);
    v15 = result;
    if ( (int)result < 0 )
    {
      return result;
    }
    v27 = HIDWORD(v34);
    *v11 = HIDWORD(v34);
    v11[1] = v16;
    v42 = 1;
  }
  if ( v37 )
  {
    TxtpJustifyRectangle((_DWORD *)a1, (_DWORD *)(a1 + 8), (unsigned int *)&v28);
    v25 = BgpGxBlendRectangle(v24, v11, &v28, (__int64 *)&v33);
    v8 = v33;
    v15 = v25;
    v17 = v14;
    if ( v25 < 0 )
    {
      goto LABEL_10;
    }
  }
  else
  {
    v8 = v11;
  }
  v17 = v14;
  if ( !v14 )
  {
    goto LABEL_5;
  }
  BitsPerPixel = BgpGetBitsPerPixel();
  if ( v8 != v11 && BitsPerPixel == v8[2] )
  {
    v13 = (__int64)v8;
LABEL_5:
    HIDWORD(v28) = *(_DWORD *)(a1 + 4);
    LODWORD(v28) = *(_DWORD *)a1 + v28;
    if ( (a3 & 1) != 0
      || (dword_140C0E4B0 & 0x1000000) != 0
      || (v15 = BgpGxDrawRectangle(v8, (unsigned int *)&v28), v15 >= 0) )
    {
      if ( v17 )
      {
        v15 = TxtpAddCacheEntry((__int64 *)&TxtpTextCache, a2, v36, v13);
      }
    }
    goto LABEL_10;
  }
  v15 = BgpGxConvertRectangleEx(v8, BitsPerPixel, (__int64 *)&v35, 0);
  if ( v15 >= 0 )
  {
    if ( v8 != v11 )
    {
      BgpGxRectangleDestroy(v8);
    }
    v13 = (__int64)v35;
    v8 = v35;
    goto LABEL_5;
  }
LABEL_10:
  v9 = v27;
LABEL_11:
  v10 = v30;
LABEL_12:
  if ( a4 )
  {
    *a4 = v16;
  }
  if ( a5 )
  {
    *a5 = v9;
  }
  if ( v8 != v11 && !v10 && (!v17 || v15 < 0) && v8 )
  {
    BgpGxRectangleDestroy(v8);
  }
  if ( v42 )
  {
    *v11 = v31;
    v11[1] = v32;
  }
  return (unsigned int)v15;
}
