/*
 * XREFs of _std::make_shared_NotesManager::ViewInfo_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___&_Microsoft::WRL::ComPtr_IApplicationFrameWrapper__&__::_1_::dtor$1 @ 0x1802C9DDB
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAA@XZ @ 0x1802CA2C4 (--1-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::make_shared_NotesManager::ViewInfo_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____Microsoft::WRL::ComPtr_IApplicationFrameWrapper_____::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::shared_ptr<NotesManager::ViewInfo>::~shared_ptr<NotesManager::ViewInfo>(*(_QWORD *)(a2 + 64));
  }
  return result;
}
