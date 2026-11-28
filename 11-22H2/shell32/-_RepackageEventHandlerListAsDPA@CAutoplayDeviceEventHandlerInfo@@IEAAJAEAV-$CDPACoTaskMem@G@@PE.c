/*
 * XREFs of ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV?$CDPACoTaskMem@G@@PEAPEBGKH@Z @ 0x18043E224
 * Callers:
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z @ 0x1804375E0 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayH.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x1800771C4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?AppendPtr@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAJPEAGPEAH@Z @ 0x180436D10 (-AppendPtr@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAJPEAGPEAH@Z.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180437590 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     DPA_Search @ 0x18068BE64 (DPA_Search.c)
 */

__int64 __fastcall CAutoplayDeviceEventHandlerInfo::_RepackageEventHandlerListAsDPA(
        __int64 a1,
        HDPA *a2,
        __int64 a3,
        unsigned int a4,
        int a5)
{
  HRESULT v8; // edi
  unsigned int v9; // esi
  LPWSTR v10; // rbx
  int v11; // eax
  LPWSTR v12; // rcx
  int appended; // eax
  LPWSTR ppwsz; // [rsp+30h] [rbp-48h] BYREF

  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(a2, a4) )
  {
    v8 = 0;
    v9 = 0;
    while ( 1 )
    {
      if ( v9 >= a4 )
        return (unsigned int)v8;
      v8 = SHStrDupW(*(LPCWSTR *)(a3 + 8LL * v9), &ppwsz);
      if ( v8 >= 0 )
        break;
LABEL_14:
      ++v9;
      if ( v8 < 0 )
        goto LABEL_17;
    }
    if ( a5 )
    {
      if ( DPA_Search(*a2, ppwsz, 0, (PFNDACOMPARE)DPA_StrCmpICB<unsigned short>, 0LL, 1u) != -1
        || (v10 = ppwsz,
            v8 = -2147024882,
            v11 = DPA_Search(*a2, ppwsz, 0, (PFNDACOMPARE)DPA_StrCmpICB<unsigned short const>, 0LL, 5u),
            DPA_InsertPtr(*a2, v11, v10) == -1) )
      {
        v12 = ppwsz;
LABEL_13:
        CoTaskMemFree(v12);
        goto LABEL_14;
      }
      v12 = 0LL;
      v8 = 0;
    }
    else
    {
      appended = CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::AppendPtr(a2, ppwsz);
      v12 = ppwsz;
      v8 = appended;
      if ( appended >= 0 )
        v12 = 0LL;
    }
    ppwsz = v12;
    goto LABEL_13;
  }
  v8 = -2147467259;
LABEL_17:
  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(a2);
  return (unsigned int)v8;
}
