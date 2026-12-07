/*
 * XREFs of ?SBSetParms@@YAHPEAUtagSBDATA@@PEAUtagSCROLLINFO@@PEAHPEAJ@Z
 * Callers:
 *     xxxSBWndProc
 *     xxxSetScrollBar
 * Callees:
 *     <none>
 */

__int64 __fastcall SBSetParms(struct tagSBDATA *a1, struct tagSCROLLINFO *a2, int *a3, int *a4)
{
  UINT fMask; // r10d
  int v5; // esi
  unsigned int v8; // edi
  int nMin; // eax
  int nMax; // ecx
  UINT nPage; // ecx
  UINT v12; // eax
  int v13; // eax
  int v14; // ecx
  bool v15; // cf
  int v16; // eax
  int v17; // ecx
  int nPos; // edx
  UINT v19; // ecx

  fMask = a2->fMask;
  v5 = 0;
  v8 = 0;
  if ( (fMask & 0x1000) != 0 )
  {
    *a4 = *((_DWORD *)a1 + 3);
  }
  if ( (fMask & 1) != 0 )
  {
    nMin = a2->nMin;
    nMax = a2->nMax;
    LOBYTE(v8) = nMin == nMax;
    if ( nMin > nMax )
    {
      a2->nMax = nMin;
      nMax = nMin;
    }
    if ( *(_DWORD *)a1 != nMin || *((_DWORD *)a1 + 1) != nMax )
    {
      *(_DWORD *)a1 = nMin;
      *((_DWORD *)a1 + 1) = a2->nMax;
      fMask = a2->fMask;
      if ( (fMask & 2) == 0 )
      {
        fMask |= 2u;
        a2->fMask = fMask;
        a2->nPage = *((_DWORD *)a1 + 2);
      }
      if ( (fMask & 4) == 0 )
      {
        fMask |= 4u;
        a2->fMask = fMask;
        a2->nPos = *((_DWORD *)a1 + 3);
      }
      v8 = 1;
    }
  }
  if ( (fMask & 2) != 0 )
  {
    nPage = a2->nPage;
    v12 = abs32(*((_DWORD *)a1 + 1) - *(_DWORD *)a1) + 1;
    if ( nPage > v12 )
    {
      a2->nPage = v12;
      nPage = v12;
    }
    if ( *((_DWORD *)a1 + 2) != nPage )
    {
      *((_DWORD *)a1 + 2) = nPage;
      fMask = a2->fMask;
      if ( (fMask & 4) == 0 )
      {
        fMask |= 4u;
        a2->fMask = fMask;
        a2->nPos = *((_DWORD *)a1 + 3);
      }
      v8 = 1;
    }
  }
  if ( (fMask & 4) != 0 )
  {
    v13 = *((_DWORD *)a1 + 2);
    v14 = v13 - 1;
    v15 = v13 != 0;
    v16 = *(_DWORD *)a1;
    v17 = *((_DWORD *)a1 + 1) - (v15 ? v14 : 0);
    nPos = a2->nPos;
    if ( nPos < *(_DWORD *)a1 )
    {
      a2->nPos = v16;
    }
    else
    {
      v16 = a2->nPos;
      if ( nPos > v17 )
      {
        a2->nPos = v17;
        v16 = v17;
      }
    }
    if ( *((_DWORD *)a1 + 3) != v16 )
    {
      *((_DWORD *)a1 + 3) = v16;
      v8 = 1;
    }
  }
  v19 = a2->fMask;
  if ( (v19 & 0x1000) == 0 )
  {
    *a4 = *((_DWORD *)a1 + 3);
  }
  if ( (v19 & 1) == 0 )
  {
    if ( (v19 & 2) == 0 )
    {
      return v8;
    }
    goto LABEL_22;
  }
  if ( *(_DWORD *)a1 != *((_DWORD *)a1 + 1) )
  {
LABEL_22:
    LOBYTE(v5) = *((_DWORD *)a1 + 2) <= *((_DWORD *)a1 + 1) - *(_DWORD *)a1;
  }
  *a3 = v5;
  return v8;
}
