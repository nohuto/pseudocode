/*
 * XREFs of ?AddObject@CAgileEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x18025BD20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAgileEnumerableObjectCollection::AddObject(
        CAgileEnumerableObjectCollection *this,
        struct IUnknown *a2)
{
  return Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::InsertAtInternal(
           *((_QWORD *)this + 6),
           0,
           (__int64)a2,
           1);
}
