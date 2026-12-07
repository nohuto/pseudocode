/*
 * XREFs of ??$_Copy_memmove@PEAPEAXPEAPEAX@std@@YAPEAPEAXPEAPEAX00@Z
 * Callers:
 *     ?DoStackCapture@@YAXJIPEAX@Z
 * Callees:
 *     memmove_0
 */

__int64 __fastcall std::_Copy_memmove<void * *,void * *>(void *Src, __int64 a2, void *a3)
{
  __int64 v4; // rbx

  v4 = a2 - (_QWORD)Src;
  memmove_0(a3, Src, a2 - (_QWORD)Src);
  return (__int64)a3 + v4;
}
