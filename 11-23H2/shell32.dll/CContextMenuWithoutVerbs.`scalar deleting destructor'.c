/*
 * XREFs of ??_GCContextMenuWithoutVerbs@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CContextMenuForwarder@@MEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

CContextMenuWithoutVerbs *__fastcall CContextMenuWithoutVerbs::`scalar deleting destructor'(
        CContextMenuWithoutVerbs *this,
        char a2)
{
  CContextMenuForwarder::~CContextMenuForwarder(this);
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
