/*
 * XREFs of ?Initialize@CEnumShellItemsFromHDROP@@QEAAJPEAUHDROP__@@@Z @ 0x18029A930
 * Callers:
 *     EnumShellItemsFromHDROPDataObject @ 0x1802A2160 (EnumShellItemsFromHDROPDataObject.c)
 * Callees:
 *     DragQueryInfo @ 0x18024B370 (DragQueryInfo.c)
 */

__int64 __fastcall CEnumShellItemsFromHDROP::Initialize(LPVOID *this, HDROP a2)
{
  unsigned int v4; // esi
  void *v5; // rax
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF

  CoTaskMemFree(this[2]);
  this[2] = 0LL;
  this[3] = 0LL;
  memset((char *)v7 + 4, 0, 28);
  v4 = -2147024882;
  LODWORD(v7[0]) = 32;
  if ( (unsigned int)DragQueryInfo(a2, (__int64)v7) )
  {
    v5 = (void *)v7[2];
    v4 = 0;
    this[2] = (LPVOID)v7[2];
    this[3] = v5;
  }
  return v4;
}
