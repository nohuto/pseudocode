/*
 * XREFs of ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z @ 0x1803788DC
 * Callers:
 *     ?_Initialize@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@@Z @ 0x18037BA24 (-_Initialize@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@PEAVCAnimationCoordinator@CopyTi.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18003B0E4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800C11FC (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z @ 0x180378720 (-_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z.c)
 *     ?_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z @ 0x1803787D8 (-_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z.c)
 *     ?s_CreateInstance@OperationTileElement@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x180384AA8 (-s_CreateInstance@OperationTileElement@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAKPE.c)
 *     ?SetWidthChildElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x1804D8A74 (-SetWidthChildElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall COperationStatusTile::_CreateTileElement(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element *a4)
{
  unsigned int v5; // r13d
  int RateChart; // edi
  struct OperationTileElement *v8; // r14
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rsi
  int SystemMetricsForDpi; // ebx
  float Width; // xmm6_4
  unsigned int v13; // edi
  struct OperationTileElement *Int; // rbx
  int v15; // r8d
  DirectUI::Element *v16; // rbx
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  struct OperationTileElement *v20; // [rsp+28h] [rbp-E0h] BYREF
  unsigned int v21[2]; // [rsp+30h] [rbp-D8h]
  struct DirectUI::Element *v22; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v23; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 v24[264]; // [rsp+48h] [rbp-C0h] BYREF

  v5 = (unsigned int)a3;
  v21[0] = (unsigned int)a2;
  RateChart = OperationTileElement::s_CreateInstance((const struct CDUIResourceManager *)this, a2, a3, &v20);
  if ( RateChart >= 0 )
  {
    memset_0(v24, 0, 0x208uLL);
    RateChart = StringCchPrintfW(v24, 260LL, L"eltTile%u", v5);
    v8 = v20;
    if ( RateChart >= 0 )
    {
      RateChart = DirectUI::Element::SetID(v20, v24);
      if ( RateChart >= 0 )
      {
        v22 = a4;
        v23 = 0;
        DirectUI::Element::StartDefer(a4, &v23);
        RateChart = DirectUI::Element::Add(a4, v8);
        if ( RateChart >= 0 )
        {
          v9 = StrToID(L"eltTileContents");
          Descendent = DirectUI::Element::FindDescendent(v8, v9);
          SystemMetricsForDpi = GetSystemMetricsForDpi(2, 0x60u);
          Width = (float)(int)DirectUI::Element::GetWidth(a4);
          v13 = (int)(float)(Width / DirectUI::Element::GetElementScaleFactor(a4)) - SystemMetricsForDpi;
          Int = (struct OperationTileElement *)DirectUI::Value::CreateInt(v13, 1LL);
          v20 = 0LL;
          CValuePtr::Release(&v20);
          v20 = Int;
          DirectUI::Element::SetValue(
            Descendent,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp,
            1,
            Int);
          CopyTileAnimationUtils::SetWidthChildElements(Descendent, (struct DirectUI::Element *)v13, v15);
          RateChart = COperationStatusTile::_CreateRateChart((COperationStatusTile *)this, v21[0], v8);
          if ( RateChart >= 0 )
          {
            RateChart = COperationStatusTile::_CreateProgressTimer((COperationStatusTile *)this, v8);
            if ( RateChart >= 0 )
            {
              DirectUI::Element::AddListener(
                v8,
                (struct DirectUI::IElementListener *)((unsigned __int64)(this + 6) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
              this[19] = v8;
              v8 = 0LL;
              *((_DWORD *)this + 135) = v5;
              v16 = this[19];
              v17 = StrToID(L"eltPauseButton");
              v18 = DirectUI::Element::FindDescendent(v16, v17);
              if ( ((_BYTE)this[21] & 2) != 0 )
              {
                if ( v18 )
                  DirectUI::Element::SetVisible(v18, 0);
              }
            }
          }
          CValuePtr::Release(&v20);
        }
        DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v22);
      }
    }
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  return (unsigned int)RateChart;
}
