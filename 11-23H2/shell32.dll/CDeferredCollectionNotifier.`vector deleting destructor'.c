/*
 * XREFs of ??_ECDeferredCollectionNotifier@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDeferredCollectionNotifier@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDeferredCollectionNotifier *__fastcall CDeferredCollectionNotifier::`vector deleting destructor'(
        CDeferredCollectionNotifier *this,
        char a2)
{
  CDeferredCollectionNotifier::~CDeferredCollectionNotifier(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
