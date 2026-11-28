/*
 * XREFs of LocalAlloc @ 0x18000A370
 * Callers:
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180007280 (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x180007B10 (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     PathAllocCombine @ 0x180007D70 (PathAllocCombine.c)
 *     UrlUnescapeW @ 0x180007FB0 (UrlUnescapeW.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180008550 (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathCchCombineEx @ 0x180008910 (PathCchCombineEx.c)
 *     StrDupW @ 0x18000A2B0 (StrDupW.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x18000A5A0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18000ABE0 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     SHLoadIndirectStringInternal @ 0x18000B170 (SHLoadIndirectStringInternal.c)
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x18001FE70 (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 *     ?GetPackageFamilyNameFromConditionalAce@PackageLocationInformation@ARI@@SAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180020AD4 (-GetPackageFamilyNameFromConditionalAce@PackageLocationInformation@ARI@@SAJPEBGAEAV-$unique_any_.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x180022024 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AP.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002EE50 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18002FD30 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180030730 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180030A30 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032560 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x180033390 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180034490 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180034C30 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180035570 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180036050 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x180037BDC (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     GetFileVersionInfoByHandle @ 0x18006AA00 (GetFileVersionInfoByHandle.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180074500 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEAPEBG_K@Z @ 0x180074608 (--$str_build_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-Lo.c)
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@IPEAEAEAI@Z @ 0x18007E700 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTA.c)
 *     GetAcceptLanguagesA @ 0x180087BA0 (GetAcceptLanguagesA.c)
 *     ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@I0@Z @ 0x18008E960 (-SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABL.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x1800A3DE0 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     PathMatchSpecW @ 0x1800A3F20 (PathMatchSpecW.c)
 *     SHRegCreateUSKeyW @ 0x1800A8C40 (SHRegCreateUSKeyW.c)
 *     SHRegSetUSValueW @ 0x1800A9530 (SHRegSetUSValueW.c)
 *     SHRegOpenUSKeyW @ 0x1800AAB40 (SHRegOpenUSKeyW.c)
 *     CommandLineToArgvW @ 0x1800B7020 (CommandLineToArgvW.c)
 *     BaseDllFormatMessage @ 0x1800B82D0 (BaseDllFormatMessage.c)
 *     K32GetModuleBaseNameA @ 0x1800B8D40 (K32GetModuleBaseNameA.c)
 *     K32GetModuleFileNameExA @ 0x1800B9090 (K32GetModuleFileNameExA.c)
 *     StrDupA @ 0x1800BE4E0 (StrDupA.c)
 *     _ExtractVersionResource16WByHandle @ 0x1800CA770 (_ExtractVersionResource16WByHandle.c)
 *     IsFileOwnedByTrustedInstaller @ 0x1800E060C (IsFileOwnedByTrustedInstaller.c)
 *     IsTIFileDescriptor @ 0x1800E083C (IsTIFileDescriptor.c)
 *     IsTokenRestricted @ 0x1800E1810 (IsTokenRestricted.c)
 *     K32GetProcessImageFileNameW @ 0x1800E5F10 (K32GetProcessImageFileNameW.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800ECFF0 (K32GetDeviceDriverFileNameW.c)
 *     K32GetDeviceDriverBaseNameW @ 0x1800ED090 (K32GetDeviceDriverBaseNameW.c)
 *     FindDeviceDriver @ 0x1800ED284 (FindDeviceDriver.c)
 *     StrToInt64ExA @ 0x1800F3200 (StrToInt64ExA.c)
 *     K32GetProcessImageFileNameA @ 0x1800F6DF0 (K32GetProcessImageFileNameA.c)
 *     CreateRestrictedToken @ 0x1800FBC70 (CreateRestrictedToken.c)
 *     DeriveCapabilitySidsFromName @ 0x180103B70 (DeriveCapabilitySidsFromName.c)
 *     K32EnumDeviceDrivers @ 0x180106070 (K32EnumDeviceDrivers.c)
 *     K32EnumPageFilesW @ 0x18010E360 (K32EnumPageFilesW.c)
 *     LoadVersionResource16 @ 0x18012B160 (LoadVersionResource16.c)
 *     CallBackConvertToAscii @ 0x18013BE90 (CallBackConvertToAscii.c)
 *     K32GetMappedFileNameA @ 0x18013C230 (K32GetMappedFileNameA.c)
 *     GetEaAumid @ 0x180191104 (GetEaAumid.c)
 *     ParseAutoSparseEAData @ 0x1801916B4 (ParseAutoSparseEAData.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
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
      goto LABEL_15;
    }
    v5 = 0LL;
  }
  else
  {
    RtlSetLastWin32Error(8u);
  }
  v12 = 1;
LABEL_15:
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
