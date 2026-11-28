/*
 * XREFs of LocalAlloc @ 0x180040160
 * Callers:
 *     GetAcceptLanguagesA @ 0x180005C80 (GetAcceptLanguagesA.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180012F88 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18001C05C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x18003C010 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x18003C4E8 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     SHRegOpenUSKeyW @ 0x18003E440 (SHRegOpenUSKeyW.c)
 *     FindDeviceDriver @ 0x18003E504 (FindDeviceDriver.c)
 *     IsTokenRestricted @ 0x18003F970 (IsTokenRestricted.c)
 *     StrDupW @ 0x18003FB90 (StrDupW.c)
 *     BaseDllFormatMessage @ 0x18003FC84 (BaseDllFormatMessage.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180040B2C (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathCchCombineEx @ 0x180040E70 (PathCchCombineEx.c)
 *     K32GetModuleBaseNameA @ 0x180059C40 (K32GetModuleBaseNameA.c)
 *     K32GetDeviceDriverBaseNameW @ 0x18006E360 (K32GetDeviceDriverBaseNameW.c)
 *     K32EnumDeviceDrivers @ 0x18006FB30 (K32EnumDeviceDrivers.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x18007606C (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180077690 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     K32GetProcessImageFileNameW @ 0x18007A200 (K32GetProcessImageFileNameW.c)
 *     SHRegCreateUSKeyW @ 0x18007DBF0 (SHRegCreateUSKeyW.c)
 *     K32GetPerformanceInfo @ 0x18007F270 (K32GetPerformanceInfo.c)
 *     DeriveCapabilitySidsFromName @ 0x180086730 (DeriveCapabilitySidsFromName.c)
 *     _ExtractVersionResource16WByHandle @ 0x180086E1C (_ExtractVersionResource16WByHandle.c)
 *     CreateRestrictedToken @ 0x180087A50 (CreateRestrictedToken.c)
 *     IsFileOwnedByTrustedInstaller @ 0x18008C0A4 (IsFileOwnedByTrustedInstaller.c)
 *     IsTIFileDescriptor @ 0x18008C2A4 (IsTIFileDescriptor.c)
 *     GetFileVersionInfoByHandle @ 0x1800AE570 (GetFileVersionInfoByHandle.c)
 *     LoadVersionResource16 @ 0x1800F5240 (LoadVersionResource16.c)
 *     StrDupA @ 0x1800FC7B0 (StrDupA.c)
 *     UnicodeFromAnsi @ 0x1800FCFAC (UnicodeFromAnsi.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x180112B88 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x180116EA0 (K32GetDeviceDriverFileNameW.c)
 *     CallBackConvertToAscii @ 0x180116F40 (CallBackConvertToAscii.c)
 *     K32EnumPageFilesW @ 0x180117070 (K32EnumPageFilesW.c)
 *     K32GetModuleFileNameExA @ 0x1801171D0 (K32GetModuleFileNameExA.c)
 *     K32GetProcessImageFileNameA @ 0x1801172D0 (K32GetProcessImageFileNameA.c)
 *     K32GetMappedFileNameA @ 0x1801174A0 (K32GetMappedFileNameA.c)
 *     ??$make_unique_hlocal_nothrow@$$BY0A@PEAG@wil@@YA?AV?$unique_ptr@$$BY0A@PEAGU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@_K@Z @ 0x180129704 (--$make_unique_hlocal_nothrow@$$BY0A@PEAG@wil@@YA-AV-$unique_ptr@$$BY0A@PEAGU-$function_deleter@.c)
 *     ?GetPackageFamilyNameFromConditionalAce@PackageLocationInformation@ARI@@SAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801298C8 (-GetPackageFamilyNameFromConditionalAce@PackageLocationInformation@ARI@@SAJPEBGAEAV-$unique_any_.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

HLOCAL __stdcall LocalAlloc(UINT uFlags, SIZE_T uBytes)
{
  __int16 v3; // di
  _RTL_HANDLE_TABLE_ENTRY *v4; // rsi
  _RTL_HANDLE_TABLE_ENTRY *v5; // r15
  UINT v6; // ebx
  PVOID Heap; // rbx
  PRTL_HANDLE_TABLE_ENTRY Handle; // rax
  _RTL_HANDLE_TABLE_ENTRY *v10; // r12
  _RTL_HANDLE_TABLE_ENTRY *v11; // rax
  __int16 v12; // bx

  v3 = uFlags;
  v4 = 0LL;
  v5 = 0LL;
  if ( (uFlags & 0xFFFFF08D) != 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  v6 = (uFlags >> 3) & 8;
  if ( (uFlags & 2) == 0 )
  {
    Heap = RtlAllocateHeap(BaseHeap, v6 | (KernelBaseGlobalData + 1310720), uBytes);
    if ( !Heap )
      RtlSetLastWin32Error(8u);
    return Heap;
  }
  RtlLockHeap(BaseHeap);
  Handle = RtlAllocateHandle(&BaseHeapHandleTable, 0LL);
  v10 = Handle;
  if ( Handle )
  {
    v4 = Handle + 1;
    if ( uBytes )
    {
      v11 = (_RTL_HANDLE_TABLE_ENTRY *)RtlAllocateHeap(BaseHeap, v6 | (KernelBaseGlobalData + 1310720) | 0x301, uBytes);
      v5 = v11;
      v12 = 1;
      if ( v11 )
      {
        RtlSetUserValueHeap(BaseHeap, 1u, v11, v4);
      }
      else
      {
        LOWORD(v10->Flags) = 1;
        RtlFreeHandle(&BaseHeapHandleTable, v10);
        v10 = 0LL;
        RtlSetLastWin32Error(8u);
      }
      goto LABEL_14;
    }
    v5 = 0LL;
  }
  else
  {
    RtlSetLastWin32Error(8u);
  }
  v12 = 1;
LABEL_14:
  RtlUnlockHeap(BaseHeap);
  if ( v10 )
  {
    v10[1].NextFree = v5;
    if ( !v5 )
      v12 = 9;
    LOWORD(v10->Flags) = v12;
    if ( (v3 & 0xF00) != 0 )
    {
      v12 |= 4u;
      LOWORD(v10->Flags) = v12;
    }
    LOWORD(v10->Flags) = v12 | 2;
    return v4;
  }
  return v5;
}
