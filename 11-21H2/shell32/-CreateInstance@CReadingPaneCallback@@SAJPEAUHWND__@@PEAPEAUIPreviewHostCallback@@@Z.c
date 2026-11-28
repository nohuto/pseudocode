/*
 * XREFs of ?CreateInstance@CReadingPaneCallback@@SAJPEAUHWND__@@PEAPEAUIPreviewHostCallback@@@Z @ 0x180046954
 * Callers:
 *     ?CreateHWND@CReadingPaneModuleHost@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x1800465A0 (-CreateHWND@CReadingPaneModuleHost@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     ?Release@CReadingPaneCallback@@UEAAKXZ @ 0x180046A30 (-Release@CReadingPaneCallback@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CReadingPaneCallback::CreateInstance(HWND a1, struct IPreviewHostCallback **a2)
{
  CReadingPaneCallback *v4; // rax
  CReadingPaneCallback *v5; // rbx
  unsigned int v6; // edi

  v4 = (CReadingPaneCallback *)operator new(0x28uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 2) = 0LL;
    *(_QWORD *)v4 = &CReadingPaneCallback::`vftable'{for `IPreviewHostCallback'};
    *((_QWORD *)v4 + 1) = &CReadingPaneCallback::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v4 + 6) = 1;
    *((_QWORD *)v4 + 4) = a1;
    v6 = QISearch(v4, &stru_18061A918, &GUID_7a77ffe8_53ba_4a10_be4f_255489a49451, (void **)a2);
    CReadingPaneCallback::Release(v5);
  }
  else
  {
    *a2 = 0LL;
    return (unsigned int)-2147024882;
  }
  return v6;
}
