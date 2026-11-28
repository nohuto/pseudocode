/*
 * XREFs of PerfpNotifyAndCollect @ 0x180166D44
 * Callers:
 *     PerfpNotificationCallback @ 0x1800F6A40 (PerfpNotificationCallback.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     PerfpReplyNotification @ 0x1800F6B5C (PerfpReplyNotification.c)
 *     StmAllocateFlat @ 0x1800F6D40 (StmAllocateFlat.c)
 *     McTemplateU0jqzq_EtwEventWriteTransfer @ 0x180165BF0 (McTemplateU0jqzq_EtwEventWriteTransfer.c)
 *     McTemplateU0jx_EtwEventWriteTransfer @ 0x180165CBC (McTemplateU0jx_EtwEventWriteTransfer.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x180165D38 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     PerfpAddQueryItemToStream @ 0x180165F50 (PerfpAddQueryItemToStream.c)
 *     PerfpFreeQuery @ 0x1801669CC (PerfpFreeQuery.c)
 *     PerfpGetOrCreateQuery @ 0x180166AA0 (PerfpGetOrCreateQuery.c)
 *     StmInitialize @ 0x1801674A8 (StmInitialize.c)
 */

__int64 __fastcall PerfpNotifyAndCollect(__int64 a1, _QWORD *a2, unsigned __int16 a3)
{
  _QWORD *v3; // rsi
  _RTL_SRWLOCK *v4; // r14
  int v6; // ebx
  unsigned int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  unsigned int ItemToStream; // edi
  unsigned int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *i; // r14
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r14
  __int64 v24; // rcx
  __int64 v25; // rax
  unsigned int v26; // eax
  __int64 v27; // rcx
  _QWORD *v28; // rax
  __int64 v30[5]; // [rsp+30h] [rbp-40h] BYREF
  void (__fastcall *v31)(__int64, __int64); // [rsp+58h] [rbp-18h]
  __int64 v32; // [rsp+60h] [rbp-10h]
  __int64 v33; // [rsp+B0h] [rbp+40h] BYREF
  int v34; // [rsp+C0h] [rbp+50h] BYREF

  v3 = *(_QWORD **)(a1 + 176);
  v4 = (_RTL_SRWLOCK *)(a1 + 128);
  v6 = a3;
  v33 = 0LL;
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 128));
  v8 = PerfpGetOrCreateQuery(&v33, a1, a2, v6);
  v11 = v33;
  ItemToStream = v8;
  if ( !v8 )
  {
    if ( !v3[7] )
      goto LABEL_8;
    if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
      McTemplateU0jqzq_EtwEventWriteTransfer(
        v10,
        v9,
        *(_QWORD *)(a1 + 176) + 16LL,
        5,
        *(const wchar_t **)(v33 + 16),
        *(_DWORD *)(v33 + 24));
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))v3[7])(
            5LL,
            *(_QWORD *)(v11 + 16),
            *(unsigned int *)(v11 + 24));
    ItemToStream = v13;
    if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
      McTemplateU0q_EtwEventWriteTransfer(v14, &PostCallback, v13);
    if ( !ItemToStream )
    {
LABEL_8:
      StmInitialize((unsigned int)v30, v9, v3[4], v3[5], v3[6]);
      ItemToStream = 0;
      for ( i = *(_QWORD **)(v11 + 40); i != (_QWORD *)(v11 + 40); i = (_QWORD *)*i )
      {
        ItemToStream = PerfpAddQueryItemToStream((__int64)v30, (__int64)i);
        if ( ItemToStream )
          break;
      }
      if ( v3[7] )
      {
        if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
          McTemplateU0jqzq_EtwEventWriteTransfer(
            v16,
            v15,
            (__int64)(v3 + 2),
            6,
            *(const wchar_t **)(v11 + 16),
            *(_DWORD *)(v11 + 24));
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))v3[7])(
                6LL,
                *(_QWORD *)(v11 + 16),
                *(unsigned int *)(v11 + 24));
        if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
          McTemplateU0q_EtwEventWriteTransfer(v19, &PostCallback, v18);
      }
      if ( ItemToStream )
      {
        while ( 1 )
        {
          v20 = v30[0];
          if ( (__int64 *)v30[0] == v30 )
            break;
          if ( *(__int64 **)(v30[0] + 8) != v30 )
            goto LABEL_41;
          v21 = *(_QWORD *)v30[0];
          if ( *(_QWORD *)(*(_QWORD *)v30[0] + 8LL) != v30[0] )
            goto LABEL_41;
          v30[0] = *(_QWORD *)v30[0];
          *(_QWORD *)(v21 + 8) = v30;
          v31(v20, v32);
        }
      }
      else
      {
        v23 = StmAllocateFlat(&v34, (__int64)v30);
        while ( 1 )
        {
          v24 = v30[0];
          if ( (__int64 *)v30[0] == v30 )
            break;
          if ( *(__int64 **)(v30[0] + 8) != v30 )
            goto LABEL_41;
          v25 = *(_QWORD *)v30[0];
          if ( *(_QWORD *)(*(_QWORD *)v30[0] + 8LL) != v30[0] )
            goto LABEL_41;
          v30[0] = *(_QWORD *)v30[0];
          *(_QWORD *)(v25 + 8) = v30;
          v31(v24, v32);
        }
        if ( v23 )
        {
          if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 8) != 0 )
            McTemplateU0jx_EtwEventWriteTransfer(v30[0], v22, (__int64)(v3 + 2), *a2);
          ItemToStream = PerfpReplyNotification(a1, 0, v23, v34);
          ((void (__fastcall *)(__int64, _QWORD))v3[5])(v23, v3[6]);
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
    v26 = *(_DWORD *)(a1 + 152);
    if ( v26 > 0x14 || !*(_DWORD *)(v11 + 36) && !*(_DWORD *)(v11 + 32) )
    {
      *(_DWORD *)(a1 + 152) = v26 - 1;
      v27 = *(_QWORD *)v11;
      if ( *(_QWORD *)(*(_QWORD *)v11 + 8LL) != v11 || (v28 = *(_QWORD **)(v11 + 8), *v28 != v11) )
LABEL_41:
        __fastfail(3u);
      *v28 = v27;
      *(_QWORD *)(v27 + 8) = v28;
      PerfpFreeQuery((__int64)v3, v11);
    }
  }
  RtlReleaseSRWLockExclusive(v4);
  return ItemToStream;
}
