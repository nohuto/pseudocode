/*
 * XREFs of ??1CWeakResourceReference@@MEAA@XZ
 * Callers:
 *     ??_ECWeakResourceReference@@MEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?erase@?$_Hash@V?$_Umap_traits@PEBVCResource@@PEAVCWeakResourceReference@@V?$_Uhash_compare@PEBVCResource@@U?$hash@PEBVCResource@@@std@@U?$equal_to@PEBVCResource@@@3@@std@@V?$allocator@U?$pair@QEBVCResource@@PEAVCWeakResourceReference@@@std@@@4@$0A@@std@@@std@@QEAA_KAEBQEBVCResource@@@Z
 */

void __fastcall CWeakResourceReference::~CWeakResourceReference(CWeakResourceReference *this)
{
  char *v1; // rdi
  bool v3; // zf
  void *v4; // rcx

  v1 = (char *)this + 16;
  v3 = *((_QWORD *)this + 2) == 0LL;
  *(_QWORD *)this = &CWeakResourceReference::`vftable';
  if ( !v3 )
  {
    std::_Hash<std::_Umap_traits<CResource const *,CWeakResourceReference *,std::_Uhash_compare<CResource const *,std::hash<CResource const *>,std::equal_to<CResource const *>>,std::allocator<std::pair<CResource const * const,CWeakResourceReference *>>,0>>::erase(
      (__int64)this,
      (_QWORD *)this + 2);
    *(_DWORD *)(*(_QWORD *)v1 + 32LL) &= ~8u;
  }
  v4 = (void *)*((_QWORD *)this + 3);
  if ( v4 )
  {
    std::_Deallocate<16,0>(v4, (*((_QWORD *)this + 5) - (_QWORD)v4) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
  }
}
