/*
 * XREFs of ?CacheDisplayModeChangeRequest@VIDPN_MGR@@QEAAXIPEBU_D3DKMT_DISPLAYMODE@@W4_DMM_CLIENT_TYPE@@JW4_DMM_DISPMODECHANGE_TYPE@@IQEBE@Z
 * Callers:
 *     ?DmmCacheDisplayModeChangeRequest@@YAJQEAXIQEBU_D3DKMT_DISPLAYMODE@@W4_DMM_CLIENT_TYPE@@JW4_DMM_DISPMODECHANGE_TYPE@@QEBE@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??0DISPMODECHANGEREQUEST@VIDPN_MGR@@QEAA@IAEBU_D3DKMT_DISPLAYMODE@@W4_DMM_CLIENT_TYPE@@JKW4_DMM_DISPMODECHANGE_TYPE@@QEBE@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Enqueue@?$Queue@UDISPMODECHANGEREQUEST@VIDPN_MGR@@@@QEAAEQEAUDISPMODECHANGEREQUEST@VIDPN_MGR@@@Z
 */

char __fastcall VIDPN_MGR::CacheDisplayModeChangeRequest(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        __int128 *a8)
{
  PVOID v12; // rax
  _QWORD *v13; // rax

  v12 = operator new[](0x90uLL, 0x4E506456u, POOL_FLAG_PAGED);
  if ( v12
    && (v13 = (_QWORD *)VIDPN_MGR::DISPMODECHANGEREQUEST::DISPMODECHANGEREQUEST(
                          (__int64)v12,
                          a2,
                          a3,
                          a4,
                          a5,
                          a7,
                          a6,
                          a8)) != 0LL )
  {
    return Queue<VIDPN_MGR::DISPMODECHANGEREQUEST>::Enqueue((_QWORD *)(a1 + 328), v13);
  }
  else
  {
    return WdLogSingleEntry1(6LL, 144LL);
  }
}
