/*
 * XREFs of ??_G?$_Buf@G@std@@QEAAPEAXI@Z @ 0x1800CD044
 * Callers:
 *     ??1?$_Node_class@GV?$regex_traits@G@std@@@std@@UEAA@XZ @ 0x1800CC67C (--1-$_Node_class@GV-$regex_traits@G@std@@@std@@UEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 */

void **__fastcall std::_Buf<unsigned short>::`scalar deleting destructor'(void **Block)
{
  free(Block[1]);
  operator delete(Block);
  return Block;
}
