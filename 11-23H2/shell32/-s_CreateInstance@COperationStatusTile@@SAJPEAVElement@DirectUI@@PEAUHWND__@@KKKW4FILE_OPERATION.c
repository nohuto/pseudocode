/*
 * XREFs of ?s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKW4FILE_OPERATION_EXTENDED_FLAGS@@PEAUIOperationDataReader@@PEAVCTileNotificationsBase@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@1AEBU_GUID@@PEAPEAX@Z @ 0x180406198
 * Callers:
 *     ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@_KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FAD70 (-RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAG.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x1801B8E60 (-Release@COperationStatusTile@@UEAAKXZ.c)
 *     ??0COperationStatusTile@@AEAA@PEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@PEAUIOperationDataReader@@PEAVCTileNotificationsBase@@0@Z @ 0x1803F38AC (--0COperationStatusTile@@AEAA@PEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@PEAUIOperationDataRe.c)
 *     ?_Initialize@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@@Z @ 0x1803FF96C (-_Initialize@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@PEAVCAnimationCoordinator@CopyTi.c)
 *     ?_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ @ 0x1804008E0 (-_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusTile::s_CreateInstance(
        struct DirectUI::Element *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        struct CopyTileAnimationUtils::CAnimationCoordinator *a9,
        __int64 a10,
        __int64 a11,
        void **ppv)
{
  LPVOID v16; // rax
  COperationStatusTile *v17; // rdi
  int v18; // ebx

  v16 = operator new(0x230uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v16 )
    v17 = (COperationStatusTile *)COperationStatusTile::COperationStatusTile((__int64)v16, a2, a5, a6, a7, a8, a10);
  else
    v17 = 0LL;
  if ( v17 )
  {
    v18 = COperationStatusTile::_Initialize(v17, a3, a4, a1, a9);
    if ( v18 >= 0 )
    {
      v18 = COperationStatusTile::_InitializeProgressSmoother((struct CPhysicsSmoother **)v17);
      if ( v18 >= 0 )
        v18 = QISearch(
                v17,
                &`COperationStatusTile::QueryInterface'::`2'::qit,
                &GUID_f55e94e4_7bd2_4b07_9729_ea41142376ee,
                ppv);
    }
    COperationStatusTile::Release(v17);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v18;
}
