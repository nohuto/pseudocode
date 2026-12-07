/*
 * XREFs of ??1CProcessSubmixManager@@UEAA@XZ
 * Callers:
 *     ??_GCProcessSubmixManager@@UEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VCAppSubmixClientContext@@U?$default_delete@VCAppSubmixClientContext@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VCAppSubmixClientContext@@U?$default_delete@VCAppSubmixClientContext@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VCAppSubmixClientContext@@U?$default_delete@VCAppSubmixClientContext@@@std@@@std@@@0@@Z
 */

void __fastcall CProcessSubmixManager::~CProcessSubmixManager(CProcessSubmixManager *this)
{
  CAppSubmixClientContext **v2; // rcx

  v2 = (CAppSubmixClientContext **)*((_QWORD *)this + 7);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<CAppSubmixClientContext>>>(
      v2,
      *((CAppSubmixClientContext ***)this + 8));
    std::_Deallocate<16,0>(
      *((char **)this + 7),
      (const struct std::nothrow_t *)((*((_QWORD *)this + 9) - *((_QWORD *)this + 7)) & 0xFFFFFFFFFFFFFFF8uLL));
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  *((_DWORD *)this + 3) = -1073741823;
}
