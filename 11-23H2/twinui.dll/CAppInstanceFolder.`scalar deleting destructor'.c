/*
 * XREFs of ??_GCAppInstanceFolder@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECAppInstanceFolder@@WDA@EAAPEAXI@Z
 * Callees:
 *     ??1CAppInstanceFolder@@UEAA@XZ
 */

CAppInstanceFolder *__fastcall CAppInstanceFolder::`scalar deleting destructor'(CAppInstanceFolder *this, char a2)
{
  CAppInstanceFolder::~CAppInstanceFolder(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
