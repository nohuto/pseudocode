/*
 * XREFs of ??_GCResultsFolderViewCB@@EEAAPEAXI@Z @ 0x1804BD2FC
 * Callers:
 *     ??_ECResultsFolderViewCB@@GCI@EAAPEAXI@Z @ 0x180177A10 (--_ECResultsFolderViewCB@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CResultsFolderViewCB@@EEAA@XZ @ 0x1804BD140 (--1CResultsFolderViewCB@@EEAA@XZ.c)
 */

CResultsFolderViewCB *__fastcall CResultsFolderViewCB::`scalar deleting destructor'(
        CResultsFolderViewCB *this,
        char a2)
{
  CResultsFolderViewCB::~CResultsFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
