/*
 * XREFs of ??$DPA_DeleteCB@VCAce@@@@YAHPEAVCAce@@PEAX@Z @ 0x1800DB5E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DPA_DeleteCB<CAce>(HLOCAL *p, void *pData)
{
  if ( p )
  {
    LocalFree(p[1]);
    LocalFree(p[2]);
    *((_DWORD *)p + 7) &= ~0x80000000;
    operator delete(p, 0x20uLL);
  }
  return 1LL;
}
