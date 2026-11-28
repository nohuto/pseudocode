/*
 * XREFs of LocalAlloc @ 0x180022600
 * Callers:
 *     sub_180002820 @ 0x180002820 (sub_180002820.c)
 *     sub_180002B34 @ 0x180002B34 (sub_180002B34.c)
 *     sub_180002F8C @ 0x180002F8C (sub_180002F8C.c)
 *     K32GetModuleFileNameExA @ 0x180003B50 (K32GetModuleFileNameExA.c)
 *     GetAcceptLanguagesA @ 0x180003EB0 (GetAcceptLanguagesA.c)
 *     K32GetModuleBaseNameA @ 0x180004DB0 (K32GetModuleBaseNameA.c)
 *     SHRegOpenUSKeyW @ 0x180021190 (SHRegOpenUSKeyW.c)
 *     K32GetDeviceDriverBaseNameW @ 0x1800216D0 (K32GetDeviceDriverBaseNameW.c)
 *     sub_180021ADC @ 0x180021ADC (sub_180021ADC.c)
 *     sub_180021D04 @ 0x180021D04 (sub_180021D04.c)
 *     StrDupW @ 0x180021E70 (StrDupW.c)
 *     IsTokenRestricted @ 0x180021EE0 (IsTokenRestricted.c)
 *     sub_180022144 @ 0x180022144 (sub_180022144.c)
 *     sub_180023A70 @ 0x180023A70 (sub_180023A70.c)
 *     sub_180023F38 @ 0x180023F38 (sub_180023F38.c)
 *     PathAllocCombine_0 @ 0x1800247A8 (PathAllocCombine_0.c)
 *     PathCchCombineEx @ 0x1800286D0 (PathCchCombineEx.c)
 *     CommandLineToArgvW @ 0x18005A130 (CommandLineToArgvW.c)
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
 *     K32GetProcessImageFileNameA @ 0x1800FD2C0 (K32GetProcessImageFileNameA.c)
 *     GetFileVersionInfoByHandle @ 0x180129CA0 (GetFileVersionInfoByHandle.c)
 *     sub_18012A014 @ 0x18012A014 (sub_18012A014.c)
 *     sub_18012A570 @ 0x18012A570 (sub_18012A570.c)
 *     StrDupA @ 0x1801325B0 (StrDupA.c)
 *     sub_180132D14 @ 0x180132D14 (sub_180132D14.c)
 *     sub_18014CF18 @ 0x18014CF18 (sub_18014CF18.c)
 *     K32GetDeviceDriverFileNameW @ 0x1801508C0 (K32GetDeviceDriverFileNameW.c)
 *     pCallBackRoutine @ 0x180150960 (pCallBackRoutine.c)
 *     K32EnumPageFilesW @ 0x180150A90 (K32EnumPageFilesW.c)
 *     K32GetMappedFileNameA @ 0x180150D00 (K32GetMappedFileNameA.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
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
    Heap = RtlAllocateHeap(::Heap, v6 | (Flags + 1310720), uBytes);
    if ( !Heap )
      RtlSetLastWin32Error(8u);
    return Heap;
  }
  RtlLockHeap(::Heap);
  Handle = RtlAllocateHandle(&HandleTable, 0LL);
  v10 = Handle;
  if ( Handle )
  {
    v4 = Handle + 1;
    if ( uBytes )
    {
      v11 = (_RTL_HANDLE_TABLE_ENTRY *)RtlAllocateHeap(::Heap, v6 | (Flags + 1310720) | 0x301, uBytes);
      v5 = v11;
      v12 = 1;
      if ( v11 )
      {
        RtlSetUserValueHeap(::Heap, 1u, v11, v4);
      }
      else
      {
        LOWORD(v10->Flags) = 1;
        RtlFreeHandle(&HandleTable, v10);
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
  RtlUnlockHeap(::Heap);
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
