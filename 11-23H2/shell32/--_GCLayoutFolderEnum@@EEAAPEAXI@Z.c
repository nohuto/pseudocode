/*
 * XREFs of ??_GCLayoutFolderEnum@@EEAAPEAXI@Z @ 0x1803EC7E4
 * Callers:
 *     ??_ECLayoutFolderEnum@@G7EAAPEAXI@Z @ 0x180172D80 (--_ECLayoutFolderEnum@@G7EAAPEAXI@Z.c)
 *     ?Release@CLayoutFolderEnum@@UEAAKXZ @ 0x1803EE540 (-Release@CLayoutFolderEnum@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CLayoutFolderEnum@@EEAA@XZ @ 0x1803EC6E8 (--1CLayoutFolderEnum@@EEAA@XZ.c)
 */

CLayoutFolderEnum *__fastcall CLayoutFolderEnum::`scalar deleting destructor'(CLayoutFolderEnum *this, char a2)
{
  CLayoutFolderEnum::~CLayoutFolderEnum(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
