/*
 * XREFs of ??_GCEnumJobInfo@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEnumJobInfo@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CEnumJobInfo *__fastcall CEnumJobInfo::`scalar deleting destructor'(CEnumJobInfo *this, char a2)
{
  CEnumJobInfo::~CEnumJobInfo(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
