/*
 * XREFs of ?_QueryRunningObjectThreadProc@@YAKPEAX@Z @ 0x180360670
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18005DFA4 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z @ 0x1801A296C (-SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z.c)
 *     ?GetObjectIID@@YAJPEAUIRunningObjectTable@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z @ 0x18035BF40 (-GetObjectIID@@YAJPEAUIRunningObjectTable@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_QueryRunningObjectThreadProcEx@@YAKPEAUHKEY__@@PEAUQUERRYRUNNINGOBJECTSTRUCT@@PEAUIRunningObjectTable@@@Z @ 0x180360860 (-_QueryRunningObjectThreadProcEx@@YAKPEAUHKEY__@@PEAUQUERRYRUNNINGOBJECTSTRUCT@@PEAUIRunningObje.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _QueryRunningObjectThreadProc(struct QUERRYRUNNINGOBJECTSTRUCT *a1, __int64 a2, __int64 a3)
{
  unsigned int RunningObjectThreadProc; // ebx
  const struct _GUID *v5; // r8
  __int64 v6; // rcx
  __int64 v7; // r8
  LPRUNNINGOBJECTTABLE pprot; // [rsp+30h] [rbp-30h] BYREF
  void *v10; // [rsp+38h] [rbp-28h] BYREF
  LPMONIKER ppmk[2]; // [rsp+40h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &Shell32_AutoPlay_IQueryCancelAutoPlay_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppmk);
  RunningObjectThreadProc = 0;
  if ( CoInitializeEx(0LL, 4u) >= 0 )
  {
    pprot = 0LL;
    if ( GetRunningObjectTable(0, &pprot) >= 0 )
    {
      RunningObjectThreadProc = _QueryRunningObjectThreadProcEx(HKEY_CURRENT_USER, a1, pprot);
      if ( RunningObjectThreadProc != 1 )
      {
        RunningObjectThreadProc = _QueryRunningObjectThreadProcEx(HKEY_LOCAL_MACHINE, a1, pprot);
        if ( RunningObjectThreadProc != 1 )
        {
          ppmk[0] = 0LL;
          if ( CreateClassMoniker(&CLSID_QueryCancelAutoPlay, ppmk) >= 0 )
          {
            v10 = 0LL;
            if ( (int)GetObjectIID(pprot, ppmk[0], v5, &v10) >= 0 )
            {
              RunningObjectThreadProc = (*(__int64 (__fastcall **)(void *, struct QUERRYRUNNINGOBJECTSTRUCT *, _QWORD, char *, _DWORD))(*(_QWORD *)v10 + 24LL))(
                                          v10,
                                          a1,
                                          *((unsigned int *)a1 + 130),
                                          (char *)a1 + 524,
                                          *((_DWORD *)a1 + 148));
              if ( RunningObjectThreadProc == 1 )
                SQMAutoPlayAction(2);
            }
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v10);
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)ppmk);
        }
      }
    }
    ATL::AtlComPtrAssign((struct IUnknown **)&pprot, 0LL);
    CoUninitialize();
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&pprot);
  }
  LocalFree(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      &Shell32_AutoPlay_IQueryCancelAutoPlay_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppmk);
  return RunningObjectThreadProc;
}
