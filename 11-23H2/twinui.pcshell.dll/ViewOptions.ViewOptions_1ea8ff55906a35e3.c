/*
 * XREFs of ??0ViewOptions@@QEAA@AEBU0@@Z
 * Callers:
 *     ?OnInputAppRequestedShow@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerInputAppRequestedShowEventArgs@45678@@Z
 *     ?OnInputAppRequestedShow@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@UViewOptions@@@Z
 *     ?OnPrimaryViewShowingResponse@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerPrimaryViewShowingResponseEventArgs@45678@@Z
 *     ?Show@TouchKeyboardExperienceManager@@UEAAJIURect@Foundation@Windows@@PEAUIViewOptions@Text@Shell@Internal@4@@Z
 * Callees:
 *     ??0?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@QEAA@AEBV01@@Z
 */

ViewOptions *__fastcall ViewOptions::ViewOptions(ViewOptions *this, const struct ViewOptions *a2)
{
  *(_BYTE *)this = *(_BYTE *)a2;
  *((_BYTE *)this + 1) = *((_BYTE *)a2 + 1);
  *((_BYTE *)this + 2) = *((_BYTE *)a2 + 2);
  *((_BYTE *)this + 3) = *((_BYTE *)a2 + 3);
  this[1] = *((ViewOptions *)a2 + 1);
  this[2] = *((ViewOptions *)a2 + 2);
  this[3] = *((ViewOptions *)a2 + 3);
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  std::vector<Windows::Foundation::Rect>::vector<Windows::Foundation::Rect>((void **)this + 4, (__int64)a2 + 32);
  return this;
}
