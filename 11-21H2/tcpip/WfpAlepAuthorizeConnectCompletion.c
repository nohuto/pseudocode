/*
 * XREFs of WfpAlepAuthorizeConnectCompletion @ 0x1C015CC50
 * Callers:
 *     <none>
 * Callees:
 *     WfpGetProfileIdFromInterface @ 0x1C001CB90 (WfpGetProfileIdFromInterface.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0063FD4 (WfpAleReauthorizeOutboundConnection.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     WfpAleSecureSocketAdd @ 0x1C0159510 (WfpAleSecureSocketAdd.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C015CA40 (WfpAlepAuthorizeCompletionCommon.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizeConnectCompletion(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int ProfileIdFromInterface; // eax
  __int64 v5; // rcx
  int v6; // r8d
  unsigned __int16 v7; // dx
  PSLIST_ENTRY result; // rax
  __int64 v9; // rdi
  unsigned __int64 ListIndex; // rdi
  _OWORD v11[2]; // [rsp+C0h] [rbp-38h] BYREF
  __int64 v12; // [rsp+E0h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 16);
  ProfileIdFromInterface = 0;
  *(_BYTE *)(a1 + 81) = 0;
  v12 = 0LL;
  v5 = *(_QWORD *)(a1 + 256);
  memset(v11, 0, sizeof(v11));
  if ( v5 )
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(v5, a2, *(_QWORD *)(a1 + 224), *(_QWORD *)(a1 + 264), 0LL);
  v6 = *(_DWORD *)(v2 + 40);
  v7 = *(_WORD *)(v2 + 60);
  *(_DWORD *)(v2 + 332) = ProfileIdFromInterface;
  result = (PSLIST_ENTRY)WfpAleReauthorizeOutboundConnection(
                           v2,
                           v7,
                           v6,
                           0LL,
                           0,
                           *(_QWORD *)(a1 + 224),
                           *(_WORD *)(a1 + 232),
                           (unsigned int *)(a1 + 234),
                           *(_WORD *)(a1 + 250),
                           *(_SLIST_ENTRY **)(v2 + 96),
                           0LL,
                           a1,
                           0,
                           0,
                           *(unsigned int **)(a1 + 256),
                           0,
                           16,
                           0,
                           *(_QWORD *)(a1 + 264),
                           0LL,
                           0LL,
                           *(_QWORD *)(v2 + 448),
                           (__int64)v11);
  if ( (_DWORD)result != 259 )
  {
    v9 = *(_QWORD *)(a1 + 16);
    if ( (int)result < 0
      || (*(_DWORD *)(v9 + 48) & 0x4000) == 0
      || (result = (PSLIST_ENTRY)WfpAleSecureSocketAdd(
                                   v9,
                                   *(_WORD *)(v9 + 60),
                                   (__int64)WfpAlepAuthorizeConnectSecureCompletion,
                                   (_SLIST_ENTRY *)a1,
                                   0LL),
          (int)result < 0) )
    {
      _InterlockedAnd((volatile signed __int32 *)(v9 + 48), 0xFFFF7FFF);
      WfpAlepAuthorizeCompletionCommon(a1, (unsigned int)result);
      ListIndex = PplpRetrieveListIndex((__int64)authorizeContextPPLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
      ++*(_DWORD *)(ListIndex + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
      {
        return ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, (PSLIST_ENTRY)a1);
      }
      else
      {
        ++*(_DWORD *)(ListIndex + 32);
        return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(__int64, unsigned __int64))(ListIndex + 56))(a1, ListIndex);
      }
    }
  }
  return result;
}
