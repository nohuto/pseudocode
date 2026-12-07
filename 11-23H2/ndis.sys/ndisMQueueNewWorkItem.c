/*
 * XREFs of ?ndisMQueueNewWorkItem@@YAHPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_WORK_ITEM_TYPE@@PEAXP6AX22@Z@Z
 * Callers:
 *     NdisIMQueueMiniportCallback
 * Callees:
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qLq
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisMQueueNewWorkItem(
        struct _NDIS_MINIPORT_BLOCK *a1,
        enum _NDIS_WORK_ITEM_TYPE a2,
        _SINGLE_LIST_ENTRY *a3,
        _SINGLE_LIST_ENTRY *a4)
{
  _SINGLE_LIST_ENTRY *Pool2; // rax
  __int64 v8; // rdx
  _SINGLE_LIST_ENTRY *v9; // rbx
  unsigned int v10; // ebx
  char v12[8]; // [rsp+30h] [rbp-28h]

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xCu,
      0x2Du,
      (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
      a1,
      a3);
  }
  Pool2 = (_SINGLE_LIST_ENTRY *)ExAllocatePool2(
                                  POOL_FLAG_NON_PAGED,
                                  (((unsigned __int128)-(__int128)(unsigned __int64)a4 >> 64) & 8) + 24,
                                  'iwDN');
  v9 = Pool2;
  if ( Pool2 )
  {
    Pool2[2].Next = a3;
    LODWORD(Pool2[1].Next) = 6;
    if ( a4 )
    {
      Pool2[3].Next = a4;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v12 = 6;
      WPP_RECORDER_SF_qLq(
        WPP_GLOBAL_Control->AutoLogContext,
        v8,
        0xCu,
        0x2Fu,
        (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
        Pool2,
        *(_QWORD *)v12,
        a3);
    }
    v9->Next = (_SINGLE_LIST_ENTRY *)a1->WorkQueue[6];
    a1->WorkQueue[6].Next = v9;
    v10 = 0;
  }
  else
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xCu,
        0x2Eu,
        (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
        a1);
    }
    v10 = -1073741823;
  }
  if ( (a1->Flags & 0x48000) == 0x8000 && !v10 )
  {
    KeInsertQueueDpc(&a1->DeferredDpc, 0LL, 0LL);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xCu,
      0x30u,
      (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
      a1,
      a3);
  }
  return v10;
}
