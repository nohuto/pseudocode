/*
 * XREFs of ??_GCEnumJobInfo@@UEAAPEAXI@Z @ 0x180504B30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CEnumJobInfo@@UEAA@XZ @ 0x18050494C (--1CEnumJobInfo@@UEAA@XZ.c)
 */

CEnumJobInfo *__fastcall CEnumJobInfo::`scalar deleting destructor'(CEnumJobInfo *this, char a2)
{
  CEnumJobInfo::~CEnumJobInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
