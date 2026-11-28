/*
 * XREFs of ?CMVPToken_CreateInstance@@YAJPEAUHWND__@@PEBUMVPTOKENDATA@@AEBU_GUID@@PEAPEAX@Z @ 0x18041C024
 * Callers:
 *     ?_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z @ 0x180420C34 (-_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z @ 0x18041C350 (-CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z.c)
 *     ?Release@CMVPToken@@UEAAKXZ @ 0x18041E2B0 (-Release@CMVPToken@@UEAAKXZ.c)
 */

__int64 __fastcall CMVPToken_CreateInstance(HWND a1, const struct MVPTOKENDATA *a2, const struct _GUID *a3, void **a4)
{
  HRESULT v7; // edi
  char *v8; // rax
  void *v9; // rbx

  v7 = -2147024882;
  v8 = (char *)operator new(0x80uLL);
  v9 = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 12) = 1;
    *(_QWORD *)v8 = &CMVPToken::`vftable'{for `IOleObject'};
    *((_QWORD *)v8 + 1) = &CMVPToken::`vftable'{for `IViewObject'};
    *((_QWORD *)v8 + 2) = &CMVPToken::`vftable'{for `IRawElementProviderSimple'};
    *((_QWORD *)v8 + 3) = &CMVPToken::`vftable'{for `IValueProvider'};
    *((_QWORD *)v8 + 4) = &CMVPToken::`vftable'{for `IRicheditWindowlessAccessibility'};
    *((_QWORD *)v8 + 5) = &CMVPToken::`vftable'{for `IRawElementProviderFragment'};
    *((_QWORD *)v8 + 15) = 0LL;
    *((_QWORD *)v8 + 11) = 0LL;
    *((_QWORD *)v8 + 12) = 0LL;
    *((_QWORD *)v8 + 13) = 0LL;
    *((_QWORD *)v8 + 14) = a1;
    v7 = MVPTOKENDATA::CopyFrom((MVPTOKENDATA *)(v8 + 56), a2);
    if ( v7 >= 0 )
      v7 = QISearch(v9, &stru_1806E1200, &GUID_00000112_0000_0000_c000_000000000046, a4);
    CMVPToken::Release((CMVPToken *)v9);
  }
  return (unsigned int)v7;
}
