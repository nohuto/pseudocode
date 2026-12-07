/*
 * XREFs of ??_ESyncProviderRecycleBinLinks@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncProviderRecycleBinLinks@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SyncProviderRecycleBinLinks *__fastcall SyncProviderRecycleBinLinks::`vector deleting destructor'(
        SyncProviderRecycleBinLinks *this,
        char a2)
{
  SyncProviderRecycleBinLinks::~SyncProviderRecycleBinLinks(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
