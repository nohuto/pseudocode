/*
 * XREFs of ??_ECPublishedItemsFolder@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECPublishedItemsFolder@@GCA@EAAPEAXI@Z
 *     ??_ECPublishedItemsFolder@@GKA@EAAPEAXI@Z
 * Callees:
 *     ??1CPublishedItemsFolder@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CPublishedItemsFolder *__fastcall CPublishedItemsFolder::`vector deleting destructor'(
        CPublishedItemsFolder *this,
        char a2)
{
  CPublishedItemsFolder::~CPublishedItemsFolder(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
