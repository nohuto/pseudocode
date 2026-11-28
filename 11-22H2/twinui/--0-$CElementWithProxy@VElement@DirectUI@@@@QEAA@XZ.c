/*
 * XREFs of ??0?$CElementWithProxy@VElement@DirectUI@@@@QEAA@XZ @ 0x1801165AE
 * Callers:
 *     ??$CreateAndInit@VCShellItemThumbnailElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18011C414 (--$CreateAndInit@VCShellItemThumbnailElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ??0FlowUIBase@@QEAA@XZ @ 0x1803922C0 (--0FlowUIBase@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CElementWithProxy<DirectUI::Element>::CElementWithProxy<DirectUI::Element>(__int64 a1)
{
  __int64 result; // rax

  DirectUI::Element::Element((DirectUI::Element *)a1);
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)a1 = &CElementWithProxy<DirectUI::Element>::`vftable';
  result = a1;
  *(_DWORD *)(a1 + 200) = -2147024875;
  return result;
}
