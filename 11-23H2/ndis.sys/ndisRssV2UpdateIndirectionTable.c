/*
 * XREFs of ?ndisRssV2UpdateIndirectionTable@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     ?ndisSynchronousOidRequestInternal@@YAHPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callees:
 *     ?ndisIovFindVPortByVPortIdInternal@@YAPEAU_NDIS_VPORT_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     WPP_RECORDER_SF_dddD
 *     WPP_RECORDER_SF_dddd
 *     WPP_RECORDER_SF_dddDL
 */

void __fastcall ndisRssV2UpdateIndirectionTable(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_OID_REQUEST *a2)
{
  unsigned int *InformationBuffer; // rax
  __int64 v3; // r8
  struct _NDIS_MINIPORT_BLOCK *v4; // r13
  __int64 v5; // rdx
  _NDIS_RECEIVE_SCALE_PARAMETERS *Next; // rbx
  struct _NDIS_MINIPORT_BLOCK *v7; // r12
  char *v8; // rdi
  unsigned __int16 v9; // ax
  __int64 v10; // rbp
  unsigned int v11; // r10d
  int v12; // r11d
  int v13; // r14d
  __int64 v14; // r15
  __int16 v15; // r10
  struct _NDIS_MINIPORT_BLOCK *VPortByVPortIdInternal; // rax
  int v17; // r10d
  char v18; // al
  unsigned __int16 v19; // r9
  int v20; // [rsp+20h] [rbp-98h]
  char v21[4]; // [rsp+28h] [rbp-90h]
  unsigned int v22; // [rsp+50h] [rbp-68h]
  unsigned int v23; // [rsp+54h] [rbp-64h]
  __int128 v24; // [rsp+58h] [rbp-60h]
  struct _NDIS_MINIPORT_BLOCK *v25; // [rsp+C0h] [rbp+8h]
  unsigned __int16 i; // [rsp+C8h] [rbp+10h]
  _PROCESSOR_NUMBER v27; // [rsp+D0h] [rbp+18h]
  int v28; // [rsp+D8h] [rbp+20h]

  v25 = a1;
  InformationBuffer = (unsigned int *)a2->DATA.QUERY_INFORMATION.InformationBuffer;
  v3 = 0xFFFFFFFFLL;
  v22 = -1;
  v4 = 0LL;
  v5 = InformationBuffer[4];
  Next = 0LL;
  v7 = 0LL;
  v8 = (char *)InformationBuffer + InformationBuffer[3];
  v23 = v5;
  v9 = 0;
  for ( i = 0; i < v23; ++i )
  {
    v10 = 3LL * v9;
    v11 = *(_DWORD *)&v8[24 * v9 + 4];
    v12 = *(_DWORD *)&v8[24 * v9 + 20];
    v13 = *(_DWORD *)&v8[24 * v9 + 8];
    v14 = *(unsigned __int16 *)&v8[24 * v9 + 12];
    v27 = *(_PROCESSOR_NUMBER *)&v8[24 * v9 + 14];
    v27.Reserved = 0;
    v28 = v12;
    if ( v11 != (_DWORD)v3 )
    {
      if ( v11 )
      {
        v22 = *(_DWORD *)&v8[24 * v9 + 4];
        VPortByVPortIdInternal = ndisIovFindVPortByVPortIdInternal(a1, v11);
        v4 = VPortByVPortIdInternal;
        if ( VPortByVPortIdInternal )
        {
          Next = (_NDIS_RECEIVE_SCALE_PARAMETERS *)VPortByVPortIdInternal->SingleWorkItems[2].Next;
        }
        else
        {
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v21 = v17;
            WPP_RECORDER_SF_dddD(WPP_GLOBAL_Control->AutoLogContext, v5, v3, 0x10u, v20);
            v12 = v28;
          }
          Next = 0LL;
        }
      }
      else
      {
        if ( !v7 )
        {
          v7 = ndisIovFindVPortByVPortIdInternal(a1, 0);
          if ( !v7 && *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v21 &= v5;
            WPP_RECORDER_SF_dddD(WPP_GLOBAL_Control->AutoLogContext, v5, v3, v15 + 15, v20);
            v12 = v28;
            a1 = v25;
          }
        }
        Next = a1->CombinedNdisRSSParameters;
      }
    }
    if ( v12 )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v19 = 19;
        goto LABEL_34;
      }
    }
    else
    {
      v3 = 1LL;
      v18 = v13 & 1;
      if ( Next || v18 )
      {
        if ( (v13 & 2) != 0 )
        {
          Next->DefaultProcessorNumber = v27;
        }
        else if ( v18 )
        {
          *((_QWORD *)&v24 + 1) = v27.Group;
          *(_QWORD *)&v24 = 1LL << v27.Number;
          if ( *(_DWORD *)&v8[8 * v10 + 4] )
          {
            if ( v4 )
            {
              *(_OWORD *)&v4->EthRxCompleteHandler = v24;
            }
          }
          else if ( v7 )
          {
            *(_OWORD *)&v7->EthRxCompleteHandler = v24;
          }
        }
        else if ( (unsigned int)v14 >= Next->IndirectionTableSize >> 2 )
        {
          v5 = (__int64)&WPP_RECORDER_INITIALIZED;
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v21 = *(_DWORD *)&v8[8 * v10 + 4];
            WPP_RECORDER_SF_dddd(WPP_GLOBAL_Control->AutoLogContext, (__int64)&WPP_RECORDER_INITIALIZED, 1LL, 0LL, v20);
          }
          *(_DWORD *)&v8[8 * v10 + 20] = -1073741811;
        }
        else
        {
          *(_PROCESSOR_NUMBER *)((char *)&Next->Header + 4 * v14 + Next->IndirectionTableOffset) = v27;
        }
        goto LABEL_35;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v19 = 17;
LABEL_34:
        WPP_RECORDER_SF_dddDL(WPP_GLOBAL_Control->AutoLogContext, v5, v3, v19, v20, *(_DWORD *)&v8[8 * v10 + 4]);
      }
    }
LABEL_35:
    a1 = v25;
    v9 = i + 1;
    v3 = v22;
  }
}
