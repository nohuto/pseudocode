/*
 * XREFs of ?CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHandler@@PEBGW4tag_GROUPIDS@@PEAPEAV34@@Z
 * Callers:
 *     ?AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z
 * Callees:
 *     ??$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z
 *     ?_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
 */

__int64 __fastcall AutoPlayTile::CreateAndInit(
        struct DirectUI::Element *a1,
        struct DirectUI::Element *a2,
        struct IAutoplayHandler *a3,
        const unsigned __int16 *a4,
        int a5,
        AutoPlayTile **a6)
{
  AutoPlayTile **v6; // rsi
  AutoPlayTile *v10; // rax
  AutoPlayTile *v11; // rbx
  int v12; // edi
  __int64 v13; // rdx
  int v14; // eax
  struct DirectUI::Element *v16; // [rsp+50h] [rbp+8h] BYREF

  v16 = a1;
  v6 = a6;
  *a6 = 0LL;
  v10 = DirectUI::HNewAndZero<AutoPlayTile>();
  v11 = v10;
  if ( v10 )
  {
    Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)v10 + 48, (__int64)a3);
    v12 = DirectUI::TouchButton::Initialize((__int64)v11, 11LL, (__int64)a2, 0LL);
    if ( v12 < 0
      || (v12 = CDUIResourceManager::CreateElement(
                  (CDUIResourceManager *)&g_AutoPlayDUILifetimeManager,
                  L"AutoPlayTile",
                  v11,
                  a2,
                  0LL,
                  &v16),
          v12 < 0)
      || (v12 = AutoPlayTile::_Init(v11, a3, a4), v12 < 0) )
    {
      LOBYTE(v13) = 1;
      DirectUI::Element::Destroy((__int64)v11, v13);
    }
    else
    {
      v14 = a5;
      *((_DWORD *)v11 + 98) = 0;
      *((_DWORD *)v11 + 109) = v14;
      *v6 = v11;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
