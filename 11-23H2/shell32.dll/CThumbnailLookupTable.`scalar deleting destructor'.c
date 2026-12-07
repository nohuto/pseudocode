/*
 * XREFs of ??_GCThumbnailLookupTable@@QEAAPEAXI@Z
 * Callers:
 *     ?CThumbnailLookupTable_CreateInstance@@YAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@PEAPEAVCThumbnailLookupTable@@@Z
 *     ?Release@CThumbnailLookupTable@@UEAAKXZ
 * Callees:
 *     ??1CThumbnailLookupTable@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CThumbnailLookupTable *__fastcall CThumbnailLookupTable::`scalar deleting destructor'(CThumbnailLookupTable *this)
{
  CThumbnailLookupTable::~CThumbnailLookupTable(this);
  operator delete(this);
  return this;
}
