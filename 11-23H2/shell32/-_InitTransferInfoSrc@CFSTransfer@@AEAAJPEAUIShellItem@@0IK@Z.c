/*
 * XREFs of ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x180551574
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180548CF0 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x18054BD20 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     ?OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x18054C1B0 (-OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x18054C700 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x18054CC80 (-RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18000BF10 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x1800B222C (-IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1802BCCEC (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IShellItem_GetUInt64@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEA_K@Z @ 0x180388FE8 (-IShellItem_GetUInt64@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEA_K@Z.c)
 *     ?GetTargetFileSystemPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18054B204 (-GetTargetFileSystemPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetFindDataForTransfer@CFSTransfer@@AEAAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x1805504D4 (-_GetFindDataForTransfer@CFSTransfer@@AEAAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180656910 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CFSTransfer::_InitTransferInfoSrc(
        unsigned __int16 **this,
        IUnknown *a2,
        IUnknown *a3,
        int a4,
        unsigned int a5)
{
  struct IShellItem **v9; // rdi
  CFSTransfer *v10; // rcx
  const struct _tagpropertykey *v11; // rdx
  int nFileSizeLow; // ecx
  DWORD nFileSizeHigh; // edx
  struct IShellItem *v14; // rcx
  struct IShellItem **v15; // rsi
  HRESULT FileSystemOrPlaceholderPath; // edi
  WCHAR *v17; // rcx
  __int64 v18; // rdx
  unsigned __int64 v20; // [rsp+20h] [rbp-298h] BYREF
  struct _WIN32_FIND_DATAW v21; // [rsp+30h] [rbp-288h] BYREF

  if ( *((_DWORD *)this + 43) )
    MicrosoftTelemetryAssertTriggeredNoArgs(this);
  *((_DWORD *)this + 42) = a4;
  v9 = (struct IShellItem **)(this + 26);
  *((_DWORD *)this + 43) = a5;
  IUnknown_Set((IUnknown **)this + 26, a2);
  if ( (unsigned int)CFSTransfer::_GetFindDataForTransfer(v10, (struct IShellItem *)this[26], &v21)
    && (v21.dwFileAttributes = IsFolderNotStreamItem(*v9) != 0 ? 16 : 128, (int)IShellItem_GetUInt64(*v9, v11, &v20) >= 0) )
  {
    nFileSizeLow = v20;
    nFileSizeHigh = HIDWORD(v20);
    v21.nFileSizeHigh = HIDWORD(v20);
    v21.nFileSizeLow = v20;
  }
  else
  {
    nFileSizeLow = v21.nFileSizeLow;
    nFileSizeHigh = v21.nFileSizeHigh;
  }
  LODWORD(v20) = nFileSizeLow;
  v14 = *v9;
  *((_DWORD *)this + 56) = v21.dwFileAttributes;
  HIDWORD(v20) = nFileSizeHigh;
  this[29] = (unsigned __int16 *)v20;
  v15 = (struct IShellItem **)(this + 32);
  *((_BYTE *)this + 240) = IShellItem_IsPartialCloudFilePlaceholder(v14);
  IUnknown_Set((IUnknown **)this + 32, a3);
  FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath(*v9, this + 27);
  if ( FileSystemOrPlaceholderPath >= 0 )
  {
    if ( *((_DWORD *)this + 44) )
    {
      FileSystemOrPlaceholderPath = SHStrDupW(this[27], this + 33);
      if ( FileSystemOrPlaceholderPath >= 0 )
      {
        v17 = this[33];
        v18 = -1LL;
        do
          ++v18;
        while ( v17[v18] );
        PathCchRemoveFileSpec(v17, v18 + 1);
      }
    }
    else if ( *v15 )
    {
      GetTargetFileSystemPath(*v15, this + 33);
    }
  }
  return (unsigned int)FileSystemOrPlaceholderPath;
}
