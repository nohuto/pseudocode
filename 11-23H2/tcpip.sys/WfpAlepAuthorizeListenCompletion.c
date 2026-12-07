/*
 * XREFs of WfpAlepAuthorizeListenCompletion
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex
 *     WfpAlepAuthorizeCompletionCommon
 *     WfpAlepReauthorizeOrReclassifyListen
 *     WfpAleSecureSocketAdd
 */

void __fastcall WfpAlepAuthorizeListenCompletion(_OWORD *Entry)
{
  __int16 v1; // r8
  __int64 v3; // rdx
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  _LOOKASIDE_LIST_EX *ListIndex; // rax

  v1 = *((_WORD *)Entry + 112);
  v3 = *((_QWORD *)Entry + 27);
  *((_BYTE *)Entry + 81) = 0;
  v4 = WfpAlepReauthorizeOrReclassifyListen(*((_QWORD *)Entry + 2), v3, v1, Entry, 0);
  v5 = (unsigned int)v4;
  if ( v4 != 259 )
  {
    if ( v4 < 0 )
    {
      goto LABEL_8;
    }
    v6 = *((_QWORD *)Entry + 2);
    if ( (*(_DWORD *)(v6 + 48) & 0x4000) == 0 )
    {
      goto LABEL_8;
    }
    v7 = *((_QWORD *)Entry + 27);
    if ( v7 )
    {
      if ( (*(_DWORD *)(v6 + 52) & 0x10) == 0 )
      {
        *(_QWORD *)(v6 + 472) = v7;
      }
    }
    *(_WORD *)(v6 + 62) = *((_WORD *)Entry + 112);
    v5 = WfpAleSecureSocketAdd(
           *((_QWORD *)Entry + 2),
           *(_WORD *)(*((_QWORD *)Entry + 2) + 60LL),
           (__int64)WfpAlepAuthorizeListenSecureCompletion,
           (__int64)Entry,
           0LL);
    if ( (int)v5 < 0 )
    {
LABEL_8:
      WfpAlepAuthorizeCompletionCommon((__int64)Entry, v5);
      ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                          (__int64)authorizeContextPPLookasideList,
                                          HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(ListIndex, Entry);
    }
  }
}
