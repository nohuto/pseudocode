/*
 * XREFs of MmQueryMemoryListInformation
 * Callers:
 *     EtwpLogMemInfo
 *     ExpQuerySystemInformation
 *     PfpMemoryListQuery
 *     PfpPfnPrioRequest
 *     PfpPrefetchDirectoryStream
 *     PfpPrefetchFilesTrickle
 *     PfpPrefetchPrivatePages
 *     PfpUpdateRepurposedByPrefetch
 *     PfpVolumePrefetchMetadata
 *     PfSnCheckActionsNeeded
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MiPartitionObjectToPartition
 *     MiQueryMemoryListInformation
 *     PsDereferencePartition
 */

__int64 __fastcall MmQueryMemoryListInformation(
        void **BugCheckParameter2,
        _OWORD *a2,
        unsigned int a3,
        __int64 a4,
        _DWORD *a5)
{
  void ***v8; // rax
  void ***v9; // rbx
  _OWORD *v10; // r14
  _BYTE v12[8]; // [rsp+20h] [rbp-F8h] BYREF
  void ***v13; // [rsp+28h] [rbp-F0h]
  _DWORD *v14; // [rsp+30h] [rbp-E8h]
  _OWORD v15[11]; // [rsp+40h] [rbp-D8h] BYREF

  v14 = a5;
  memset(v15, 0, sizeof(v15));
  v12[0] = 0;
  *a5 = 0;
  if ( a3 < 0xB0 )
  {
    *a5 = 176;
    return 3221225476LL;
  }
  else
  {
    v8 = MiPartitionObjectToPartition(BugCheckParameter2, 0, v12);
    v9 = v8;
    v13 = v8;
    if ( v8 )
    {
      MiQueryMemoryListInformation(v8, (unsigned __int64 *)v15);
      *a2 = v15[0];
      a2[1] = v15[1];
      a2[2] = v15[2];
      a2[3] = v15[3];
      a2[4] = v15[4];
      a2[5] = v15[5];
      a2[6] = v15[6];
      v10 = a2 + 8;
      *(v10 - 1) = v15[7];
      *v10 = v15[8];
      v10[1] = v15[9];
      v10[2] = v15[10];
      *a5 = 176;
      if ( v12[0] )
      {
        PsDereferencePartition((__int64)v9[25]);
      }
      return 0LL;
    }
    else
    {
      return 3221226656LL;
    }
  }
}
