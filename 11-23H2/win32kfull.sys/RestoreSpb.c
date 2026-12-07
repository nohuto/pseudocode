/*
 * XREFs of RestoreSpb
 * Callers:
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 * Callees:
 *     __security_check_cookie
 *     FindSpb
 *     FreeSpb
 *     GreSaveScreenBits
 *     IsVisible
 *     NtGdiBitBltInternal
 */

__int64 __fastcall RestoreSpb(__int64 *a1, __int64 a2, HDC *a3)
{
  unsigned int v6; // esi
  __int64 **Spb; // rbx
  __int64 v8; // r15
  __int64 v9; // r8
  int v10; // eax
  __int128 v11; // xmm0
  __int64 v12; // r8
  HDC v13; // rdi
  __int64 v14; // r12
  __int128 v16; // [rsp+60h] [rbp-58h] BYREF

  v6 = 0;
  Spb = FindSpb(a1);
  v8 = a2;
  v9 = (__int64)Spb[5];
  if ( v9 )
  {
    v6 = 1;
    v8 = ghrgnSPB1;
    if ( (unsigned int)GreCombineRgn(ghrgnSPB1, a2, v9, 1LL) < 2 )
    {
      goto LABEL_10;
    }
  }
  v10 = *((_DWORD *)Spb + 12);
  if ( (v10 & 1) != 0 )
  {
    v11 = *(_OWORD *)(Spb + 3);
    v12 = (__int64)Spb[7];
    *((_DWORD *)Spb + 12) = v10 & 0xFFFFFFFE;
    v16 = v11;
    if ( GreSaveScreenBits(*(_QWORD *)(gpDispInfo + 40LL), 1u, v12, &v16) )
    {
      SetRectRgnIndirect(ghrgnSPB2, (__int64)(Spb + 3));
      if ( (unsigned int)GreCombineRgn(a2, ghrgnSPB2, v8, 4LL) != 1 )
      {
        v6 = 2;
      }
      goto LABEL_12;
    }
LABEL_10:
    FreeSpb((char *)Spb);
    return 1LL;
  }
  v13 = *a3;
  if ( !*a3 )
  {
    v13 = *(HDC *)(gpDispInfo + 56LL);
    *a3 = v13;
  }
  v14 = GreSelectBitmap(ghdcMem, (__int64)Spb[2]);
  if ( !v14 )
  {
    goto LABEL_10;
  }
  GreSelectVisRgn((__int64)v13, v8, 2LL);
  NtGdiBitBltInternal(
    v13,
    *((_DWORD *)Spb + 6),
    *((_DWORD *)Spb + 7),
    *((_DWORD *)Spb + 8) - *((_DWORD *)Spb + 6),
    *((_DWORD *)Spb + 9) - *((_DWORD *)Spb + 7),
    ghdcMem,
    (_DWORD)Spb[3] & 7,
    0,
    13369376,
    0,
    0);
  GreSelectBitmap(ghdcMem, v14);
  GreCombineRgn(a2, a2, v8, 4LL);
LABEL_12:
  if ( !*(_QWORD *)(a1[5] + 168) || !(unsigned int)IsVisible((__int64)a1) )
  {
    FreeSpb((char *)Spb);
  }
  return v6;
}
