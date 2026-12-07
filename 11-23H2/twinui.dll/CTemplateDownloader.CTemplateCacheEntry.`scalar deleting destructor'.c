/*
 * XREFs of ??_GCTemplateCacheEntry@CTemplateDownloader@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTemplateCacheEntry@CTemplateDownloader@@UEAA@XZ
 */

CTemplateDownloader::CTemplateCacheEntry *__fastcall CTemplateDownloader::CTemplateCacheEntry::`scalar deleting destructor'(
        CTemplateDownloader::CTemplateCacheEntry *this,
        char a2)
{
  CTemplateDownloader::CTemplateCacheEntry::~CTemplateCacheEntry(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
