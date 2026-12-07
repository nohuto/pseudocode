/*
 * XREFs of ??_ECTemplateDownloader@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTemplateDownloader@@EEAA@XZ
 */

CTemplateDownloader *__fastcall CTemplateDownloader::`vector deleting destructor'(CTemplateDownloader *this, char a2)
{
  CTemplateDownloader::~CTemplateDownloader(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
