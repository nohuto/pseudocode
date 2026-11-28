/*
 * XREFs of ?SetBitmap@CRegistryVerbArray@@QEAAXHPEAUHBITMAP__@@@Z @ 0x1801D5544
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180073440 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 */

void __fastcall CRegistryVerbArray::SetBitmap(HDSA *this, int a2, HBITMAP a3)
{
  _QWORD *ItemPtr; // rax
  _QWORD *v5; // rbx
  void *v6; // rcx

  ItemPtr = DSA_GetItemPtr(*this, a2);
  v5 = ItemPtr;
  if ( ItemPtr )
  {
    v6 = (void *)ItemPtr[19];
    if ( v6 )
      DeleteObject(v6);
    v5[19] = a3;
  }
}
