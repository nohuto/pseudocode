/*
 * XREFs of CBurnAudioCDExtension_CreateInstance @ 0x18020CCD0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CBurnAudioCDExtension@@UEAAKXZ @ 0x1801FEBF0 (-Release@CBurnAudioCDExtension@@UEAAKXZ.c)
 */

__int64 __fastcall CBurnAudioCDExtension_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CBurnAudioCDExtension *v6; // rax
  CBurnAudioCDExtension *v7; // rbx

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = (CBurnAudioCDExtension *)operator new(0x60uLL);
    v7 = v6;
    if ( v6 )
    {
      *((_QWORD *)v6 + 1) = 0LL;
      *(_QWORD *)v6 = &CBurnAudioCDExtension::`vftable'{for `CObjectWithSite'};
      *((_QWORD *)v6 + 2) = &CBurnAudioCDExtension::`vftable'{for `ICDBurnExt'};
      *((_QWORD *)v6 + 3) = &CBurnAudioCDExtension::`vftable'{for `IDropTarget'};
      *((_QWORD *)v6 + 4) = &CBurnAudioCDExtension::`vftable'{for `IWizardExtension'};
      *((_QWORD *)v6 + 5) = &CBurnAudioCDExtension::`vftable'{for `INamespaceWalkCB'};
      *((_DWORD *)v6 + 12) = 1;
      *((_DWORD *)v6 + 20) = 1;
      v5 = QISearch(v6, &stru_18062D4D0, a2, a3);
      CBurnAudioCDExtension::Release(v7);
    }
  }
  return v5;
}
