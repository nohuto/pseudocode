/*
 * XREFs of ?GetObjectIID@@YAJPEAUIRunningObjectTable@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z @ 0x1803085F0
 * Callers:
 *     ?_QueryRunningObjectThreadProc@@YAKPEAX@Z @ 0x18030CE70 (-_QueryRunningObjectThreadProc@@YAKPEAX@Z.c)
 *     ?_QueryRunningObjectThreadProcEx@@YAKPEAUHKEY__@@PEAUQUERRYRUNNINGOBJECTSTRUCT@@PEAUIRunningObjectTable@@@Z @ 0x18030D060 (-_QueryRunningObjectThreadProcEx@@YAKPEAUHKEY__@@PEAUQUERRYRUNNINGOBJECTSTRUCT@@PEAUIRunningObje.c)
 * Callees:
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetObjectIID(struct IRunningObjectTable *a1, struct IMoniker *a2, const struct _GUID *a3, void **a4)
{
  unsigned int v5; // ebx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, void **); // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0LL;
  v7 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IRunningObjectTable *, struct IMoniker *, _QWORD))a1->lpVtbl->GetObjectA)(
         a1,
         a2,
         &v7);
  if ( !v5 )
    v5 = (**v7)(v7, &GUID_ddefe873_6997_4e68_be26_39b633adbe12, a4);
  ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)&v7);
  return v5;
}
