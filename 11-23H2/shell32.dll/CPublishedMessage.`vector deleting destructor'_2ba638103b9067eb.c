/*
 * XREFs of ??_ECPublishedMessage@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECPublishedMessage@@W7EAAPEAXI@Z
 *     ?Release@CPublishedMessage@@UEAAKXZ
 * Callees:
 *     ??1CPublishBase@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     DPA_Destroy
 *     DPA_DestroyCallback
 */

CPublishedMessage *__fastcall CPublishedMessage::`vector deleting destructor'(CPublishedMessage *this, char a2)
{
  struct _DPA *v4; // rcx

  v4 = (struct _DPA *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    DPA_DestroyCallback(v4, DPA_ReleaseCB<IUnknown>, 0LL);
    *((_QWORD *)this + 7) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 7) = 0LL;
  }
  CPublishBase::~CPublishBase((CPublishedMessage *)((char *)this + 8));
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
