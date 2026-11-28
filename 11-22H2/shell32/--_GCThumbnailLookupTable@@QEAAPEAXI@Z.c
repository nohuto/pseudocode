/*
 * XREFs of ??_GCThumbnailLookupTable@@QEAAPEAXI@Z @ 0x1803571C0
 * Callers:
 *     ?CThumbnailLookupTable_CreateInstance@@YAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@PEAPEAVCThumbnailLookupTable@@@Z @ 0x1803574D0 (-CThumbnailLookupTable_CreateInstance@@YAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@PEAPEAVCThum.c)
 *     ?Release@CThumbnailLookupTable@@UEAAKXZ @ 0x180358970 (-Release@CThumbnailLookupTable@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CThumbnailLookupTable@@QEAA@XZ @ 0x1801AFC0C (--1CThumbnailLookupTable@@QEAA@XZ.c)
 */

CThumbnailLookupTable *__fastcall CThumbnailLookupTable::`scalar deleting destructor'(
        CThumbnailLookupTable *this,
        __int64 a2,
        unsigned int a3)
{
  CThumbnailLookupTable::~CThumbnailLookupTable(this, a2, a3);
  operator delete(this);
  return this;
}
