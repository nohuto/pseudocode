/*
 * XREFs of _DragTrayShellHostHandler::ProcessDropEventAsync$_InitCoro$2_::_1_::dtor$0 @ 0x180131685
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall DragTrayShellHostHandler::ProcessDropEventAsync__InitCoro_2_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 32) + 10LL) )
  {
    *(_QWORD *)(a2 + 48) = 105LL;
    *(_QWORD *)(a2 + 56) = *(_QWORD *)(a2 + 32) - 96LL;
    operator delete(*(void **)(a2 + 56));
  }
}
