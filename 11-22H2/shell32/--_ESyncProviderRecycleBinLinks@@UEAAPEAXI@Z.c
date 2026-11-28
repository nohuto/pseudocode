/*
 * XREFs of ??_ESyncProviderRecycleBinLinks@@UEAAPEAXI@Z @ 0x18006C700
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncProviderRecycleBinLinks@@UEAA@XZ @ 0x18006C734 (--1SyncProviderRecycleBinLinks@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

SyncProviderRecycleBinLinks *__fastcall SyncProviderRecycleBinLinks::`vector deleting destructor'(
        SyncProviderRecycleBinLinks *this,
        char a2)
{
  SyncProviderRecycleBinLinks::~SyncProviderRecycleBinLinks(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xE8uLL);
  return this;
}
