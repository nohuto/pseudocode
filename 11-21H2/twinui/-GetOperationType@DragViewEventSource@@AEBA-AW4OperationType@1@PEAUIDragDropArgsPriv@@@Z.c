/*
 * XREFs of ?GetOperationType@DragViewEventSource@@AEBA?AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z @ 0x1801FA394
 * Callers:
 *     ?DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x1801F97B0 (-DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z.c)
 *     ?DragLeave@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x1801F9CA0 (-DragLeave@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z.c)
 *     ?DragOver@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x1801F9DE0 (-DragOver@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z.c)
 *     ?DropWorker@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@_N@Z @ 0x1801F9F54 (-DropWorker@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@_N@Z.c)
 *     ?_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOINT@@@Z @ 0x1801FAB8C (-_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800282A0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@QEAAX_NW4Reportin.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DragViewEventSource::GetOperationType(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  int (__fastcall *v5)(__int64, GUID *, __int64 *); // rbx
  __int64 v6; // r9
  char v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  v8 = 0;
  v9 = 0LL;
  v5 = *(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  if ( v5(a2, &GUID_7b840471_5900_4d85_a90b_10cb85fe3552, &v9) >= 0
    && ((*(void (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v9 + 80LL))(v9, *(_QWORD *)(a1 + 72), &v8),
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabShell>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_TabShell>::GetImpl'::`2'::impl,
          0,
          3u,
          v6),
        v8) )
  {
    v4 = 1;
  }
  else
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, 0LL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return v4;
}
