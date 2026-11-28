/*
 * XREFs of ?Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x1801C5DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _ILIsParent @ 0x1800574C0 (_ILIsParent.c)
 *     ?_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z @ 0x180057FE4 (-_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x180077940 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x180077964 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081140 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D0330 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801B1202 (-ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBas.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x18031A300 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@AEBU_GUID@@@Z @ 0x180481CF8 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelatio_ea_180481CF8.c)
 *     ?_TravelToEntryInternal@CTravelLog@@IEAAJPEAUIUnknown@@PEAVCTravelEntry@@@Z @ 0x180482ED8 (-_TravelToEntryInternal@CTravelLog@@IEAAJPEAUIUnknown@@PEAVCTravelEntry@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTravelLog::Travel(CTravelLog *this, struct IUnknown *a2, int a3)
{
  __int64 result; // rax
  struct CTravelEntry *v7; // r15
  unsigned int v8; // edi
  volatile signed __int32 *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+28h] [rbp-40h] BYREF
  volatile signed __int32 *v15; // [rsp+30h] [rbp-38h] BYREF

  result = CTravelLog::_FindEntryByOffset(this, a2, a3, (struct CTravelEntry **)&pv);
  if ( (int)result >= 0 )
  {
    v7 = (struct CTravelEntry *)pv;
    if ( (int)SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)pv + 7), (struct _ITEMIDLIST_RELATIVE **)&pidl2) >= 0 )
    {
      v8 = (a3 <= 0) + 16;
      if ( a3 == -1
        && (int)SHILClone(
                  *(const struct _ITEMIDLIST_RELATIVE **)(*((_QWORD *)this + 5) + 56LL),
                  (struct _ITEMIDLIST_RELATIVE **)&pv) >= 0 )
      {
        if ( ILIsParent(pidl2, pv, 1) )
        {
          WinSqmIncrementDWORD(0LL, 8281LL, 1LL);
          v8 = 19;
        }
        else
        {
          v8 = (a3 <= 0) + 16;
        }
        CoTaskMemFree(pv);
      }
      TelemetryCorrelationVectorServiceProvider::Make(&v15, a2);
      v9 = v15;
      TelemetryCorrelationVectorServiceProvider::ChainSite(&pv, v15, a2);
      if ( FileExplorerTelemetry::IsEnabled(v10) )
      {
        wil::details::static_lazy<FileExplorerTelemetry>::get(
          v11,
          (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
        FileExplorerTelemetry::ActionSourceWithIDList_(v12, v8, (__int64)pv, pidl2);
      }
      CoTaskMemFree((LPVOID)pidl2);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
      if ( v9 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v9);
    }
    return CTravelLog::_TravelToEntryInternal(this, a2, v7);
  }
  return result;
}
