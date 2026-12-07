/*
 * XREFs of ?Initialize@CPublishedItem@@UEAAJPEBG@Z
 * Callers:
 *     CPublishedItem_CreateInstance
 * Callees:
 *     ?Initialize@CPublishBase@@UEAAJPEBG@Z
 *     DPA_Create
 */

int __fastcall CPublishedItem::Initialize(CPublishedItem *this, char *a2)
{
  int result; // eax
  int v4; // ebx
  HDPA v5; // rax

  result = CPublishBase::Initialize(this, a2);
  v4 = 0;
  if ( result >= 0 )
  {
    v5 = DPA_Create(3);
    *((_QWORD *)this + 9) = v5;
    LOBYTE(v4) = v5 != 0LL;
    return v4 == 0 ? 0x8007000E : 0;
  }
  return result;
}
