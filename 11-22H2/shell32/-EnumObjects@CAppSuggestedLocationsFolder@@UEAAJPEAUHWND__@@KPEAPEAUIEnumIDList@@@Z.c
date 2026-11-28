/*
 * XREFs of ?EnumObjects@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1804A8DA0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ??0CAppSuggestedLocationsFolderEnum@@QEAA@PEAVCAppSuggestedLocationsFolder@@@Z @ 0x1804A878C (--0CAppSuggestedLocationsFolderEnum@@QEAA@PEAVCAppSuggestedLocationsFolder@@@Z.c)
 *     ?Release@CAppSuggestedLocationsFolderEnum@@UEAAKXZ @ 0x1804A9B30 (-Release@CAppSuggestedLocationsFolderEnum@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppSuggestedLocationsFolder::EnumObjects(
        CAppSuggestedLocationsFolder *this,
        HWND a2,
        __int64 a3,
        struct IEnumIDList **a4)
{
  CAppSuggestedLocationsFolderEnum *v6; // rax
  CAppSuggestedLocationsFolderEnum *v7; // rbx
  unsigned int v8; // edi

  *a4 = 0LL;
  v6 = (CAppSuggestedLocationsFolderEnum *)operator new(0x40uLL);
  if ( v6 )
    v7 = CAppSuggestedLocationsFolderEnum::CAppSuggestedLocationsFolderEnum(
           v6,
           (CAppSuggestedLocationsFolder *)((char *)this - 40));
  else
    v7 = 0LL;
  if ( v7 )
  {
    v8 = QISearch(v7, &stru_1806E0A60, &GUID_000214f2_0000_0000_c000_000000000046, (void **)a4);
    CAppSuggestedLocationsFolderEnum::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
