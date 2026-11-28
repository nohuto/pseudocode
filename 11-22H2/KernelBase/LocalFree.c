/*
 * XREFs of LocalFree @ 0x180021F90
 * Callers:
 *     sub_180002590 @ 0x180002590 (sub_180002590.c)
 *     sub_180002884 @ 0x180002884 (sub_180002884.c)
 *     sub_180002B34 @ 0x180002B34 (sub_180002B34.c)
 *     sub_180002DE0 @ 0x180002DE0 (sub_180002DE0.c)
 *     sub_180002F2C @ 0x180002F2C (sub_180002F2C.c)
 *     sub_180003454 @ 0x180003454 (sub_180003454.c)
 *     sub_1800034AC @ 0x1800034AC (sub_1800034AC.c)
 *     K32GetModuleFileNameExA @ 0x180003B50 (K32GetModuleFileNameExA.c)
 *     GetAcceptLanguagesA @ 0x180003EB0 (GetAcceptLanguagesA.c)
 *     K32GetModuleBaseNameA @ 0x180004DB0 (K32GetModuleBaseNameA.c)
 *     sub_1800080C4 @ 0x1800080C4 (sub_1800080C4.c)
 *     AppXGetPackageCapabilities @ 0x18000E610 (AppXGetPackageCapabilities.c)
 *     sub_18000E844 @ 0x18000E844 (sub_18000E844.c)
 *     sub_180014460 @ 0x180014460 (sub_180014460.c)
 *     sub_180014540 @ 0x180014540 (sub_180014540.c)
 *     sub_180014730 @ 0x180014730 (sub_180014730.c)
 *     sub_1800158C0 @ 0x1800158C0 (sub_1800158C0.c)
 *     sub_1800158D8 @ 0x1800158D8 (sub_1800158D8.c)
 *     sub_18001E454 @ 0x18001E454 (sub_18001E454.c)
 *     SHLoadIndirectStringInternal @ 0x180020D70 (SHLoadIndirectStringInternal.c)
 *     SHRegOpenUSKeyW @ 0x180021190 (SHRegOpenUSKeyW.c)
 *     K32GetDeviceDriverBaseNameW @ 0x1800216D0 (K32GetDeviceDriverBaseNameW.c)
 *     sub_180021CC4 @ 0x180021CC4 (sub_180021CC4.c)
 *     sub_180021D04 @ 0x180021D04 (sub_180021D04.c)
 *     IsTokenRestricted @ 0x180021EE0 (IsTokenRestricted.c)
 *     sub_180022144 @ 0x180022144 (sub_180022144.c)
 *     sub_1800238F0 @ 0x1800238F0 (sub_1800238F0.c)
 *     sub_180023A70 @ 0x180023A70 (sub_180023A70.c)
 *     sub_180023F38 @ 0x180023F38 (sub_180023F38.c)
 *     PathAllocCombine_0 @ 0x1800247A8 (PathAllocCombine_0.c)
 *     sub_180024FB8 @ 0x180024FB8 (sub_180024FB8.c)
 *     sub_1800267B0 @ 0x1800267B0 (sub_1800267B0.c)
 *     PathCchCombineEx @ 0x1800286D0 (PathCchCombineEx.c)
 *     GetFileVersionInfoExW @ 0x18003D140 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x18003D3B0 (GetFileVersionInfoSizeExW.c)
 *     sub_18004F884 @ 0x18004F884 (sub_18004F884.c)
 *     SHRegCloseUSKey @ 0x180057370 (SHRegCloseUSKey.c)
 *     sub_180058A60 @ 0x180058A60 (sub_180058A60.c)
 *     sub_180059344 @ 0x180059344 (sub_180059344.c)
 *     CommandLineToArgvW @ 0x18005A130 (CommandLineToArgvW.c)
 *     sub_180061CEC @ 0x180061CEC (sub_180061CEC.c)
 *     sub_1800626AC @ 0x1800626AC (sub_1800626AC.c)
 *     sub_180069DA0 @ 0x180069DA0 (sub_180069DA0.c)
 *     sub_180069F38 @ 0x180069F38 (sub_180069F38.c)
 *     K32EnumDeviceDrivers @ 0x18006DC10 (K32EnumDeviceDrivers.c)
 *     PathAllocCanonicalize_0 @ 0x180076E6C (PathAllocCanonicalize_0.c)
 *     K32GetProcessImageFileNameW @ 0x180079940 (K32GetProcessImageFileNameW.c)
 *     sub_18007A3A0 @ 0x18007A3A0 (sub_18007A3A0.c)
 *     sub_18007E970 @ 0x18007E970 (sub_18007E970.c)
 *     sub_18007EB5C @ 0x18007EB5C (sub_18007EB5C.c)
 *     K32GetPerformanceInfo @ 0x180080400 (K32GetPerformanceInfo.c)
 *     SHRegCreateUSKeyW @ 0x180082340 (SHRegCreateUSKeyW.c)
 *     CreateRestrictedToken @ 0x180086C20 (CreateRestrictedToken.c)
 *     DeriveCapabilitySidsFromName @ 0x180088B00 (DeriveCapabilitySidsFromName.c)
 *     sub_1800FCC7C @ 0x1800FCC7C (sub_1800FCC7C.c)
 *     K32GetProcessImageFileNameA @ 0x1800FD2C0 (K32GetProcessImageFileNameA.c)
 *     GetFileVersionInfoByHandle @ 0x180129CA0 (GetFileVersionInfoByHandle.c)
 *     sub_18012A014 @ 0x18012A014 (sub_18012A014.c)
 *     sub_18012A570 @ 0x18012A570 (sub_18012A570.c)
 *     sub_180132D14 @ 0x180132D14 (sub_180132D14.c)
 *     sub_18013570C @ 0x18013570C (sub_18013570C.c)
 *     sub_18014CF18 @ 0x18014CF18 (sub_18014CF18.c)
 *     K32GetDeviceDriverFileNameW @ 0x1801508C0 (K32GetDeviceDriverFileNameW.c)
 *     pCallBackRoutine @ 0x180150960 (pCallBackRoutine.c)
 *     K32EnumPageFilesW @ 0x180150A90 (K32EnumPageFilesW.c)
 *     K32GetMappedFileNameA @ 0x180150D00 (K32GetMappedFileNameA.c)
 *     sub_1801565B8 @ 0x1801565B8 (sub_1801565B8.c)
 *     sub_180156660 @ 0x180156660 (sub_180156660.c)
 *     sub_180156690 @ 0x180156690 (sub_180156690.c)
 *     sub_18015F948 @ 0x18015F948 (sub_18015F948.c)
 *     sub_18015F974 @ 0x18015F974 (sub_18015F974.c)
 *     sub_180166620 @ 0x180166620 (sub_180166620.c)
 *     sub_180166918 @ 0x180166918 (sub_180166918.c)
 *     sub_180166EB4 @ 0x180166EB4 (sub_180166EB4.c)
 *     sub_1801677F8 @ 0x1801677F8 (sub_1801677F8.c)
 *     sub_1801682F0 @ 0x1801682F0 (sub_1801682F0.c)
 *     sub_18016872C @ 0x18016872C (sub_18016872C.c)
 *     sub_180168A88 @ 0x180168A88 (sub_180168A88.c)
 *     sub_18016AEB0 @ 0x18016AEB0 (sub_18016AEB0.c)
 *     sub_18016AF3C @ 0x18016AF3C (sub_18016AF3C.c)
 *     sub_18016AFD0 @ 0x18016AFD0 (sub_18016AFD0.c)
 *     sub_18016B064 @ 0x18016B064 (sub_18016B064.c)
 *     sub_18016B0E4 @ 0x18016B0E4 (sub_18016B0E4.c)
 *     sub_18016B178 @ 0x18016B178 (sub_18016B178.c)
 *     j_LocalFree @ 0x1801B4A40 (j_LocalFree.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

HLOCAL __stdcall LocalFree(HLOCAL hMem)
{
  void **v1; // rbx
  int v2; // eax
  void *v4; // rdi
  int v5; // eax

  v1 = (void **)hMem;
  if ( ((unsigned __int8)hMem & 8) != 0 )
  {
    RtlLockHeap(Heap);
    if ( RtlIsValidHandle(&HandleTable, (PRTL_HANDLE_TABLE_ENTRY)v1 - 1) )
    {
      v4 = *v1;
      RtlFreeHandle(&HandleTable, (PRTL_HANDLE_TABLE_ENTRY)v1 - 1);
      if ( !v4 )
      {
        v1 = 0LL;
        goto LABEL_11;
      }
      LOBYTE(v5) = RtlFreeHeap(Heap, 1u, v4);
      if ( v5 )
      {
        v1 = 0LL;
LABEL_11:
        RtlUnlockHeap(Heap);
        return v1;
      }
    }
    RtlSetLastWin32Error(6u);
    goto LABEL_11;
  }
  LOBYTE(v2) = RtlFreeHeap(Heap, 0, hMem);
  if ( v2 )
    return 0LL;
  RtlSetLastWin32Error(6u);
  return v1;
}
