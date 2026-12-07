/*
 * XREFs of ?GetWindowRgn@@YAHPEAUtagWND@@PEAUHRGN__@@K@Z
 * Callers:
 *     ?GetLayeredRegion@@YA_NPEAUtagWND@@PEAUHRGN__@@PEA_N@Z
 *     ?GetVisRgn@@YA_NPEAUtagWND@@KPEAUHRGN__@@@Z
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     CalcVisRgn
 *     GreScaleRgnToDestLogPixel
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall GetWindowRgn(struct tagWND *a1, HRGN a2, char a3)
{
  char *v3; // rbx
  int v7; // ecx
  int v8; // r8d
  int v9; // r9d
  unsigned int RgnBox; // eax
  unsigned int v11; // edi
  __int64 v13; // rdx
  HRGN v14; // [rsp+20h] [rbp-28h] BYREF
  __int128 v15; // [rsp+28h] [rbp-20h] BYREF

  v3 = (char *)a1 + 40;
  v14 = a2;
  if ( (a3 & 2) != 0 )
  {
    v7 = 2 * (a3 & 4 | 0x4800200);
    v8 = v7 | 0x10;
    v15 = 0LL;
    if ( (a3 & 8) == 0 )
    {
      v8 = v7;
    }
    v9 = v8 | 1;
    if ( (a3 & 0x10) != 0 )
    {
      v9 = v8;
    }
    CalcVisRgn(&v14, a1, a1, v9);
    RgnBox = GreGetRgnBox((__int64)v14, (__int64)&v15);
  }
  else
  {
    v13 = *(_QWORD *)(*(_QWORD *)v3 + 168LL);
    if ( !v13 )
    {
      return 0LL;
    }
    RgnBox = GreCombineRgn((__int64)a2, v13, 0LL, 5LL);
  }
  v11 = RgnBox;
  if ( !RgnBox )
  {
    return 0LL;
  }
  if ( (*(_WORD *)(*(_QWORD *)v3 + 42LL) & 0x2FFF) != 0x29D )
  {
    v11 = GreOffsetRgn(
            (__int64)v14,
            (unsigned int)-*(_DWORD *)(*(_QWORD *)v3 + 88LL),
            (unsigned int)-*(_DWORD *)(*(_QWORD *)v3 + 92LL));
  }
  if ( (a3 & 0x20) != 0
    && W32GetThreadWin32Thread((__int64)KeGetCurrentThread())
    && *((_QWORD *)PtiCurrentShared() + 58)
    && (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrentShared() + 58) + 8LL) + 64LL) & 1) != 0
    && (*(_DWORD *)(*(_QWORD *)v3 + 288LL) & 0x4000000F) == 0x40000000 )
  {
    GreScaleRgnToDestLogPixel(*(unsigned __int16 *)(*(_QWORD *)v3 + 284LL), (__int64)v14);
  }
  return v11;
}
