/*
 * XREFs of ?_ControlHostHasFocus@@YAJPEAVCAppControlHost@@@Z
 * Callers:
 *     ?HasFocusIO@CSaveControlsModule@@UEAAJXZ
 *     ?TranslateAcceleratorIO@CSaveControlsModule@@UEAAJPEAUtagMSG@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall _ControlHostHasFocus(struct CAppControlHost *a1)
{
  __int64 result; // rax
  __int64 v2; // rbx
  HWND Focus; // rax

  result = 1LL;
  if ( a1 )
  {
    v2 = *((_QWORD *)a1 + 26);
    if ( v2 )
    {
      Focus = GetFocus();
      return SHIsChildOrSelf(v2, (__int64)Focus);
    }
  }
  return result;
}
