/*
 * XREFs of ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_Initialize@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@@Z
 * Callees:
 *     ?_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z
 *     ?_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?Release@CValuePtr@@QEAAXXZ
 *     ?s_CreateInstance@OperationTileElement@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z
 *     ?SetWidthChildElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall COperationStatusTile::_CreateTileElement(
        COperationStatusTile *this,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element *a4)
{
  unsigned int v5; // r13d
  int RateChart; // edi
  struct OperationTileElement *v8; // r14
  unsigned __int16 v9; // ax
  CopyTileAnimationUtils *Descendent; // rsi
  int SystemMetricsForDpi; // ebx
  float Width; // xmm6_4
  unsigned int v13; // edi
  struct OperationTileElement *Int; // rbx
  __int64 v15; // rbx
  unsigned __int16 v16; // ax
  __int64 v17; // rax
  struct OperationTileElement *v19; // [rsp+28h] [rbp-E0h] BYREF
  unsigned int v20[2]; // [rsp+30h] [rbp-D8h]
  struct DirectUI::Element *v21; // [rsp+38h] [rbp-D0h] BYREF
  int v22; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 v23[264]; // [rsp+48h] [rbp-C0h] BYREF

  v5 = (unsigned int)a3;
  v20[0] = (unsigned int)a2;
  RateChart = OperationTileElement::s_CreateInstance(this, a2, a3, &v19);
  if ( RateChart >= 0 )
  {
    memset_0(v23, 0, 0x208uLL);
    RateChart = StringCchPrintfW(v23, 260LL, L"eltTile%u", v5);
    v8 = v19;
    if ( RateChart >= 0 )
    {
      RateChart = DirectUI::Element::SetID((__int64)v19, (__int64)v23);
      if ( RateChart >= 0 )
      {
        v21 = a4;
        v22 = 0;
        DirectUI::Element::StartDefer((__int64)a4, (__int64)&v22);
        RateChart = DirectUI::Element::Add((__int64)a4, (__int64)v8);
        if ( RateChart >= 0 )
        {
          v9 = StrToID((__int64)L"eltTileContents");
          Descendent = (CopyTileAnimationUtils *)DirectUI::Element::FindDescendent((__int64)v8, v9);
          SystemMetricsForDpi = GetSystemMetricsForDpi(2, 0x60u);
          Width = (float)(int)DirectUI::Element::GetWidth((__int64)a4);
          v13 = (int)(float)(Width / DirectUI::Element::GetElementScaleFactor(a4)) - SystemMetricsForDpi;
          Int = (struct OperationTileElement *)DirectUI::Value::CreateInt(v13, 1LL);
          v19 = 0LL;
          CValuePtr::Release((CValuePtr *)&v19);
          v19 = Int;
          DirectUI::Element::SetValue((__int64)Descendent, (__int64)DirectUI::Element::WidthProp, 1LL, (__int64)Int);
          CopyTileAnimationUtils::SetWidthChildElements(Descendent, (struct DirectUI::Element *)v13);
          RateChart = COperationStatusTile::_CreateRateChart(this, v20[0], v8);
          if ( RateChart >= 0 )
          {
            RateChart = COperationStatusTile::_CreateProgressTimer(this, v8);
            if ( RateChart >= 0 )
            {
              DirectUI::Element::AddListener(
                (__int64)v8,
                ((unsigned __int64)this + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
              *((_QWORD *)this + 19) = v8;
              v15 = (__int64)v8;
              v8 = 0LL;
              *((_DWORD *)this + 135) = v5;
              v16 = StrToID((__int64)L"eltPauseButton");
              v17 = DirectUI::Element::FindDescendent(v15, v16);
              if ( (*((_BYTE *)this + 168) & 2) != 0 )
              {
                if ( v17 )
                {
                  DirectUI::Element::SetVisible(v17, 0LL);
                }
              }
            }
          }
          CValuePtr::Release((CValuePtr *)&v19);
        }
        DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v21);
      }
    }
    if ( v8 )
    {
      DirectUI::Element::Destroy((__int64)v8, 0LL);
    }
  }
  return (unsigned int)RateChart;
}
