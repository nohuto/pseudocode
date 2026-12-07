/*
 * XREFs of ??1CTextCache@@UEAA@XZ
 * Callers:
 *     ??_GCTextCache@@UEAAPEAXI@Z
 * Callees:
 *     ?ReleaseFont@CTextCache@@AEAAXXZ
 */

void __fastcall CTextCache::~CTextCache(CTextCache *this)
{
  bool v1; // zf
  HDC v3; // rcx

  v1 = *((_QWORD *)this + 14) == 0LL;
  *(_QWORD *)this = &CTextCache::`vftable';
  if ( !v1 )
  {
    CTextCache::ReleaseFont(this);
  }
  v3 = (HDC)*((_QWORD *)this + 13);
  if ( v3 )
  {
    DeleteDC(v3);
    *((_QWORD *)this + 13) = 0LL;
  }
}
