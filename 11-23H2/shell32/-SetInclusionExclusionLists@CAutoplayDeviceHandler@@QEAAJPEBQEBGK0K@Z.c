/*
 * XREFs of ?SetInclusionExclusionLists@CAutoplayDeviceHandler@@QEAAJPEBQEBGK0K@Z @ 0x18043AE20
 * Callers:
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z @ 0x180436DC0 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayH.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180011698 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?AppendPtr@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAJPEAGPEAH@Z @ 0x1804364F0 (-AppendPtr@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAJPEAGPEAH@Z.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180436D70 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::SetInclusionExclusionLists(
        struct _DPA **this,
        const unsigned __int16 *const *a2,
        unsigned int a3,
        const unsigned __int16 *const *a4,
        unsigned int a5)
{
  HDPA *v5; // rbp
  struct _DPA **v7; // r14
  unsigned int i; // edi
  HRESULT v11; // ebx
  int appended; // eax
  WCHAR *v13; // rcx
  unsigned int v14; // edi
  int v15; // eax
  WCHAR *v16; // rcx
  LPWSTR ppwsz; // [rsp+20h] [rbp-58h] BYREF

  v5 = this + 74;
  v7 = this + 75;
  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(this + 74);
  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v7);
  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v7, a5) )
    return (unsigned int)-2147024882;
  for ( i = 0; i < a5; ++i )
  {
    v11 = SHStrDupW(a4[i], &ppwsz);
    if ( v11 >= 0 )
    {
      appended = CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::AppendPtr(v7, ppwsz);
      v13 = ppwsz;
      v11 = appended;
      if ( appended >= 0 )
        v13 = 0LL;
      ppwsz = v13;
      CoTaskMemFree(v13);
    }
    if ( v11 < 0 )
      return (unsigned int)v11;
  }
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v5, a3) )
  {
    v11 = 0;
    v14 = 0;
    do
    {
      if ( v14 >= a3 )
        break;
      v11 = SHStrDupW(a2[v14], &ppwsz);
      if ( v11 >= 0 )
      {
        v15 = CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::AppendPtr(v5, ppwsz);
        v16 = ppwsz;
        v11 = v15;
        if ( v15 >= 0 )
          v16 = 0LL;
        ppwsz = v16;
        CoTaskMemFree(v16);
      }
      ++v14;
    }
    while ( v11 >= 0 );
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
