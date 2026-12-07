/*
 * XREFs of ??$CreateAndInit@VCAppListTileElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCAppListTileElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCAppListTileElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??0CAppListTileElement@@QEAA@XZ
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z
 */

__int64 __fastcall DirectUI::CreateAndInit<CAppListTileElement,int>(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  CAppListTileElement *v7; // rax
  __int64 v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (CAppListTileElement *)DirectUI::HAllocAndZero((DirectUI *)0x1D0);
  v8 = (__int64)v7;
  if ( v7 )
  {
    CAppListTileElement::CAppListTileElement(v7);
    v9 = DirectUI::TouchButton::Initialize(v8, 11LL, a2, a3);
    if ( v9 < 0 )
    {
      DirectUI::Element::Destroy(v8, 0LL);
    }
    else
    {
      *a4 = v8;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
