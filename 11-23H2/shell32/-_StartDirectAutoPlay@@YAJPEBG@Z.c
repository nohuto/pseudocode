/*
 * XREFs of ?_StartDirectAutoPlay@@YAJPEBG@Z @ 0x180361104
 * Callers:
 *     ?ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z @ 0x18035C8E0 (-ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?PromptUser@CProximityParams@@QEAAJPEBG@Z @ 0x18035D07C (-PromptUser@CProximityParams@@QEAAJPEBG@Z.c)
 *     ?Release@CProximityParams@@UEAAKXZ @ 0x18035DAB0 (-Release@CProximityParams@@UEAAKXZ.c)
 */

__int64 __fastcall _StartDirectAutoPlay(const unsigned __int16 *a1)
{
  unsigned int v2; // edi
  _DWORD *v3; // rbx

  v2 = -2147024882;
  v3 = operator new(0x18uLL);
  if ( v3 )
  {
    v3[2] = 1;
    *(_QWORD *)v3 = &CProximityParams::`vftable';
    *((_QWORD *)v3 + 2) = 0LL;
    v2 = CProximityParams::PromptUser((LPVOID *)v3, a1);
    CProximityParams::Release((CProximityParams *)v3);
  }
  return v2;
}
