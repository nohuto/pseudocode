/*
 * XREFs of WfpAlepAuthorizePortSecureCompletion @ 0x1C016B580
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     WfpAleAuthorizePort @ 0x1C004BC98 (WfpAleAuthorizePort.c)
 *     WfpAleSecureSocketAdd @ 0x1C0167BC0 (WfpAleSecureSocketAdd.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C016AE80 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepAuthorizePortUpdateEndpoint @ 0x1C016B68C (WfpAlepAuthorizePortUpdateEndpoint.c)
 */

void __fastcall WfpAlepAuthorizePortSecureCompletion(__int64 Entry, unsigned int a2)
{
  __int64 v2; // rdi
  __int16 v5; // r9
  __int16 v6; // r8
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  int v12; // [rsp+20h] [rbp-28h]
  __int64 v13; // [rsp+28h] [rbp-20h]
  __int64 v14; // [rsp+30h] [rbp-18h]
  __int64 v15; // [rsp+38h] [rbp-10h]

  v2 = *(_QWORD *)(Entry + 16);
  WfpAlepAuthorizePortUpdateEndpoint(Entry);
  v5 = *(_WORD *)(Entry + 228);
  if ( *(_WORD *)(Entry + 226) == v5 )
  {
    WfpAlepAuthorizeCompletionCommon(Entry, a2);
    _InterlockedAnd((volatile signed __int32 *)(v2 + 48), 0xFFFF7FFF);
LABEL_9:
    ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                               (__int64)authorizeContextPPLookasideList,
                                               HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, (PVOID)Entry);
    return;
  }
  v6 = *(_WORD *)(Entry + 224);
  v7 = *(_QWORD *)(Entry + 216);
  v15 = *(_QWORD *)(Entry + 232);
  v14 = *(_QWORD *)(Entry + 32);
  v13 = *(_QWORD *)(Entry + 40);
  *(_WORD *)(Entry + 226) = v5;
  v8 = WfpAleAuthorizePort(v2, v7, v6, v5, v12, v13, v14, v15);
  v9 = (unsigned int)v8;
  if ( v8 != 259 )
  {
    if ( v8 < 0
      || (v10 = *(_QWORD *)(Entry + 16), (*(_DWORD *)(v10 + 48) & 0x4000) == 0)
      || *(_DWORD *)(v10 + 40) != 17
      || (v9 = WfpAleSecureSocketAdd(
                 v10,
                 *(_WORD *)(Entry + 226),
                 (__int64)WfpAlepAuthorizePortSecureCompletion,
                 Entry,
                 0LL),
          (int)v9 < 0) )
    {
      WfpAlepAuthorizeCompletionCommon(Entry, v9);
      goto LABEL_9;
    }
  }
}
