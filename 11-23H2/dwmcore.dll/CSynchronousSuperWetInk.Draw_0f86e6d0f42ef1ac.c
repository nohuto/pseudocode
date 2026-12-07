/*
 * XREFs of ?Draw@CSynchronousSuperWetInk@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     ?Draw@CSynchronousSuperWetInk@@$4PPPPPPPM@A@EAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ?GetPerFrameDataId@CSynchronousSuperWetInk@@AEBAIXZ
 *     ?IsSuperWetCompatible@CSynchronousSuperWetInk@@AEBA_NXZ
 *     ?OnUpdatedInkReceived@CSuperWetInkManager@@QEAAXPEAVCSuperWetSource@@@Z
 *     ?PullNewPerFrameData@CSynchronousSuperWetInk@@AEAAXIPEA_N@Z
 *     ?TryRegisterSuperWetForDraw@CSuperWetInkManager@@QEAAJPEAVCSuperWetSource@@PEAVCDrawingContext@@_NPEA_N@Z
 */

__int64 __fastcall CSynchronousSuperWetInk::Draw(
        CSynchronousSuperWetInk *this,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        struct CDrawListCache *a4)
{
  CSynchronousSuperWetInk *v4; // rbx
  __int64 v7; // rdx
  CSynchronousSuperWetInk *v8; // rcx
  __int64 v9; // r8
  const char *v10; // r9
  CSuperWetInkManager *v11; // rsi
  int PerFrameDataId; // eax
  bool v14; // [rsp+40h] [rbp+8h] BYREF

  v4 = (CSynchronousSuperWetInk *)((char *)this - 312);
  if ( CSynchronousSuperWetInk::IsSuperWetCompatible((CSynchronousSuperWetInk *)((char *)this - 312)) )
  {
    v11 = *(CSuperWetInkManager **)(*((_QWORD *)this - 37) + 256LL);
    PerFrameDataId = CSynchronousSuperWetInk::GetPerFrameDataId(v8, v7, v9, v10);
    CSynchronousSuperWetInk::PullNewPerFrameData(v4, PerFrameDataId, &v14);
    if ( v14 )
    {
      CSuperWetInkManager::OnUpdatedInkReceived(v11, v4);
      *((_BYTE *)this - 216) = 0;
    }
    CSuperWetInkManager::TryRegisterSuperWetForDraw((struct CSuperWetSource **)v11, v4, a2, 0, &v14);
  }
  return 0LL;
}
