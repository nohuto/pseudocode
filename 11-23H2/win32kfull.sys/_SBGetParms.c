/*
 * XREFs of _SBGetParms
 * Callers:
 *     NtUserSBGetParms
 *     xxxSBWndProc
 * Callees:
 *     <none>
 */

__int64 __fastcall SBGetParms(__int64 a1, int a2, _DWORD *a3, struct tagSCROLLINFO *a4)
{
  UINT fMask; // r11d
  __int64 v6; // r10
  unsigned int v7; // edx

  fMask = a4->fMask;
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 728LL);
  if ( (fMask & 1) != 0 )
  {
    a4->nMin = *a3;
    a4->nMax = a3[1];
  }
  if ( (fMask & 2) != 0 )
  {
    a4->nPage = a3[2];
  }
  if ( (fMask & 4) != 0 )
  {
    a4->nPos = a3[3];
  }
  v7 = 0;
  if ( (fMask & 0x10) != 0 )
  {
    if ( v6 && *(_DWORD *)(v6 + 88) == a2 && *(_QWORD *)(v6 + 8) == a1 )
    {
      a4->nTrackPos = *(_DWORD *)(v6 + 84);
    }
    else
    {
      a4->nTrackPos = a3[3];
    }
  }
  LOBYTE(v7) = (fMask & 0x17) != 0;
  return v7;
}
