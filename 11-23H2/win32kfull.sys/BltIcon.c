/*
 * XREFs of BltIcon
 * Callers:
 *     ?BltMe4Times@@YAXIHHPEAUHDC__@@PEAUtagCURSOR@@I@Z
 *     _DrawIconEx
 * Callees:
 *     GreSetBkColor
 *     GreSetStretchBltMode
 *     GreSetTextColor
 *     GreStretchBltInternal
 *     NtGdiAlphaBlend
 */

__int64 __fastcall BltIcon(Gre::Base *a1, LONG a2, LONG a3, int a4, int a5, HDC a6, __int64 a7, int a8, int a9)
{
  LONG v9; // esi
  __int64 v14; // rbx
  __int64 v15; // rdi
  int v16; // r13d
  int v17; // eax
  int v18; // edx
  int v20; // [rsp+70h] [rbp-38h]
  __int64 v21; // [rsp+78h] [rbp-30h]
  int v22; // [rsp+E0h] [rbp+38h]
  int v23; // [rsp+E8h] [rbp+40h]

  v9 = 0;
  if ( a8 == 1 )
  {
    v14 = a7;
LABEL_3:
    v15 = *(_QWORD *)(v14 + 88);
    goto LABEL_4;
  }
  if ( a8 == 3 )
  {
    v14 = a7;
    v15 = *(_QWORD *)(a7 + 128);
  }
  else
  {
    v14 = a7;
    v15 = *(_QWORD *)(a7 + 96);
    if ( !v15 )
    {
      v9 = *(_DWORD *)(a7 + 144) >> 1;
      goto LABEL_3;
    }
  }
LABEL_4:
  v16 = GreSetBkColor((__int64)a1, 0xFFFFFF);
  v17 = GreSetTextColor((__int64)a1, 0);
  v18 = 1;
  v20 = v17;
  if ( *(_DWORD *)(v14 + 136) != 1 )
  {
    v18 = 3;
  }
  v22 = GreSetStretchBltMode((__int64)a1, v18);
  v21 = GreSelectBitmap((__int64)a6, v15);
  if ( a8 == 3 )
  {
    LOBYTE(v23) = 0;
    HIWORD(v23) = 511;
    BYTE1(v23) = a9 < 0 ? 0 : 0x80;
    NtGdiAlphaBlend(
      a1,
      a2,
      a3,
      a4,
      a5,
      (POINTL)a6,
      0,
      v9,
      *(_DWORD *)(v14 + 140),
      *(_DWORD *)(v14 + 144) >> 1,
      v23,
      0LL);
  }
  else
  {
    GreStretchBltInternal(
      (HDC)a1,
      a2,
      a3,
      a4,
      a5,
      a6,
      0,
      v9,
      *(_DWORD *)(v14 + 140),
      *(_DWORD *)(v14 + 144) >> 1,
      a9,
      -1,
      0);
  }
  GreSetStretchBltMode((__int64)a1, v22);
  GreSetTextColor((__int64)a1, v20);
  GreSetBkColor((__int64)a1, v16);
  GreSelectBitmap((__int64)a6, v21);
  return 1LL;
}
