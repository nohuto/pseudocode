/*
 * XREFs of _DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1_::_1_::dtor$11 @ 0x18012F598
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@QEAA@XZ @ 0x180272240 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@std@@QEAA@XZ.c)
 */

void __fastcall DragTrayShellHostHandler::CheckDataObjectAsync__ResumeCoro_1_::_1_::dtor_11(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 208) = *(_QWORD *)(a2 + 64) + 272LL;
  std::pair<std::wstring,int>::~pair<std::wstring,int>(*(void **)(a2 + 208));
}
