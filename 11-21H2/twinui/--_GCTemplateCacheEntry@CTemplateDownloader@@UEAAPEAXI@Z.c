/*
 * XREFs of ??_GCTemplateCacheEntry@CTemplateDownloader@@UEAAPEAXI@Z @ 0x1801AC2D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTemplateCacheEntry@CTemplateDownloader@@UEAA@XZ @ 0x1801ABA3C (--1CTemplateCacheEntry@CTemplateDownloader@@UEAA@XZ.c)
 */

CTemplateDownloader::CTemplateCacheEntry *__fastcall CTemplateDownloader::CTemplateCacheEntry::`scalar deleting destructor'(
        CTemplateDownloader::CTemplateCacheEntry *this,
        char a2)
{
  CTemplateDownloader::CTemplateCacheEntry::~CTemplateCacheEntry(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
