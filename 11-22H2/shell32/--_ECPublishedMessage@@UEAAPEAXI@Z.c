/*
 * XREFs of ??_ECPublishedMessage@@UEAAPEAXI@Z @ 0x1805A9628
 * Callers:
 *     ??_ECPublishedMessage@@W7EAAPEAXI@Z @ 0x18017DAC0 (--_ECPublishedMessage@@W7EAAPEAXI@Z.c)
 *     ?Release@CPublishedMessage@@UEAAKXZ @ 0x1805AC370 (-Release@CPublishedMessage@@UEAAKXZ.c)
 * Callees:
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CPublishBase@@MEAA@XZ @ 0x1805A90C8 (--1CPublishBase@@MEAA@XZ.c)
 */

CPublishedMessage *__fastcall CPublishedMessage::`vector deleting destructor'(CPublishedMessage *this, char a2)
{
  struct _DPA *v4; // rcx

  v4 = (struct _DPA *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    DPA_DestroyCallback(v4, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IUnknown>, 0LL);
    *((_QWORD *)this + 7) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 7) = 0LL;
  }
  CPublishBase::~CPublishBase((CPublishedMessage *)((char *)this + 8));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
