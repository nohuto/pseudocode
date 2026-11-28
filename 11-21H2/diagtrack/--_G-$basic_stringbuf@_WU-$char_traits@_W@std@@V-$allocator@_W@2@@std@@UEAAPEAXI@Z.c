/*
 * XREFs of ??_G?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UEAAPEAXI@Z @ 0x1801B81E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UEAA@XZ @ 0x18011A398 (--1-$basic_stringbuf@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::wstringbuf::`scalar deleting destructor'(_QWORD *a1, char a2)
{
  std::wstringbuf::~wstringbuf(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
