/*
 * XREFs of ConvertInterfaceGuidToLuid @ 0x1C01C8504
 * Callers:
 *     InternalGetIfEntry2Ex @ 0x1C01C7FF4 (InternalGetIfEntry2Ex.c)
 *     IpsLbHandleInitialInterfaceNotification @ 0x1C01D202C (IpsLbHandleInitialInterfaceNotification.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall ConvertInterfaceGuidToLuid(const GUID *InterfaceGuid, PNET_LUID InterfaceLuid)
{
  unsigned int v2; // ebx
  NTSTATUS Table; // edi
  __int64 v7; // r10
  __int64 v8; // r9
  __int64 v9; // rcx
  ULONG64 v10; // rax
  char v11; // [rsp+60h] [rbp-28h]
  unsigned int v12; // [rsp+90h] [rbp+8h] BYREF
  __int64 v13; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+20h] BYREF

  v2 = 0;
  v13 = 0LL;
  v14 = 0LL;
  v12 = 0;
  if ( !InterfaceGuid || !InterfaceLuid )
    return -1073741811;
  v11 = 0;
  Table = NsiAllocateAndGetTable(1LL, &NPI_MS_NDIS_MODULEID, 1LL, &v13, 8, 0LL, 0, 0LL, 0, &v14, 568, &v12, v11);
  if ( Table >= 0 )
  {
    v7 = v13;
    v8 = v14;
    if ( v12 )
    {
      while ( 1 )
      {
        v9 = 568LL * v2;
        if ( *(_DWORD *)(v9 + v14 + 536) == InterfaceGuid->Data1
          && *(_DWORD *)(v9 + v14 + 540) == *(_DWORD *)&InterfaceGuid->Data2
          && *(_DWORD *)(v9 + v14 + 544) == *(_DWORD *)InterfaceGuid->Data4
          && *(_DWORD *)(v9 + v14 + 548) == *(_DWORD *)&InterfaceGuid->Data4[4] )
        {
          break;
        }
        if ( ++v2 >= v12 )
          goto LABEL_12;
      }
      v10 = *(_QWORD *)(v13 + 8LL * v2);
    }
    else
    {
LABEL_12:
      v10 = 0LL;
      Table = -1073741811;
    }
    InterfaceLuid->Value = v10;
    NsiFreeTable(v7, 0LL, 0LL, v8);
  }
  else
  {
    InterfaceLuid->Value = 0LL;
  }
  return Table;
}
