/*
 * XREFs of ?VidSchQueryProcessVidPnSourceStatistics@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_GLOBAL@@IPEAVDXGPROCESS@@PEAU_D3DKMT_QUERYSTATISTICS_PROCESS_VIDPNSOURCE_INFORMATION@@@Z
 * Callers:
 *     ?QueryProcessStatistics@@YAJPEAU_D3DKMT_QUERYSTATISTICS@@PEAVDXGADAPTER@@PEAVDXGPROCESS@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall VIDSCH_EXPORT::VidSchQueryProcessVidPnSourceStatistics(
        VIDSCH_EXPORT *this,
        struct _VIDSCH_GLOBAL *a2,
        unsigned int a3,
        struct DXGPROCESS *a4,
        struct _D3DKMT_QUERYSTATISTICS_PROCESS_VIDPNSOURCE_INFORMATION *a5)
{
  __int64 v5; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8

  v5 = *((_QWORD *)a4 + 8);
  if ( !v5 || (v5 = *(_QWORD *)(v5 + 8LL * (unsigned int)(*(_DWORD *)this - 1) + 16)) == 0 )
  {
    WdLogSingleEntry1(1LL, 1260LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(v10, v9, v11, 0LL, 2, -1, L"pVidSchProcess", 236, 0, 0, 0, 0);
    }
  }
  return (*(__int64 (__fastcall **)(struct _VIDSCH_GLOBAL *, _QWORD, __int64, struct _D3DKMT_QUERYSTATISTICS_PROCESS_VIDPNSOURCE_INFORMATION *))(*((_QWORD *)this + 1) + 736LL))(
           a2,
           a3,
           v5,
           a5);
}
