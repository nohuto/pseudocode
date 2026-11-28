/*
 * XREFs of ??_GCAppInstanceFolder@@UEAAPEAXI@Z @ 0x1802F1710
 * Callers:
 *     ??_ECAppInstanceFolder@@WDA@EAAPEAXI@Z @ 0x1800EC040 (--_ECAppInstanceFolder@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CAppInstanceFolder@@UEAA@XZ @ 0x1802F14E4 (--1CAppInstanceFolder@@UEAA@XZ.c)
 */

CAppInstanceFolder *__fastcall CAppInstanceFolder::`scalar deleting destructor'(CAppInstanceFolder *this, char a2)
{
  CAppInstanceFolder::~CAppInstanceFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
