/*
 * XREFs of ??$CreateAndInit@VCProperTreeHost@@HH@DirectUI@@YAJHHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18007D9CC
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCProperTreeHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCProperTreeHost@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1800EDF90 (-CreateInstance@-$ClassInfo@VCProperTreeHost@@VHWNDHost@DirectUI@@V-$StandardCreator@VCProperTre.c)
 * Callees:
 *     ??0CProperTreeHost@@QEAA@XZ @ 0x18007DA5C (--0CProperTreeHost@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800C89D8 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<CProperTreeHost,int,int>(
        __int64 a1,
        unsigned __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        DirectUI::HWNDHost **a5)
{
  CProperTreeHost *v7; // rax
  DirectUI::HWNDHost *v8; // rbx
  int v9; // edi

  *a5 = 0LL;
  v7 = (CProperTreeHost *)DirectUI::HAllocAndZero((DirectUI *)0x270, a2);
  v8 = v7;
  if ( v7 )
  {
    CProperTreeHost::CProperTreeHost(v7);
    v9 = DirectUI::HWNDHost::Initialize(v8, 0x10u, 3u, a3, a4);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a5 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
