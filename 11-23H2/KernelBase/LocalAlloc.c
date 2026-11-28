/*
 * XREFs of LocalAlloc @ 0x180022600
 * Callers:
 *     ??$make_unique_hlocal_nothrow@$$BY0A@PEAG@wil@@YA?AV?$unique_ptr@$$BY0A@PEAGU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@_K@Z @ 0x180002820 (--$make_unique_hlocal_nothrow@$$BY0A@PEAG@wil@@YA-AV-$unique_ptr@$$BY0A@PEAGU-$function_deleter@.c)
 *     ?GetPackageFamilyNameFromConditionalAce@PackageLocationInformation@ARI@@SAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180002B34 (-GetPackageFamilyNameFromConditionalAce@PackageLocationInformation@ARI@@SAJPEBGAEAV-$unique_any_.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180002F8C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     K32GetModuleFileNameExA @ 0x180003B50 (K32GetModuleFileNameExA.c)
 *     GetAcceptLanguagesA @ 0x180003EB0 (GetAcceptLanguagesA.c)
 *     K32GetModuleBaseNameA @ 0x180004DB0 (K32GetModuleBaseNameA.c)
 *     SHRegOpenUSKeyW @ 0x180021190 (SHRegOpenUSKeyW.c)
 *     K32GetDeviceDriverBaseNameW @ 0x1800216D0 (K32GetDeviceDriverBaseNameW.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180021ADC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     FindDeviceDriver @ 0x180021D04 (FindDeviceDriver.c)
 *     StrDupW @ 0x180021E70 (StrDupW.c)
 *     IsTokenRestricted @ 0x180021EE0 (IsTokenRestricted.c)
 *     BaseDllFormatMessage @ 0x180022144 (BaseDllFormatMessage.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180023A70 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180023F38 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x1800247A8 (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathCchCombineEx @ 0x1800286D0 (PathCchCombineEx.c)
 *     CommandLineToArgvW @ 0x18005A020 (CommandLineToArgvW.c)
 *     K32EnumDeviceDrivers @ 0x18006DB00 (K32EnumDeviceDrivers.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180076D5C (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     K32GetProcessImageFileNameW @ 0x180079830 (K32GetProcessImageFileNameW.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x18007A290 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     IsFileOwnedByTrustedInstaller @ 0x18007E860 (IsFileOwnedByTrustedInstaller.c)
 *     IsTIFileDescriptor @ 0x18007EA4C (IsTIFileDescriptor.c)
 *     K32GetPerformanceInfo @ 0x1800802F0 (K32GetPerformanceInfo.c)
 *     SHRegCreateUSKeyW @ 0x180082230 (SHRegCreateUSKeyW.c)
 *     CreateRestrictedToken @ 0x180086B10 (CreateRestrictedToken.c)
 *     DeriveCapabilitySidsFromName @ 0x1800889F0 (DeriveCapabilitySidsFromName.c)
 *     K32GetProcessImageFileNameA @ 0x1800F5BF0 (K32GetProcessImageFileNameA.c)
 *     GetFileVersionInfoByHandle @ 0x180122590 (GetFileVersionInfoByHandle.c)
 *     LoadVersionResource16 @ 0x180122904 (LoadVersionResource16.c)
 *     _ExtractVersionResource16WByHandle @ 0x180122E60 (_ExtractVersionResource16WByHandle.c)
 *     StrDupA @ 0x18012AEA0 (StrDupA.c)
 *     UnicodeFromAnsi @ 0x18012B604 (UnicodeFromAnsi.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x180145808 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x1801491B0 (K32GetDeviceDriverFileNameW.c)
 *     CallBackConvertToAscii @ 0x180149250 (CallBackConvertToAscii.c)
 *     K32EnumPageFilesW @ 0x180149380 (K32EnumPageFilesW.c)
 *     K32GetMappedFileNameA @ 0x1801495F0 (K32GetMappedFileNameA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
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
    if ( (v3 & 0xF00) != 0 )
      v12 |= 4u;
    LOWORD(v10->Flags) = v12 | 2;
    return v4;
  }
  return v5;
}
