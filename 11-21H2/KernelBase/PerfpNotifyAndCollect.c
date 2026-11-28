/*
 * XREFs of PerfpNotifyAndCollect @ 0x1801385AC
 * Callers:
 *     PerfpNotificationCallback @ 0x1800CE5D0 (PerfpNotificationCallback.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     StmAllocateFlat @ 0x1800CE6EC (StmAllocateFlat.c)
 *     McTemplateU0jqzq_EtwEventWriteTransfer @ 0x18013746C (McTemplateU0jqzq_EtwEventWriteTransfer.c)
 *     McTemplateU0jx_EtwEventWriteTransfer @ 0x180137530 (McTemplateU0jx_EtwEventWriteTransfer.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x1801375A4 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     PerfpAddQueryItemToStream @ 0x1801377B4 (PerfpAddQueryItemToStream.c)
 *     PerfpFreeQuery @ 0x180138238 (PerfpFreeQuery.c)
 *     PerfpGetOrCreateQuery @ 0x18013830C (PerfpGetOrCreateQuery.c)
 *     PerfpReplyNotification @ 0x1801389F0 (PerfpReplyNotification.c)
 *     StmInitialize @ 0x180138EFC (StmInitialize.c)
 */

__int64 __fastcall PerfpNotifyAndCollect(__int64 a1, _QWORD *a2, unsigned __int16 a3)
{
  _QWORD *v3; // rsi
  _RTL_SRWLOCK *v4; // r14
  int v6; // ebx
  ULONG v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  ULONG ItemToStream; // edi
  __int64 (__fastcall *v13)(__int64, _QWORD, _QWORD); // rax
  ULONG v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  _QWORD *i; // r14
  __int64 (__fastcall *v19)(__int64, _QWORD, _QWORD); // rax
  unsigned int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r14
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned int v28; // eax
  __int64 v29; // rcx
  _QWORD *v30; // rax
  __int64 v32[5]; // [rsp+30h] [rbp-40h] BYREF
  void (__fastcall *v33)(__int64, __int64); // [rsp+58h] [rbp-18h]
  __int64 v34; // [rsp+60h] [rbp-10h]
  __int64 v35; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v36; // [rsp+C0h] [rbp+50h] BYREF

  v3 = *(_QWORD **)(a1 + 176);
  v4 = (_RTL_SRWLOCK *)(a1 + 128);
  v35 = 0LL;
  v6 = a3;
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 128));
  v8 = PerfpGetOrCreateQuery(&v35, a1, a2, v6);
  v11 = v35;
  ItemToStream = v8;
  if ( !v8 )
  {
    v13 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD))v3[7];
    if ( !v13 )
      goto LABEL_8;
    if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
    {
      McTemplateU0jqzq_EtwEventWriteTransfer(
        v10,
        v9,
        *(_QWORD *)(a1 + 176) + 16LL,
        5,
        *(const wchar_t **)(v35 + 16),
        *(_DWORD *)(v35 + 24));
      v13 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD))v3[7];
    }
    v14 = v13(5LL, *(_QWORD *)(v11 + 16), *(unsigned int *)(v11 + 24));
    ItemToStream = v14;
    if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
      McTemplateU0q_EtwEventWriteTransfer(v15, &PostCallback, v14);
    if ( !ItemToStream )
    {
LABEL_8:
      StmInitialize((unsigned int)v32, v9, v3[4], v3[5], v3[6]);
      ItemToStream = 0;
      for ( i = *(_QWORD **)(v11 + 40); i != (_QWORD *)(v11 + 40); i = (_QWORD *)*i )
      {
        ItemToStream = PerfpAddQueryItemToStream((__int64)v32, (__int64)i);
        if ( ItemToStream )
          break;
      }
      v19 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD))v3[7];
      if ( v19 )
      {
        if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
        {
          McTemplateU0jqzq_EtwEventWriteTransfer(
            v17,
            v16,
            (__int64)(v3 + 2),
            6,
            *(const wchar_t **)(v11 + 16),
            *(_DWORD *)(v11 + 24));
          v19 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD))v3[7];
        }
        v20 = v19(6LL, *(_QWORD *)(v11 + 16), *(unsigned int *)(v11 + 24));
        if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
          McTemplateU0q_EtwEventWriteTransfer(v21, &PostCallback, v20);
      }
      if ( ItemToStream )
      {
        while ( 1 )
        {
          v22 = v32[0];
          if ( (__int64 *)v32[0] == v32 )
            break;
          if ( *(__int64 **)(v32[0] + 8) != v32 )
            goto LABEL_41;
          v23 = *(_QWORD *)v32[0];
          if ( *(_QWORD *)(*(_QWORD *)v32[0] + 8LL) != v32[0] )
            goto LABEL_41;
          v32[0] = *(_QWORD *)v32[0];
          *(_QWORD *)(v23 + 8) = v32;
          v33(v22, v34);
        }
      }
      else
      {
        v25 = StmAllocateFlat(&v36, (__int64)v32);
        while ( 1 )
        {
          v26 = v32[0];
          if ( (__int64 *)v32[0] == v32 )
            break;
          if ( *(__int64 **)(v32[0] + 8) != v32 )
            goto LABEL_41;
          v27 = *(_QWORD *)v32[0];
          if ( *(_QWORD *)(*(_QWORD *)v32[0] + 8LL) != v32[0] )
            goto LABEL_41;
          v32[0] = *(_QWORD *)v32[0];
          *(_QWORD *)(v27 + 8) = v32;
          v33(v26, v34);
        }
        if ( v25 )
        {
          if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 8) != 0 )
            McTemplateU0jx_EtwEventWriteTransfer(v32[0], v24, (__int64)(v3 + 2), *a2);
          ItemToStream = PerfpReplyNotification(a1, 0LL, v25, v36);
          ((void (__fastcall *)(__int64, _QWORD))v3[5])(v25, v3[6]);
        }
        else
        {
          ItemToStream = 14;
        }
      }
      v4 = (_RTL_SRWLOCK *)(a1 + 128);
    }
  }
  if ( v11 )
  {
    v28 = *(_DWORD *)(a1 + 152);
    if ( v28 > 0x14 || !*(_DWORD *)(v11 + 36) && !*(_DWORD *)(v11 + 32) )
    {
      *(_DWORD *)(a1 + 152) = v28 - 1;
      v29 = *(_QWORD *)v11;
      if ( *(_QWORD *)(*(_QWORD *)v11 + 8LL) != v11 || (v30 = *(_QWORD **)(v11 + 8), *v30 != v11) )
LABEL_41:
        __fastfail(3u);
      *v30 = v29;
      *(_QWORD *)(v29 + 8) = v30;
      PerfpFreeQuery((__int64)v3, v11);
    }
  }
  RtlReleaseSRWLockExclusive(v4);
  return ItemToStream;
}
