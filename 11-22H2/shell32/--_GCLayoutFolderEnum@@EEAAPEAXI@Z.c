/*
 * XREFs of ??_GCLayoutFolderEnum@@EEAAPEAXI@Z @ 0x1803ED004
 * Callers:
 *     ??_ECLayoutFolderEnum@@G7EAAPEAXI@Z @ 0x180172830 (--_ECLayoutFolderEnum@@G7EAAPEAXI@Z.c)
 *     ?Release@CLayoutFolderEnum@@UEAAKXZ @ 0x1803EED60 (-Release@CLayoutFolderEnum@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CLayoutFolderEnum@@EEAA@XZ @ 0x1803ECF08 (--1CLayoutFolderEnum@@EEAA@XZ.c)
 */

CLayoutFolderEnum *__fastcall CLayoutFolderEnum::`scalar deleting destructor'(CLayoutFolderEnum *this, char a2)
{
  CLayoutFolderEnum::~CLayoutFolderEnum(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
