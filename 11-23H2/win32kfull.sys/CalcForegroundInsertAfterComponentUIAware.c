/*
 * XREFs of ?CalcForegroundInsertAfterComponentUIAware@@YAPEAUtagWND@@PEAU1@@Z
 * Callers:
 *     xxxCreateWindowEx
 * Callees:
 *     ?GetCompositeAppFrameWindowOrSelf@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     CalcForegroundInsertAfter
 */

struct tagWND *__fastcall CalcForegroundInsertAfterComponentUIAware(struct tagWND *a1)
{
  struct tagWND *result; // rax

  result = CalcForegroundInsertAfter(a1);
  if ( !*((_QWORD *)a1 + 15) )
  {
    return CoreWindowProp::GetCompositeAppFrameWindowOrSelf(result);
  }
  return result;
}
