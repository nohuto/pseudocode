/*
 * XREFs of ??_GSC_DEVICE@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SC_DEVICE@@UEAA@XZ
 *     ?Free@SC_ENV@@SAXPEAX@Z
 */

SC_DEVICE *__fastcall SC_DEVICE::`scalar deleting destructor'(SC_DEVICE *this, char a2)
{
  SC_DEVICE::~SC_DEVICE(this);
  if ( (a2 & 1) != 0 )
  {
    SC_ENV::Free(this);
  }
  return this;
}
