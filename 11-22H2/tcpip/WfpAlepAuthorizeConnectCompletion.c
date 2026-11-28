/*
 * XREFs of WfpAlepAuthorizeConnectCompletion @ 0x1C016B080
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0054F48 (WfpAleReauthorizeOutboundConnection.c)
 *     WfpGetProfileIdFromInterface @ 0x1C005E978 (WfpGetProfileIdFromInterface.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     WfpAleSecureSocketAdd @ 0x1C0167BC0 (WfpAleSecureSocketAdd.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C016AE80 (WfpAlepAuthorizeCompletionCommon.c)
 */

void __fastcall WfpAlepAuthorizeConnectCompletion(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int ProfileIdFromInterface; // eax
  __int64 v5; // rcx
  int v6; // r8d
  int v7; // eax
  __int64 v8; // rdi
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  _OWORD v10[2]; // [rsp+C0h] [rbp-38h] BYREF
  __int64 v11; // [rsp+E0h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 16);
  ProfileIdFromInterface = 0;
  *(_BYTE *)(a1 + 81) = 0;
  v11 = 0LL;
  v5 = *(_QWORD *)(a1 + 256);
  memset(v10, 0, sizeof(v10));
  if ( v5 )
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(v5, a2, *(_QWORD *)(a1 + 224), *(_QWORD *)(a1 + 264), 0LL);
  v6 = *(_DWORD *)(v2 + 40);
  *(_DWORD *)(v2 + 332) = ProfileIdFromInterface;
  v7 = WfpAleReauthorizeOutboundConnection(
         (PKSPIN_LOCK)v2,
         *(_WORD *)(v2 + 60),
         v6,
         0LL,
         0,
         *(_QWORD *)(a1 + 224),
         *(_WORD *)(a1 + 232),
         (unsigned int *)(a1 + 234),
         *(_WORD *)(a1 + 250),
         *(_QWORD *)(v2 + 96),
         0LL,
         a1,
         0,
         0,
         *(_QWORD *)(a1 + 256),
         0,
         16,
         0,
         *(_QWORD *)(a1 + 264),
         0LL,
         0LL,
         *(_QWORD *)(v2 + 448),
         (__int64)v10);
  if ( v7 != 259 )
  {
    v8 = *(_QWORD *)(a1 + 16);
    if ( v7 < 0
      || (*(_DWORD *)(v8 + 48) & 0x4000) == 0
      || (v7 = WfpAleSecureSocketAdd(v8, *(_WORD *)(v8 + 60), (__int64)WfpAlepAuthorizeConnectSecureCompletion, a1, 0LL),
          v7 < 0) )
    {
      _InterlockedAnd((volatile signed __int32 *)(v8 + 48), 0xFFFF7FFF);
      WfpAlepAuthorizeCompletionCommon(a1, (unsigned int)v7);
      ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                                 (__int64)authorizeContextPPLookasideList,
                                                 HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(ListIndex, (PVOID)a1);
    }
  }
}
