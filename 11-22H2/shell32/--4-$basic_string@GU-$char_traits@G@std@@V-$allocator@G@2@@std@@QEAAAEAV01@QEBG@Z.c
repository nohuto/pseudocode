/*
 * XREFs of ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z @ 0x1803682B0
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1801CCE60 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?OnError@CReadingPaneCallback@@UEAAJPEBUNotifyError@@@Z @ 0x180516FC0 (-OnError@CReadingPaneCallback@@UEAAJPEBUNotifyError@@@Z.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::wstring::operator=(char *a1, _WORD *a2)
{
  unsigned __int64 v2; // r8

  v2 = -1LL;
  do
    ++v2;
  while ( a2[v2] );
  return std::wstring::assign(a1, a2, v2);
}
