/*
 * XREFs of ?InitializeGuardPages@VIDMM_APERTURE_SEGMENT@@IEAAJXZ
 * Callers:
 *     ?Init@VIDMM_APERTURE_SEGMENT@@UEAAJP6AXPEAX@ZPEAT_LARGE_INTEGER@@@Z
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?FreeGuardPages@VIDMM_APERTURE_SEGMENT@@IEAAXXZ
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_APERTURE_SEGMENT::InitializeGuardPages(PHYSICAL_ADDRESS *this)
{
  PMDL PagesForMdl; // rax
  PMDL v3; // rbx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  __int64 v5; // rax
  _DWORD *v6; // rdi
  __int64 i; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r8

  PagesForMdl = MmAllocatePagesForMdl(gs_PhysicalAddressZero, this[15], gs_PhysicalAddressZero, 0x1000uLL);
  this[63].QuadPart = (LONGLONG)PagesForMdl;
  v3 = PagesForMdl;
  if ( !PagesForMdl )
  {
    _InterlockedIncrement(&dword_1C0076844);
    WdLogSingleEntry1(6LL, 228LL);
    DxgkLogInternalTriageEvent(
      v9,
      262145LL,
      v10,
      (__int64)L"Couldn't allocate memory for aperture guard page.",
      228LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
  v5 = (*((__int64 (__fastcall **)(PMDL, _QWORD, __int64))VirtualMemoryInterface + 5))(v3, 0LL, 2LL);
  this[64].QuadPart = v5;
  if ( !v5 )
  {
    _InterlockedIncrement(&dword_1C0076844);
    WdLogSingleEntry1(6LL, 245LL);
    DxgkLogInternalTriageEvent(v11, 262145LL, v12, (__int64)L"Couldn't map aperture guard page.", 245LL, 0LL, 0LL, 0LL);
    VIDMM_APERTURE_SEGMENT::FreeGuardPages((VIDMM_APERTURE_SEGMENT *)this);
    return 3221225495LL;
  }
  this[65].QuadPart = *(_QWORD *)(this[63].QuadPart + 48) << 12;
  v6 = (_DWORD *)v5;
  for ( i = 1024LL; i; --i )
  {
    *v6++ = 1685217607;
  }
  return 0LL;
}
