/*
 * XREFs of InternalGetIfEntry2Ex @ 0x1C01BFA04
 * Callers:
 *     WfpAleValidateISCSIEndPoint @ 0x1C0158B3C (WfpAleValidateISCSIEndPoint.c)
 *     IpsLbFindAndPopulateLoopbackIfInfo @ 0x1C01C9694 (IpsLbFindAndPopulateLoopbackIfInfo.c)
 *     IpsLbHandleInitialInterfaceNotification @ 0x1C01C9918 (IpsLbHandleInitialInterfaceNotification.c)
 *     IpsLbHandleInterfaceAddition @ 0x1C01C9BBC (IpsLbHandleInterfaceAddition.c)
 * Callees:
 *     ConvertInterfaceIndexToLuid @ 0x1C009DD40 (ConvertInterfaceIndexToLuid.c)
 *     GetModuleIdFromFamily @ 0x1C009DDB0 (GetModuleIdFromFamily.c)
 *     GetCurrentThreadCompartmentId @ 0x1C009F3FC (GetCurrentThreadCompartmentId.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     FillIfEntryWithInterfaceInfo @ 0x1C01BF4BC (FillIfEntryWithInterfaceInfo.c)
 *     ConvertInterfaceGuidToLuid @ 0x1C01BFEB4 (ConvertInterfaceGuidToLuid.c)
 */

NTSTATUS __fastcall InternalGetIfEntry2Ex(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax
  NET_IFINDEX v5; // ecx
  __int16 *v6; // rdi
  __int64 v7; // rsi
  const NPI_MODULEID *ModuleIdFromFamily; // rax
  NET_LUID v9; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v10[5]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v11[608]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v12[656]; // [rsp+2F8h] [rbp+1F0h] BYREF
  _BYTE v13[1104]; // [rsp+588h] [rbp+480h] BYREF

  memset(v10, 0, 32);
  memset(v13, 0, 0x444uLL);
  memset(v12, 0, sizeof(v12));
  memset(v11, 0, 0x258uLL);
  if ( !a3 )
    return -1073741811;
  if ( *(_QWORD *)a3
    || ((v5 = *(_DWORD *)(a3 + 8)) != 0
      ? (result = ConvertInterfaceIndexToLuid(v5, (PNET_LUID)a3))
      : (result = ConvertInterfaceGuidToLuid((const GUID *)(a3 + 12), (PNET_LUID)a3)),
        result >= 0) )
  {
    GetCurrentThreadCompartmentId();
    v9.Value = *(ULONG64 *)a3;
    result = NsiGetAllParameters(1LL, &NPI_MS_NDIS_MODULEID, 0LL, &v9, 8, v13, 1092, v12, 216, v11, 600);
    if ( result >= 0 )
    {
      FillIfEntryWithInterfaceInfo(a3, (__int64)v13, (__int64)v12, (__int64)v11);
      if ( *(_DWORD *)(a3 + 1128) == 131 )
      {
        v6 = FamilyTable;
        v7 = 2LL;
        do
        {
          ModuleIdFromFamily = GetModuleIdFromFamily(*v6);
          if ( (int)NsiGetAllParameters(1LL, ModuleIdFromFamily, 7LL, a3, 8, 0LL, 0, 0LL, 0, v10, 32) >= 0 )
            *(_DWORD *)(a3 + 1132) = v10[1];
          ++v6;
          --v7;
        }
        while ( v7 );
      }
      return 0;
    }
  }
  return result;
}
