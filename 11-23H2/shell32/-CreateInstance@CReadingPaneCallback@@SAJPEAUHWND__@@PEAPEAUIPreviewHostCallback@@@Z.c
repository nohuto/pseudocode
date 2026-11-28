/*
 * XREFs of ?CreateInstance@CReadingPaneCallback@@SAJPEAUHWND__@@PEAPEAUIPreviewHostCallback@@@Z @ 0x18005C3A8
 * Callers:
 *     ?CreateHWND@CReadingPaneModuleHost@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x18005C140 (-CreateHWND@CReadingPaneModuleHost@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     ?Release@CReadingPaneCallback@@UEAAKXZ @ 0x18005C480 (-Release@CReadingPaneCallback@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54644138@@@details@wil@@QEAA_NXZ @ 0x1801246B0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_54644138@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall CReadingPaneCallback::CreateInstance(HWND a1, struct IPreviewHostCallback **a2)
{
  _QWORD *v4; // rax
  void *v5; // rbx
  char IsEnabled; // al
  const QITAB *v7; // rdx
  unsigned int v8; // edi

  v4 = operator new(0x40uLL);
  v5 = v4;
  if ( v4 )
  {
    v4[2] = 0LL;
    *v4 = &CReadingPaneCallback::`vftable'{for `IPreviewHostCallback'};
    v4[1] = &CReadingPaneCallback::`vftable'{for `CObjectWithSite'};
    v4[3] = &CReadingPaneCallback::`vftable'{for `IPreviewHostCallback2'};
    *((_DWORD *)v4 + 8) = 1;
    v4[5] = a1;
    v4[6] = 0LL;
    v4[7] = 0LL;
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_54644138>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_54644138>::GetImpl'::`2'::impl);
    v7 = (const QITAB *)&off_1806E2350;
    if ( !IsEnabled )
      v7 = &stru_1806E2320;
    v8 = QISearch(v5, v7, &GUID_7a77ffe8_53ba_4a10_be4f_255489a49451, (void **)a2);
    CReadingPaneCallback::Release((CReadingPaneCallback *)v5);
  }
  else
  {
    *a2 = 0LL;
    return (unsigned int)-2147024882;
  }
  return v8;
}
