/*
 * XREFs of ??_GCEnumJobInfo@@UEAAPEAXI@Z @ 0x18059C560
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CEnumJobInfo@@UEAA@XZ @ 0x18059C380 (--1CEnumJobInfo@@UEAA@XZ.c)
 */

CEnumJobInfo *__fastcall CEnumJobInfo::`scalar deleting destructor'(CEnumJobInfo *this, char a2)
{
  CEnumJobInfo::~CEnumJobInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
