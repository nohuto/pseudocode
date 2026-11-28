/*
 * XREFs of RssResetInitialStateUnderLock @ 0x1C0277318
 * Callers:
 *     RssWorkQueueRoutine @ 0x1C02782D0 (RssWorkQueueRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C0141794 (McTemplateK0qq_EtwWriteTransfer.c)
 *     RssNotifyPrimaryAdapterChange @ 0x1C01C93C0 (RssNotifyPrimaryAdapterChange.c)
 *     RssResetInitialStateHelper @ 0x1C0276D14 (RssResetInitialStateHelper.c)
 */

_BYTE *RssResetInitialStateUnderLock()
{
  unsigned int v0; // esi
  __int64 *v1; // rbx
  __int64 *v2; // rdi
  int v3; // eax
  _BYTE *result; // rax
  unsigned int v5; // edi
  char v6; // cl
  unsigned __int64 v7; // rbx
  __int64 v8; // rdx
  unsigned int v9; // r9d
  __int64 v10; // [rsp+20h] [rbp-38h]
  GUID v11; // [rsp+30h] [rbp-28h] BYREF

  v0 = RssActiveProcessorCount;
  v1 = (__int64 *)RssAdapterList;
  byte_1C0222E60 = byte_1C0222E60 == 0;
  while ( v1 != &RssAdapterList )
  {
    v2 = v1;
    v1 = (__int64 *)*v1;
    if ( ((*((_DWORD *)v2 + 33) - 2) & 0xFFFFFFFD) != 0 )
    {
      RtlClearAllBits((PRTL_BITMAP)(v2 + 5));
      *((_DWORD *)v2 + 14) = 0;
    }
  }
  v3 = RssResetInitialStateHelper(2, v0);
  result = (_BYTE *)RssResetInitialStateHelper(1, v0 - v3);
  v5 = 0;
  if ( RssMaxProcessorCount )
  {
    v6 = byte_1C0222E60;
    do
    {
      result = RssProcessorBlocks;
      v7 = (unsigned __int64)v5 << 6;
      if ( *((_BYTE *)RssProcessorBlocks + v7 + 39) != v6 )
      {
        v8 = *(_QWORD *)((char *)RssProcessorBlocks + v7 + 24);
        if ( v8 )
        {
          if ( dword_1C021A774 == 1 )
          {
            v11 = 0LL;
            if ( (byte_1C0221747 & 4) != 0 )
            {
              v9 = *(_DWORD *)(v8 + 104);
              *(_QWORD *)&v11.Data1 = (char *)&RssStartedModules + 1;
              *(_QWORD *)v11.Data4 = v9;
              LODWORD(v10) = v5;
              McTemplateK0qq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &RSS_PROCESSOR_UNASSIGNMENT,
                &v11,
                v9,
                v10);
            }
          }
          RssNotifyPrimaryAdapterChange(v5, 0);
          result = RssProcessorBlocks;
          v6 = byte_1C0222E60;
          *(_QWORD *)((char *)RssProcessorBlocks + v7 + 24) = 0LL;
          *(_QWORD *)&result[v7] = 0LL;
          *(_QWORD *)&result[v7 + 8] = 0LL;
          result[v7 + 38] = 0;
          result[v7 + 40] = 0;
        }
        result[v7 + 39] = v6;
      }
      ++v5;
    }
    while ( v5 < RssMaxProcessorCount );
  }
  return result;
}
