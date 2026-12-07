/*
 * XREFs of ??_GAppResizeAcc@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AppResizeAcc@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

IRawElementProviderSimple *__fastcall AppResizeAcc::`scalar deleting destructor'(
        IRawElementProviderSimple *this,
        char a2)
{
  AppResizeAcc::~AppResizeAcc(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
