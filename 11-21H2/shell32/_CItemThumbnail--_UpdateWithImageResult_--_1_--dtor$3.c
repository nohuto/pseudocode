/*
 * XREFs of _CItemThumbnail::_UpdateWithImageResult_::_1_::dtor$3 @ 0x18035B786
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 */

void __fastcall CItemThumbnail::_UpdateWithImageResult_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~2u;
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)(a2 + 88));
  }
}
