/*
 * XREFs of ?Initialize@CPublishedItem@@UEAAJPEBG@Z @ 0x180513500
 * Callers:
 *     CPublishedItem_CreateInstance @ 0x180518E5C (CPublishedItem_CreateInstance.c)
 * Callees:
 *     DPA_Create @ 0x18009BDB0 (DPA_Create.c)
 *     ?Initialize@CPublishBase@@UEAAJPEBG@Z @ 0x180513490 (-Initialize@CPublishBase@@UEAAJPEBG@Z.c)
 */

int __fastcall CPublishedItem::Initialize(void **this, const unsigned __int16 *a2)
{
  int result; // eax
  int v4; // ebx
  HDPA v5; // rax

  result = CPublishBase::Initialize(this, a2);
  v4 = 0;
  if ( result >= 0 )
  {
    v5 = DPA_Create(3);
    this[9] = v5;
    LOBYTE(v4) = v5 != 0LL;
    return v4 == 0 ? 0x8007000E : 0;
  }
  return result;
}
