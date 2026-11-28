/*
 * XREFs of _Wallpaper2::Create_::_1_::dtor$0 @ 0x180188281
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr@VWallpaper2@@@winrt@@QEAA@XZ @ 0x1805FCE3C (--1-$com_ptr@VWallpaper2@@@winrt@@QEAA@XZ.c)
 */

__int64 __fastcall Wallpaper2::Create_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return winrt::com_ptr<Wallpaper2>::~com_ptr<Wallpaper2>(*(_QWORD *)(a2 + 40));
  }
  return result;
}
