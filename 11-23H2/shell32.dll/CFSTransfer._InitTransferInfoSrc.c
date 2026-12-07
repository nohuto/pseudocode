/*
 * XREFs of ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z
 *     ?OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z
 * Callees:
 *     ?_GetFindDataForTransfer@CFSTransfer@@AEAAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z
 *     ?GetTargetFileSystemPath@@YAJPEAUIShellItem@@PEAPEAG@Z
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z
 *     ?IShellItem_GetUInt64@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEA_K@Z
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

__int64 __fastcall CFSTransfer::_InitTransferInfoSrc(
        CFSTransfer *this,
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
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  *((_DWORD *)this + 42) = a4;
  v9 = (struct IShellItem **)((char *)this + 208);
  *((_DWORD *)this + 43) = a5;
  IUnknown_Set((IUnknown **)this + 26, a2);
  if ( (unsigned int)CFSTransfer::_GetFindDataForTransfer(v10, *((struct IShellItem **)this + 26), &v21)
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
  *((_QWORD *)this + 29) = v20;
  v15 = (struct IShellItem **)((char *)this + 256);
  *((_BYTE *)this + 240) = IShellItem_IsPartialCloudFilePlaceholder(v14);
  IUnknown_Set((IUnknown **)this + 32, a3);
  FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath(*v9, (unsigned __int16 **)this + 27);
  if ( FileSystemOrPlaceholderPath >= 0 )
  {
    if ( *((_DWORD *)this + 44) )
    {
      FileSystemOrPlaceholderPath = SHStrDupW(*((LPCWSTR *)this + 27), (LPWSTR *)this + 33);
      if ( FileSystemOrPlaceholderPath >= 0 )
      {
        v17 = (WCHAR *)*((_QWORD *)this + 33);
        v18 = -1LL;
        do
        {
          ++v18;
        }
        while ( v17[v18] );
        PathCchRemoveFileSpec(v17, v18 + 1);
      }
    }
    else if ( *v15 )
    {
      GetTargetFileSystemPath(*v15, (unsigned __int16 **)this + 33);
    }
  }
  return (unsigned int)FileSystemOrPlaceholderPath;
}
