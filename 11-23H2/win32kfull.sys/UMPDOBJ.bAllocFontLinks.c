/*
 * XREFs of ?bAllocFontLinks@UMPDOBJ@@QEAAHI@Z
 * Callers:
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 * Callees:
 *     memset_0
 */

__int64 __fastcall UMPDOBJ::bAllocFontLinks(UMPDOBJ *this, unsigned int a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rsi
  void *v5; // rcx
  __int64 v6; // rax
  void *v7; // rcx

  v2 = 0;
  v3 = a2;
  if ( a2 > *((_DWORD *)this + 108) )
  {
    v5 = (void *)*((_QWORD *)this + 50);
    if ( v5 )
    {
      Win32FreePool(v5);
      *((_DWORD *)this + 108) = 0;
    }
    if ( 4 * (_DWORD)v3 )
    {
      v6 = Win32AllocPool((unsigned int)(4 * v3), 1886221639LL);
    }
    else
    {
      v6 = 0LL;
    }
    *((_QWORD *)this + 50) = v6;
  }
  v7 = (void *)*((_QWORD *)this + 50);
  if ( v7 )
  {
    *((_DWORD *)this + 108) = v3;
    memset_0(v7, 0, 4 * v3);
  }
  LOBYTE(v2) = *((_QWORD *)this + 50) != 0LL;
  return v2;
}
