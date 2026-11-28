/*
 * XREFs of WfpAlepAuthorizePortCompletion @ 0x1C016C0A0
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     WfpAleAuthorizePort @ 0x1C004C428 (WfpAleAuthorizePort.c)
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1C0086A54 (WfpAlepReauthorizeOrReclassifyPort.c)
 *     WfpAleSecureSocketAdd @ 0x1C0168830 (WfpAleSecureSocketAdd.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C016BAF0 (WfpAlepAuthorizeCompletionCommon.c)
 */

void __fastcall WfpAlepAuthorizePortCompletion(__int64 Entry)
{
  int v2; // eax
  int v3; // r8d
  __int16 v4; // dx
  __int16 v5; // r9
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int16 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  int v14; // [rsp+20h] [rbp-28h]
  __int64 v15; // [rsp+28h] [rbp-20h]
  __int64 v16; // [rsp+30h] [rbp-18h]
  __int64 v17; // [rsp+38h] [rbp-10h]

  v2 = WfpAlepReauthorizeOrReclassifyPort(
         *(_QWORD *)(Entry + 16),
         *(_WORD *)(Entry + 226),
         *(_QWORD *)(Entry + 216),
         *(_WORD *)(Entry + 224),
         Entry,
         0);
  v3 = v2;
  if ( v2 != 259 )
  {
    v4 = *(_WORD *)(Entry + 226);
    v5 = *(_WORD *)(Entry + 228);
    if ( v4 == v5 )
    {
      if ( v2 < 0
        || (v6 = *(_QWORD *)(Entry + 16), (*(_DWORD *)(v6 + 48) & 0x4000) == 0)
        || *(_DWORD *)(v6 + 40) != 17
        || (v3 = WfpAleSecureSocketAdd(v6, v4, (__int64)WfpAlepAuthorizePortSecureCompletion, Entry, 0LL), v3 < 0) )
      {
        v7 = (unsigned int)v3;
LABEL_13:
        WfpAlepAuthorizeCompletionCommon(Entry, v7);
        ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                                   (__int64)authorizeContextPPLookasideList,
                                                   HIDWORD(KeGetPcr()[1].LockArray));
        ExFreeToLookasideListEx(ListIndex, (PVOID)Entry);
      }
    }
    else
    {
      v8 = *(_WORD *)(Entry + 224);
      v9 = *(_QWORD *)(Entry + 216);
      v10 = *(_QWORD *)(Entry + 16);
      v17 = *(_QWORD *)(Entry + 232);
      v16 = *(_QWORD *)(Entry + 32);
      v15 = *(_QWORD *)(Entry + 40);
      *(_WORD *)(Entry + 226) = v5;
      v11 = WfpAleAuthorizePort(v10, v9, v8, v5, v14, v15, v16, v17);
      v7 = (unsigned int)v11;
      if ( v11 != 259 )
      {
        if ( v11 < 0 )
          goto LABEL_13;
        v12 = *(_QWORD *)(Entry + 16);
        if ( (*(_DWORD *)(v12 + 48) & 0x4000) == 0 )
          goto LABEL_13;
        if ( *(_DWORD *)(v12 + 40) != 17 )
          goto LABEL_13;
        v7 = WfpAleSecureSocketAdd(
               v12,
               *(_WORD *)(Entry + 226),
               (__int64)WfpAlepAuthorizePortSecureCompletion,
               Entry,
               0LL);
        if ( (int)v7 < 0 )
          goto LABEL_13;
      }
    }
  }
}
