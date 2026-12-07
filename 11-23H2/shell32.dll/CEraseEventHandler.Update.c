/*
 * XREFs of ?Update@CEraseEventHandler@@UEAAJPEAUIDispatch@@JJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetProgress@CCDBurn@@AEAAXK@Z
 *     ?_SetTimeRemaining@CCDBurn@@AEAAXJ@Z
 */

__int64 __fastcall CEraseEventHandler::Update(CEraseEventHandler *this, struct IDispatch *a2, int a3, int a4)
{
  CCDBurn *v4; // rbx
  __int64 result; // rax
  unsigned int v8; // eax

  v4 = (CCDBurn *)*((_QWORD *)this + 2);
  result = 2147549183LL;
  if ( v4 )
  {
    CCDBurn::_SetTimeRemaining(*((HWND **)this + 2), a4 - a3);
    v8 = 0;
    if ( a4 > 0 )
    {
      v8 = 1000 * a3 / a4;
    }
    CCDBurn::_SetProgress(v4, v8);
    return 0LL;
  }
  return result;
}
