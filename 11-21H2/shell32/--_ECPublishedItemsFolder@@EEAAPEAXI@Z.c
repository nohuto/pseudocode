/*
 * XREFs of ??_ECPublishedItemsFolder@@EEAAPEAXI@Z @ 0x1803B05E0
 * Callers:
 *     ??_ECPublishedItemsFolder@@GCA@EAAPEAXI@Z @ 0x18013F4A0 (--_ECPublishedItemsFolder@@GCA@EAAPEAXI@Z.c)
 *     ??_ECPublishedItemsFolder@@GKA@EAAPEAXI@Z @ 0x18013F4C0 (--_ECPublishedItemsFolder@@GKA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CPublishedItemsFolder@@EEAA@XZ @ 0x1803B0454 (--1CPublishedItemsFolder@@EEAA@XZ.c)
 */

CPublishedItemsFolder *__fastcall CPublishedItemsFolder::`vector deleting destructor'(
        CPublishedItemsFolder *this,
        char a2)
{
  CPublishedItemsFolder::~CPublishedItemsFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
