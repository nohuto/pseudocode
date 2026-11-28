/*
 * XREFs of ??$CreateAndInit@VCSplitButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803CF854
 * Callers:
 *     ?Create@CSplitButton@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@H@Z @ 0x1803CFF84 (-Create@CSplitButton@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@H@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800C89D8 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CSplitButton@@QEAA@XZ @ 0x1803CFA9C (--0CSplitButton@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<CSplitButton,int>(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  CSplitButton *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (CSplitButton *)DirectUI::HAllocAndZero((DirectUI *)0x110);
  v8 = v7;
  if ( v7 )
  {
    CSplitButton::CSplitButton(v7);
    v9 = DirectUI::Element::Initialize(v8, 0, a2, a3);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
