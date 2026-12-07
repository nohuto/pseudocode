/*
 * XREFs of ?ndisOidPrePMWOLPatternList@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisQueryWakeUpPatternList@@YAHPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisQueryWolPatternList@@YAHPEAU_SINGLE_LIST_ENTRY@@PEAU_NDIS_OID_REQUEST@@@Z
 *     WPP_RECORDER_SF_qqq
 *     WPP_RECORDER_SF_qqqL
 */

char __fastcall ndisOidPrePMWOLPatternList(struct _NDIS_REQ_TRACKER *a1)
{
  struct _NDIS_MINIPORT_BLOCK *v1; // rbp
  __int64 v3; // r14
  char v4; // bl
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  int v10; // ecx
  struct _SINGLE_LIST_ENTRY *Next; // rcx
  int WakeUpPatternList; // eax
  char v14[4]; // [rsp+40h] [rbp-28h]

  v1 = *(struct _NDIS_MINIPORT_BLOCK **)a1;
  v3 = *((_QWORD *)a1 + 3);
  v4 = 0;
  v5 = *((_QWORD *)a1 + 4);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x58u,
      (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
      v1,
      v3,
      v5);
  }
  v6 = *((_QWORD *)a1 + 3);
  if ( v6
    && (v7 = *(_QWORD *)(v6 + 24), *(_BYTE *)(v7 + 56) <= 6u)
    && (*(_BYTE *)(v7 + 56) != 6 || *(_BYTE *)(v7 + 57) < 0x14u)
    || (v8 = *((_QWORD *)a1 + 1)) != 0
    && !_bittest((const signed __int32 *)(v5 + 88), 0xEu)
    && (v9 = *(_QWORD *)(v8 + 16), *(_BYTE *)(v9 + 100) <= 6u)
    && (*(_BYTE *)(v9 + 100) != 6 || *(_BYTE *)(v9 + 101) < 0x14u)
    || (v10 = *(_DWORD *)(v5 + 4), (v10 & 0xFFFFFFFD) != 0) )
  {
    *((_DWORD *)a1 + 10) = -1073741637;
LABEL_30:
    v4 = 1;
    goto LABEL_31;
  }
  if ( v6 && !v10 )
  {
    Next = *(struct _SINGLE_LIST_ENTRY **)(v3 + 504);
    goto LABEL_28;
  }
  if ( v8 && !_bittest((const signed __int32 *)(v5 + 88), 0xEu) && !v10 )
  {
    Next = *(struct _SINGLE_LIST_ENTRY **)(v8 + 712);
    goto LABEL_28;
  }
  if ( !*((_QWORD *)a1 + 2) && *(_QWORD *)a1 )
  {
    if ( v1->MajorNdisVersion <= 6u && (v1->MajorNdisVersion != 6 || v1->MinorNdisVersion < 0x14u) )
    {
      *(_DWORD *)(v5 + 32) = -50265851;
      WakeUpPatternList = ndisQueryWakeUpPatternList(0LL, v1, (struct _NDIS_OID_REQUEST *)v5);
LABEL_29:
      *((_DWORD *)a1 + 10) = WakeUpPatternList;
      goto LABEL_30;
    }
    Next = v1->WOLPatternList.Next;
LABEL_28:
    WakeUpPatternList = ndisQueryWolPatternList(Next, (struct _NDIS_OID_REQUEST *)v5);
    goto LABEL_29;
  }
LABEL_31:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v14 = *((_DWORD *)a1 + 10);
    WPP_RECORDER_SF_qqqL(
      WPP_GLOBAL_Control->AutoLogContext,
      v6,
      0xBu,
      0x59u,
      (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
      v1,
      v3,
      v5,
      *(_DWORD *)v14);
  }
  return v4;
}
