/*
 * XREFs of _PaintBatch::ConvertGdiBitsToWicBitmap_::_1_::dtor$1 @ 0x180153018
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ @ 0x180210F5C (--1-$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ.c)
 */

__int64 __fastcall PaintBatch::ConvertGdiBitsToWicBitmap_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 72) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 72) &= ~1u;
    return winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>(*(_QWORD *)(a2 + 80));
  }
  return result;
}
