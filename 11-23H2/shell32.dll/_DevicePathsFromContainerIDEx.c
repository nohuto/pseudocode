/*
 * XREFs of _DevicePathsFromContainerIDEx
 * Callers:
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z
 *     ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandler@@@Z
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z
 *     ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@@Z
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAJPEAGPEAH@Z
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ
 *     __security_check_cookie
 *     DPA_Search
 */

__int64 __fastcall DevicePathsFromContainerIDEx(__int64 a1, __int64 a2, struct _DPA **a3)
{
  int Objects; // ebx
  __int64 v6; // rcx
  unsigned int i; // edi
  __int64 v8; // r14
  int appended; // eax
  WCHAR *v10; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-89h]
  __int64 v13; // [rsp+40h] [rbp-69h] BYREF
  LPWSTR ppwsz; // [rsp+48h] [rbp-61h] BYREF
  char v15; // [rsp+50h] [rbp-59h] BYREF
  _DWORD v16[3]; // [rsp+54h] [rbp-55h] BYREF
  int v17; // [rsp+60h] [rbp-49h] BYREF
  DEVPROPKEY v18; // [rsp+68h] [rbp-41h]
  int v19; // [rsp+7Ch] [rbp-2Dh]
  __int64 v20; // [rsp+80h] [rbp-29h]
  int v21; // [rsp+88h] [rbp-21h]
  int v22; // [rsp+8Ch] [rbp-1Dh]
  __int64 v23; // [rsp+90h] [rbp-19h]
  int v24; // [rsp+98h] [rbp-11h]
  DEVPROPKEY v25; // [rsp+A0h] [rbp-9h]
  int v26; // [rsp+B4h] [rbp+Bh]
  __int64 v27; // [rsp+B8h] [rbp+Fh]
  int v28; // [rsp+C0h] [rbp+17h]
  int v29; // [rsp+C4h] [rbp+1Bh]
  char *v30; // [rsp+C8h] [rbp+1Fh]

  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(a3, 8) )
  {
    Objects = -2147024882;
LABEL_13:
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(a3);
    return (unsigned int)Objects;
  }
  v18 = DEVPKEY_Device_ContainerId;
  v25 = DEVPKEY_DeviceInterface_Enabled;
  v17 = 2;
  v30 = &v15;
  v24 = 2;
  LODWORD(lParam) = 1;
  v15 = -1;
  v19 = 0;
  v20 = 0LL;
  v21 = 13;
  v22 = 16;
  v23 = a1;
  v26 = 0;
  v27 = 0LL;
  v28 = 17;
  v29 = 1;
  v16[0] = 0;
  v13 = 0LL;
  Objects = DevGetObjects(1LL, 0LL, 0LL, 0LL, lParam, (__int64)&v17, (__int64)v16, (__int64)&v13);
  if ( Objects < 0 )
  {
    goto LABEL_13;
  }
  v6 = v16[0];
  for ( i = 0; i < v16[0]; ++i )
  {
    v8 = 32LL * i;
    if ( DPA_Search(*a3, *(void **)(v8 + v13 + 8), 0, (PFNDACOMPARE)DPA_StrCmpICB<unsigned short const>, 0LL, 1u) == -1 )
    {
      Objects = SHStrDupW(*(LPCWSTR *)(v8 + v13 + 8), &ppwsz);
      if ( Objects >= 0 )
      {
        appended = CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::AppendPtr(a3, ppwsz);
        v10 = ppwsz;
        Objects = appended;
        if ( appended >= 0 )
        {
          v10 = 0LL;
        }
        ppwsz = v10;
        CoTaskMemFree(v10);
      }
    }
    v6 = v16[0];
  }
  DevFreeObjects(v6, v13);
  if ( Objects < 0 )
  {
    goto LABEL_13;
  }
  return (unsigned int)Objects;
}
