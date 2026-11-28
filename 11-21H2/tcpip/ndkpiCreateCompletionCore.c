/*
 * XREFs of ndkpiCreateCompletionCore @ 0x1C01BF14C
 * Callers:
 *     NdkpiCreateCompletion @ 0x1C01BC0D0 (NdkpiCreateCompletion.c)
 *     NdkpiCreateConnector @ 0x1C01BC0F0 (NdkpiCreateConnector.c)
 *     NdkpiCreateCq @ 0x1C01BC230 (NdkpiCreateCq.c)
 *     NdkpiCreateListener @ 0x1C01BC3E0 (NdkpiCreateListener.c)
 *     NdkpiCreateMr @ 0x1C01BC550 (NdkpiCreateMr.c)
 *     NdkpiCreateMw @ 0x1C01BC6A0 (NdkpiCreateMw.c)
 *     NdkpiCreatePd @ 0x1C01BC7E0 (NdkpiCreatePd.c)
 *     NdkpiCreateQp @ 0x1C01BC920 (NdkpiCreateQp.c)
 *     NdkpiCreateQpWithSrq @ 0x1C01BCB20 (NdkpiCreateQpWithSrq.c)
 *     NdkpiCreateSharedEndpoint @ 0x1C01BCD10 (NdkpiCreateSharedEndpoint.c)
 *     NdkpiCreateSrq @ 0x1C01BCE70 (NdkpiCreateSrq.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqpqq_EtwWriteTransfer @ 0x1C01BA85C (McTemplateK0pqpqq_EtwWriteTransfer.c)
 */

void __fastcall ndkpiCreateCompletionCore(PSLIST_ENTRY ListEntry, __int64 a2, __int64 a3, char a4)
{
  int v6; // esi
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  __int64 (__fastcall **v17)(); // rax
  unsigned __int64 ListIndex; // rbx
  unsigned __int128 Next; // [rsp+40h] [rbp-38h] BYREF

  v6 = a2;
  if ( dword_1C02117B4 )
  {
    Next = 0LL;
    if ( (byte_1C0219087 & 0x10) != 0 )
    {
      Next = (unsigned __int64)ListEntry[1].Next;
      McTemplateK0pqpqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, a2, (const GUID *)&Next);
    }
  }
  if ( v6 >= 0 )
  {
    v8 = *(_DWORD *)(a3 + 4);
    *(_QWORD *)(a3 + 8) = ListEntry;
    v9 = v8 - 2;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            v13 = v12 - 1;
            if ( v13 )
            {
              v14 = v13 - 1;
              if ( v14 )
              {
                v15 = v14 - 1;
                if ( v15 )
                {
                  v16 = v15 - 1;
                  if ( v16 )
                  {
                    if ( v16 != 1 )
                      goto LABEL_24;
                    *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
                    v17 = NdkpiSrqDispatch;
                  }
                  else
                  {
                    *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
                    v17 = NdkpiListenerDispatch;
                  }
                }
                else
                {
                  *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
                  v17 = NdkpiConnectorDispatch;
                }
              }
              else
              {
                *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
                v17 = NdkpiSharedEndpointDispatch;
              }
            }
            else
            {
              *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
              v17 = NdkpiPdDispatch;
            }
          }
          else
          {
            *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
            v17 = NdkpiMwDispatch;
          }
        }
        else
        {
          *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
          v17 = NdkpiMrDispatch;
        }
      }
      else
      {
        *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
        v17 = NdkpiCqDispatch;
      }
    }
    else
    {
      *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
      v17 = NdkpiQpDispatch;
    }
    *(_QWORD *)(a3 + 40) = v17;
LABEL_24:
    if ( !a4 )
      (*((void (__fastcall **)(_SLIST_ENTRY *, _QWORD, __int64))&ListEntry->Next + 1))(
        ListEntry[1].Next,
        (unsigned int)v6,
        a3);
    return;
  }
  if ( !a4 )
    (*((void (__fastcall **)(_SLIST_ENTRY *, _QWORD, __int64))&ListEntry->Next + 1))(
      ListEntry[1].Next,
      (unsigned int)v6,
      a3);
  ListIndex = PplpRetrieveListIndex((__int64)FlpRequestBlockPool, HIDWORD(KeGetPcr()[1].LockArray));
  ++*(_DWORD *)(ListIndex + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, ListEntry);
  }
  else
  {
    ++*(_DWORD *)(ListIndex + 32);
    (*(void (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(ListIndex + 56))(ListEntry, ListIndex);
  }
}
