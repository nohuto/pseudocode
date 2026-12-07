/*
 * XREFs of ?Initialize@OperationTileHeader@@QEAAJIPEAVElement@DirectUI@@PEAK@Z
 * Callers:
 *     ??$CreateAndInit@VOperationTileHeader@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
 *     __security_check_cookie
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
  __int64 *v9; // rbx
  __int64 v10; // rsi
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v13; // [rsp+30h] [rbp-28h] BYREF

  *(_OWORD *)((char *)this + 200) = 0LL;
  *(_OWORD *)((char *)this + 216) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_DWORD *)this + 60) = 0;
  v7 = DirectUI::Element::Initialize((__int64)this, 0LL, (__int64)a3, (__int64)a4);
  if ( v7 >= 0 )
  {
    v7 = CDUIResourceManager::CreateElement(v6, L"idTileHeader", 0LL, v8, a4, &v13);
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::Add((__int64)this, (__int64)v13);
      if ( v7 >= 0 )
      {
        v9 = (__int64 *)&OperationTileHeader::c_rgszHeaderElementNames;
        v10 = this - (OperationTileHeader *)&OperationTileHeader::c_rgszHeaderElementNames;
        do
        {
          v11 = StrToID(*v9);
          *(__int64 *)((char *)v9++ + v10 + 200) = DirectUI::Element::FindDescendent((__int64)v13, v11);
        }
        while ( (__int64)v9 < (__int64)&`ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner );
      }
    }
  }
  return (unsigned int)v7;
}
