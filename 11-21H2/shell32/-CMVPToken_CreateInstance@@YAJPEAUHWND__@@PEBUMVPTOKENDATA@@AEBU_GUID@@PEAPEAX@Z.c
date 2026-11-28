/*
 * XREFs of ?CMVPToken_CreateInstance@@YAJPEAUHWND__@@PEBUMVPTOKENDATA@@AEBU_GUID@@PEAPEAX@Z @ 0x18039AD74
 * Callers:
 *     ?_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z @ 0x18039F8D0 (-_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z @ 0x18039B06C (-CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z.c)
 *     ?Release@CMVPToken@@UEAAKXZ @ 0x18039CFB0 (-Release@CMVPToken@@UEAAKXZ.c)
 */

__int64 __fastcall CMVPToken_CreateInstance(HWND a1, const struct MVPTOKENDATA *a2, const struct _GUID *a3, void **a4)
{
  HRESULT v7; // edi
  char *v8; // rax
  void *v9; // rbx

  v7 = -2147024882;
  v8 = (char *)operator new(0x58uLL);
  v9 = v8;
  if ( v8 )
  {
    *((_QWORD *)v8 + 7) = 0LL;
    *((_QWORD *)v8 + 8) = 0LL;
    *((_QWORD *)v8 + 9) = 0LL;
    *(_QWORD *)v8 = &CMVPToken::`vftable'{for `IOleObject'};
    *((_QWORD *)v8 + 1) = &CMVPToken::`vftable'{for `IViewObject'};
    *((_DWORD *)v8 + 4) = 1;
    *((_QWORD *)v8 + 10) = a1;
    v7 = MVPTOKENDATA::CopyFrom((MVPTOKENDATA *)(v8 + 24), a2);
    if ( v7 >= 0 )
      v7 = QISearch(v9, &stru_18062EE60, &GUID_00000112_0000_0000_c000_000000000046, a4);
    CMVPToken::Release((CMVPToken *)v9);
  }
  return (unsigned int)v7;
}
