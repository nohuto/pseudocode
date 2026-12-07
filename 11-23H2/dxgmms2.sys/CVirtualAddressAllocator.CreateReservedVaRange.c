/*
 * XREFs of ?CreateReservedVaRange@CVirtualAddressAllocator@@AEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAUVIDMM_VAD@@I_K1U_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1@Z
 * Callers:
 *     ?ReserveVirtualAddressRange@CVirtualAddressAllocator@@QEAAJ_K000IW4_D3DDDIGPUVIRTUALADDRESS_RESERVATION_TYPE@@_KEPEA_KPEAPEAUVIDMM_MAPPED_VA_RANGE@@E@Z
 * Callees:
 *     ??0VIDMM_MAPPED_VA_RANGE@@QEAA@PEAUVIDMM_VAD@@_K1IPEAX1W4VIDMM_VAD_OWNER_TYPE@@U_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@111K@Z
 *     ??2VIDMM_MAPPED_VA_RANGE@@SAPEAX_K@Z
 *     ?AddVaRangeToVadRangeList@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@IPEAPEAU_LIST_ENTRY@@PEAUVIDMM_MAPPED_VA_RANGE@@@Z
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 *     DxgkLogInternalTriageEvent
 */

struct VIDMM_MAPPED_VA_RANGE *__fastcall CVirtualAddressAllocator::CreateReservedVaRange(
        CVirtualAddressAllocator *this,
        struct VIDMM_VAD *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        struct _D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE a6,
        unsigned __int64 a7)
{
  PVOID v10; // rax
  struct VIDMM_MAPPED_VA_RANGE *v11; // rax
  struct VIDMM_VAD *v12; // rdx
  VIDMM_MAPPED_VA_RANGE *v13; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8

  v10 = VIDMM_MAPPED_VA_RANGE::operator new();
  if ( v10
    && (v11 = (struct VIDMM_MAPPED_VA_RANGE *)VIDMM_MAPPED_VA_RANGE::VIDMM_MAPPED_VA_RANGE(
                                                (__int64)v10,
                                                (__int64)a2,
                                                a4,
                                                a4 + a5,
                                                0,
                                                0LL,
                                                0LL,
                                                (*(_BYTE *)&a6.0 & 4) != 0 ? 6 : 0,
                                                a6.Value,
                                                a7,
                                                0LL,
                                                0LL,
                                                0),
        (v13 = v11) != 0LL) )
  {
    if ( (int)CVirtualAddressAllocator::AddVaRangeToVadRangeList(this, v12, 0, 0LL, v11) >= 0 )
    {
      return v13;
    }
    WdLogSingleEntry0(3LL);
    VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference(v13);
  }
  else
  {
    _InterlockedIncrement(&dword_1C00768C4);
    WdLogSingleEntry1(6LL, 2297LL);
    DxgkLogInternalTriageEvent(
      v15,
      262145LL,
      v16,
      (__int64)L"Failed to allocate VIDMM_MAPPED_VA_RANGE",
      2297LL,
      0LL,
      0LL,
      0LL);
  }
  return 0LL;
}
