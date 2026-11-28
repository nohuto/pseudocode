/*
 * XREFs of _LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1_::_1_::dtor$4 @ 0x180109932
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 */

void __fastcall LibraryQueryFolder::RunIndexerHealthTipTest__ResumeCoro_1_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 128) = *(_QWORD *)(a2 + 56) + 208LL;
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(*(__int64 **)(a2 + 128));
}
