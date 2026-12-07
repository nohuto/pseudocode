/*
 * XREFs of StorSetMFNDOperationPrivilege
 * Callers:
 *     StorMFNDChildPFControl
 *     StorMFNDNameSpaceReadWrite
 *     StorMFNDNSPageMapControl
 *     StorQueryMFNDChildPFQueuesState
 *     StorQueryMFNDNamespacePageMap
 *     StorResetMFND
 *     StorSetMFNDChildPFCommandPermission
 *     StorSetMFNDChildPFGlobalProperty
 *     StorSetMFNDChildPFQoS
 *     StorSetMFNDChildPFQueuesState
 *     StorSetMFNDChildPFSettings
 *     StorSetMFNDMigrationQoS
 *     StorSetMFNDOperationInfo
 * Callees:
 *     memset_0
 *     StorLogMFNDSetOperationInfo
 *     StorSendMFNDCommand
 */

__int64 __fastcall StorSetMFNDOperationPrivilege(__int64 a1, char a2)
{
  int v4; // edi
  int v5; // ecx
  char v7; // [rsp+28h] [rbp-80h]
  _OWORD v8[2]; // [rsp+60h] [rbp-48h] BYREF
  unsigned int v9; // [rsp+88h] [rbp-20h]
  unsigned int v10; // [rsp+8Ch] [rbp-1Ch]
  int v11; // [rsp+C0h] [rbp+18h] BYREF

  memset_0(v8, 0, 0x40uLL);
  v11 = 0;
  LODWORD(v8[0]) = 9;
  v9 = v9 & 0xFFFFFF00 | 0xD1;
  v10 = v10 & 0xFFFFFFE1 | (16 * (a2 & 1)) | 1;
  BYTE1(v10) = 0;
  v4 = StorSendMFNDCommand(a1, 0LL, 0LL, 0, v8, v7, 0, 1, 0, 0LL, &v11);
  if ( v4 < 0 )
  {
    StorLogMFNDSetOperationInfo(a1, 0, a2, 1, v11, v4);
  }
  else
  {
    v5 = *(_DWORD *)(a1 + 5960);
    if ( a2 )
    {
      if ( v5 != 1 )
      {
        *(_DWORD *)(a1 + 5960) = 1;
      }
    }
    else if ( v5 )
    {
      *(_DWORD *)(a1 + 5960) = 0;
    }
  }
  return (unsigned int)v4;
}
