/*
 * XREFs of ?CUserAssist_CI2@@YAJPEAPEAVCUserAssist@@@Z @ 0x1800E437C
 * Callers:
 *     CUserAssist_CreateInstance @ 0x1800E42F0 (CUserAssist_CreateInstance.c)
 * Callees:
 *     ?Initialize@CUserAssist@@AEAAJXZ @ 0x180099A48 (-Initialize@CUserAssist@@AEAAJXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CUserAssist@@UEAAKXZ @ 0x1800D9630 (-Release@CUserAssist@@UEAAKXZ.c)
 */

__int64 __fastcall CUserAssist_CI2(struct CUserAssist **a1)
{
  int v2; // edi
  CUserAssist *v3; // rax
  CUserAssist *v4; // rbx

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = (CUserAssist *)operator new(0x28uLL);
  v4 = v3;
  if ( v3 )
  {
    *((_DWORD *)v3 + 4) = 1;
    *(_QWORD *)v3 = &CUserAssist::`vftable'{for `IShellUserAssist'};
    *((_QWORD *)v3 + 1) = &CUserAssist::`vftable'{for `IShellUserAssist2'};
    *((_QWORD *)v3 + 4) = 0LL;
    v2 = CUserAssist::Initialize(v3);
    if ( v2 < 0 )
      CUserAssist::Release(v4);
    else
      *a1 = v4;
  }
  return (unsigned int)v2;
}
