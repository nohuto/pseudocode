/*
 * XREFs of ??_E?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAAPEAXI@Z @ 0x180038180
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x180034E00 (--1-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 */

_QWORD *__fastcall std::basic_stringbuf<unsigned short>::`vector deleting destructor'(_QWORD *Block, char a2)
{
  std::basic_stringbuf<unsigned short>::~basic_stringbuf<unsigned short>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
