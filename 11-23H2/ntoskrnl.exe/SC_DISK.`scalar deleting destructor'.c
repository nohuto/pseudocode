/*
 * XREFs of ??_GSC_DISK@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SC_DISK@@UEAA@XZ
 *     ?Free@SC_ENV@@SAXPEAX@Z
 */

SC_DISK *__fastcall SC_DISK::`scalar deleting destructor'(SC_DISK *this, char a2)
{
  SC_DISK::~SC_DISK(this);
  if ( (a2 & 1) != 0 )
  {
    SC_ENV::Free(this);
  }
  return this;
}
