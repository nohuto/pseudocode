/*
 * XREFs of ndkpiCreateCompletionCore @ 0x1C00BE398
 * Callers:
 *     NdkpiCreateCompletion @ 0x1C00BE380 (NdkpiCreateCompletion.c)
 *     NdkpiCreateCq @ 0x1C00BE500 (NdkpiCreateCq.c)
 *     NdkpiCreateQp @ 0x1C00BEDD0 (NdkpiCreateQp.c)
 *     NdkpiCreatePd @ 0x1C00BF2E0 (NdkpiCreatePd.c)
 *     NdkpiCreateConnector @ 0x1C01C6F70 (NdkpiCreateConnector.c)
 *     NdkpiCreateListener @ 0x1C01C7070 (NdkpiCreateListener.c)
 *     NdkpiCreateMr @ 0x1C01C71C0 (NdkpiCreateMr.c)
 *     NdkpiCreateMw @ 0x1C01C72E0 (NdkpiCreateMw.c)
 *     NdkpiCreateQpWithSrq @ 0x1C01C73E0 (NdkpiCreateQpWithSrq.c)
 *     NdkpiCreateSharedEndpoint @ 0x1C01C75A0 (NdkpiCreateSharedEndpoint.c)
 *     NdkpiCreateSrq @ 0x1C01C76D0 (NdkpiCreateSrq.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqpqq_EtwWriteTransfer @ 0x1C01C611C (McTemplateK0pqpqq_EtwWriteTransfer.c)
 */

void __fastcall ndkpiCreateCompletionCore(_QWORD *Entry, int a2, __int64 a3, char a4)
{
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  __int64 (__fastcall **v11)(); // rax
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  __int128 v19; // [rsp+40h] [rbp-38h] BYREF

  if ( dword_1C021B774 )
  {
    v19 = 0LL;
    if ( (byte_1C0222707 & 0x10) != 0 )
      McTemplateK0pqpqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        a2,
        (unsigned int)&v19,
        Entry[2],
        a2,
        a3,
        a4,
        *(_DWORD *)Entry,
        Entry[2],
        0LL);
  }
  if ( a2 >= 0 )
  {
    v8 = *(_DWORD *)(a3 + 4);
    *(_QWORD *)(a3 + 8) = Entry;
    v9 = v8 - 2;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v12 = v10 - 1;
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
                  v17 = v16 - 1;
                  if ( v17 )
                  {
                    if ( v17 != 1 )
                    {
LABEL_7:
                      if ( !a4 )
                        ((void (__fastcall *)(_QWORD, _QWORD, __int64))Entry[1])(Entry[2], (unsigned int)a2, a3);
                      return;
                    }
                    *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
                    v11 = NdkpiSrqDispatch;
                  }
                  else
                  {
                    *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
                    v11 = NdkpiListenerDispatch;
                  }
                }
                else
                {
                  *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
                  v11 = NdkpiConnectorDispatch;
                }
              }
              else
              {
                *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
                v11 = NdkpiSharedEndpointDispatch;
              }
            }
            else
            {
              *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
              v11 = NdkpiPdDispatch;
            }
          }
          else
          {
            *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
            v11 = NdkpiMwDispatch;
          }
        }
        else
        {
          *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
          v11 = NdkpiMrDispatch;
        }
      }
      else
      {
        *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
        v11 = NdkpiCqDispatch;
      }
    }
    else
    {
      *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
      v11 = NdkpiQpDispatch;
    }
    *(_QWORD *)(a3 + 40) = v11;
    goto LABEL_7;
  }
  if ( !a4 )
    ((void (__fastcall *)(_QWORD, _QWORD, __int64))Entry[1])(Entry[2], (unsigned int)a2, a3);
  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             (__int64)FlpRequestBlockPool,
                                             HIDWORD(KeGetPcr()[1].LockArray));
  ExFreeToLookasideListEx(ListIndex, Entry);
}
