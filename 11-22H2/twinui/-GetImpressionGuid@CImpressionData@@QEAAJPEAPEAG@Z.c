/*
 * XREFs of ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801D9DC4
 * Callers:
 *     ?DownloadPrefetchImages@CConnectedSearchShellService@@UEAAJPEBQEBG_KPEBG@Z @ 0x1801B8A30 (-DownloadPrefetchImages@CConnectedSearchShellService@@UEAAJPEBQEBG_KPEBG@Z.c)
 *     ?LogAppResize@CConnectedSearchShellService@@UEAAJPEBGW4VIEWMODE@@PEAUIViewportData@@@Z @ 0x1801BA7E0 (-LogAppResize@CConnectedSearchShellService@@UEAAJPEBGW4VIEWMODE@@PEAUIViewportData@@@Z.c)
 *     ?LogAppVisibilityChange@CConnectedSearchShellService@@UEAAJW4SEARCH_RESULTS_APP_TRANSITION@@@Z @ 0x1801BAA90 (-LogAppVisibilityChange@CConnectedSearchShellService@@UEAAJW4SEARCH_RESULTS_APP_TRANSITION@@@Z.c)
 *     ?LogPerfPrefetchImagesComplete@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x1801BC1C0 (-LogPerfPrefetchImagesComplete@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 *     ?LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x1801BC820 (-LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z.c)
 *     ?LogPerfTemplateRequestComplete@CConnectedSearchShellService@@UEAAJPEBG_K1@Z @ 0x1801BCC40 (-LogPerfTemplateRequestComplete@CConnectedSearchShellService@@UEAAJPEBG_K1@Z.c)
 *     ?LogTemplateRequestInfo@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x1801BE270 (-LogTemplateRequestInfo@CConnectedSearchShellService@@UEAAJPEBG0@Z.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x1801C05EC (-_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z.c)
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ @ 0x1801C0904 (-_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z @ 0x1801C1184 (-_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x1801C1500 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007028C (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1801533D0 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall CImpressionData::GetImpressionGuid(RTL_SRWLOCK *this, unsigned __int16 **a2)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v2 = this + 2;
  AcquireSRWLockShared(this + 2);
  v6 = v2;
  LODWORD(v2) = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                  &this[3].Ptr,
                  a2);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v6);
  return (unsigned int)v2;
}
