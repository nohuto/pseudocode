/*
 * XREFs of ?MapVadVaRange@CVirtualAddressAllocator@@AEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAUVIDMM_VAD@@IW4VIDMM_VAD_OWNER_TYPE@@PEAX_KU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@333_N@Z
 * Callers:
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 * Callees:
 *     ??0VIDMM_MAPPED_VA_RANGE@@QEAA@PEAUVIDMM_VAD@@_K1IPEAX1W4VIDMM_VAD_OWNER_TYPE@@U_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@111K@Z
 *     ??2VIDMM_MAPPED_VA_RANGE@@SAPEAX_K@Z
 *     ?AddVaRangeToVadRangeList@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@IPEAPEAU_LIST_ENTRY@@PEAUVIDMM_MAPPED_VA_RANGE@@@Z
 *     ?GetVidMmAllocFromOwner@@YAPEAUVIDMM_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 *     ?GetVidMmGlobalAllocFromOwner@@YAPEAU_VIDMM_GLOBAL_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 *     DxgkLogInternalTriageEvent
 *     Feature_3828576571__private_IsEnabledDeviceUsage
 */

__int64 __fastcall CVirtualAddressAllocator::MapVadVaRange(
        CVirtualAddressAllocator *a1,
        struct VIDMM_VAD *a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        unsigned __int64 a10,
        char a11)
{
  __int64 v13; // rdi
  unsigned __int64 v15; // rbx
  __int64 VidMmGlobalAllocFromOwner; // rax
  unsigned __int64 v17; // rbx
  PVOID v18; // rax
  __int64 v19; // rbx
  __int64 VidMmAllocFromOwner; // rax
  __int64 v21; // r9
  char *v22; // r8
  char **v23; // rcx
  char *v24; // rdx
  __int64 v25; // rcx
  __int64 **v26; // rdx
  __int64 *v27; // rax
  __int64 v29; // rcx
  __int64 v30; // r8

  v13 = a3;
  v15 = a10;
  VidMmGlobalAllocFromOwner = GetVidMmGlobalAllocFromOwner(a4, a5);
  if ( VidMmGlobalAllocFromOwner )
  {
    v15 = *(_QWORD *)(VidMmGlobalAllocFromOwner + 16);
  }
  v17 = v15 - a6;
  v18 = VIDMM_MAPPED_VA_RANGE::operator new();
  if ( !v18
    || (v19 = VIDMM_MAPPED_VA_RANGE::VIDMM_MAPPED_VA_RANGE(
                (__int64)v18,
                (__int64)a2,
                a9,
                a9 + a10,
                v13,
                a5,
                a6,
                a4,
                a7,
                a8,
                (v17 >> 12) & -(__int64)(v17 < a10),
                a6,
                0)) == 0 )
  {
    _InterlockedIncrement(&dword_1C00768C4);
    WdLogSingleEntry1(6LL, 2371LL);
    DxgkLogInternalTriageEvent(
      v29,
      262145LL,
      v30,
      (__int64)L"Failed to allocate VIDMM_MAPPED_VA_RANGE",
      2371LL,
      0LL,
      0LL,
      0LL);
    return 0LL;
  }
  if ( (unsigned int)Feature_3828576571__private_IsEnabledDeviceUsage() )
  {
    if ( !a11 )
    {
      if ( (int)CVirtualAddressAllocator::AddVaRangeToVadRangeList(
                  a1,
                  a2,
                  v13,
                  0LL,
                  (struct VIDMM_MAPPED_VA_RANGE *)v19) < 0 )
      {
        goto LABEL_7;
      }
      return v19;
    }
    VidMmAllocFromOwner = GetVidMmAllocFromOwner(a4, a5);
    v21 = VidMmAllocFromOwner;
    v22 = (char *)a2 + 40 * v13 + 120;
    v23 = (char **)*((_QWORD *)v22 + 1);
    v24 = (char *)(v19 + 8);
    if ( *v23 == v22 )
    {
      *(_QWORD *)v24 = v22;
      *(_QWORD *)(v19 + 16) = v23;
      *v23 = v24;
      *((_QWORD *)v22 + 1) = v24;
      if ( !VidMmAllocFromOwner )
      {
LABEL_13:
        *(_DWORD *)(v19 + 64) |= 0x4000u;
        return v19;
      }
      v25 = VidMmAllocFromOwner + 144;
      v26 = *(__int64 ***)(VidMmAllocFromOwner + 152);
      v27 = (__int64 *)(v19 + 24);
      if ( *v26 == (__int64 *)(v21 + 144) )
      {
        *v27 = v25;
        *(_QWORD *)(v19 + 32) = v26;
        *v26 = v27;
        *(_QWORD *)(v21 + 152) = v27;
        goto LABEL_13;
      }
    }
    __fastfail(3u);
  }
  if ( (int)CVirtualAddressAllocator::AddVaRangeToVadRangeList(a1, a2, v13, 0LL, (struct VIDMM_MAPPED_VA_RANGE *)v19) >= 0 )
  {
    return v19;
  }
LABEL_7:
  WdLogSingleEntry0(3LL);
  VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference((VIDMM_MAPPED_VA_RANGE *)v19);
  return 0LL;
}
