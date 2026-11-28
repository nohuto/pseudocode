/*
 * XREFs of ??_GCCommandStoreShimOverCommandFolder@@UEAAPEAXI@Z @ 0x180388230
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCommandStoreShimBase@@UEAA@XZ @ 0x1800385CC (--1CCommandStoreShimBase@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CCommandStoreShimOverCommandFolder *__fastcall CCommandStoreShimOverCommandFolder::`scalar deleting destructor'(
        CCommandStoreShimOverCommandFolder *this,
        char a2)
{
  CCommandStoreShimBase::~CCommandStoreShimBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
