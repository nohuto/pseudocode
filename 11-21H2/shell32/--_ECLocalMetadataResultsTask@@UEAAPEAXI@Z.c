/*
 * XREFs of ??_ECLocalMetadataResultsTask@@UEAAPEAXI@Z @ 0x18058BE60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CLocalMetadataResultsTask@@UEAA@XZ @ 0x18058BE1C (--1CLocalMetadataResultsTask@@UEAA@XZ.c)
 */

CLocalMetadataResultsTask *__fastcall CLocalMetadataResultsTask::`vector deleting destructor'(
        CLocalMetadataResultsTask *this,
        char a2)
{
  CLocalMetadataResultsTask::~CLocalMetadataResultsTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
