/*
 * XREFs of ??_GCNetFolderDataObj@@EEAAPEAXI@Z @ 0x180576450
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CNetFolderDataObj@@EEAA@XZ @ 0x1805763A4 (--1CNetFolderDataObj@@EEAA@XZ.c)
 */

CNetFolderDataObj *__fastcall CNetFolderDataObj::`scalar deleting destructor'(CNetFolderDataObj *this, char a2)
{
  CNetFolderDataObj::~CNetFolderDataObj(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
