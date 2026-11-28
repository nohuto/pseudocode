/*
 * XREFs of ?Initialize@OperationTileHeader@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x180583A54
 * Callers:
 *     ??$CreateAndInit@VOperationTileHeader@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803F2C04 (--$CreateAndInit@VOperationTileHeader@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x180642320 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall OperationTileHeader::Initialize(
        OperationTileHeader *this,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4)
{
  CDUIResourceManager *v6; // rcx
  int v7; // edi
  struct DirectUI::Element *v8; // r9
  const unsigned __int16 * near **v9; // rbx
  __int64 v10; // rsi
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v13; // [rsp+30h] [rbp-28h] BYREF

  *(_OWORD *)((char *)this + 200) = 0LL;
  *(_OWORD *)((char *)this + 216) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_DWORD *)this + 60) = 0;
  v7 = DirectUI::Element::Initialize(this, 0, a3, a4);
  if ( v7 >= 0 )
  {
    v7 = CDUIResourceManager::CreateElement(v6, L"idTileHeader", 0LL, v8, a4, &v13);
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::Add(this, v13);
      if ( v7 >= 0 )
      {
        v9 = &OperationTileHeader::c_rgszHeaderElementNames;
        v10 = this - (OperationTileHeader *)&OperationTileHeader::c_rgszHeaderElementNames;
        do
        {
          v11 = StrToID(*v9);
          *(const unsigned __int16 * near **)((char *)v9++ + v10 + 200) = (const unsigned __int16 * near *)DirectUI::Element::FindDescendent(v13, v11);
        }
        while ( (__int64)v9 < (__int64)&`ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner );
      }
    }
  }
  return (unsigned int)v7;
}
