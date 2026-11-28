/*
 * XREFs of PerfpNotifyAndCollect @ 0x180097E64
 * Callers:
 *     PerfpNotificationCallback @ 0x180097D30 (PerfpNotificationCallback.c)
 * Callees:
 *     PerfpFreeQuery @ 0x180097940 (PerfpFreeQuery.c)
 *     PerfpGetOrCreateQuery @ 0x18009822C (PerfpGetOrCreateQuery.c)
 *     PerfpReplyNotification @ 0x180098494 (PerfpReplyNotification.c)
 *     PerfpAddQueryItemToStream @ 0x180098658 (PerfpAddQueryItemToStream.c)
 *     McTemplateU0jqzq_EtwEventWriteTransfer @ 0x180122B00 (McTemplateU0jqzq_EtwEventWriteTransfer.c)
 *     McTemplateU0jx_EtwEventWriteTransfer @ 0x180123EA4 (McTemplateU0jx_EtwEventWriteTransfer.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18012461C (McTemplateU0q_EtwEventWriteTransfer.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PerfpNotifyAndCollect(__int64 a1, _QWORD *a2, unsigned __int16 a3)
{
  _QWORD *v3; // rsi
  unsigned int v4; // ebx
  unsigned int v7; // r12d
  unsigned int v8; // eax
  int v9; // edx
  int v10; // ecx
  __int64 v11; // rdi
  unsigned int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rdx
  BOOL (__stdcall *v15)(LPWCH); // rax
  _QWORD *i; // r14
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 *v20; // rbx
  __int64 v21; // r14
  char *v22; // r15
  __int64 v23; // rax
  __int64 *v24; // rax
  unsigned int v25; // eax
  unsigned int v27; // eax
  __int64 v28; // rcx
  unsigned int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  _QWORD *v34; // rax
  __int128 v35; // [rsp+30h] [rbp-40h] BYREF
  __int128 v36; // [rsp+40h] [rbp-30h]
  __int128 v37; // [rsp+50h] [rbp-20h]
  __int64 v38; // [rsp+60h] [rbp-10h]
  __int64 v39; // [rsp+B0h] [rbp+40h] BYREF
  _QWORD *v40; // [rsp+B8h] [rbp+48h]

  v40 = a2;
  v3 = *(_QWORD **)(a1 + 176);
  v4 = a3;
  v39 = 0LL;
  v38 = 0LL;
  v35 = 0LL;
  v7 = 0;
  v36 = 0LL;
  v37 = 0LL;
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 128));
  v8 = PerfpGetOrCreateQuery(&v39, a1, a2, v4);
  v11 = v39;
  v12 = v8;
  if ( !v8 )
  {
    if ( !v3[7] )
      goto LABEL_3;
    if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
      McTemplateU0jqzq_EtwEventWriteTransfer(
        v10,
        v9,
        *(_QWORD *)(a1 + 176) + 16,
        5,
        *(_QWORD *)(v39 + 16),
        *(_DWORD *)(v39 + 24));
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))v3[7])(
            5LL,
            *(_QWORD *)(v11 + 16),
            *(unsigned int *)(v11 + 24));
    v12 = v27;
    if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
      McTemplateU0q_EtwEventWriteTransfer(v28, &PostCallback, v27);
    if ( !v12 )
    {
LABEL_3:
      v13 = v3[4];
      v14 = v3[6];
      v15 = (BOOL (__stdcall *)(LPWCH))v3[5];
      DWORD2(v36) = 4120;
      if ( v13 && v15 )
      {
        *(_QWORD *)&v37 = v13;
        v38 = v14;
      }
      else
      {
        v38 = 0LL;
        *(_QWORD *)&v37 = PerfpAllocate;
        v15 = FreeEnvironmentStringsW;
      }
      *((_QWORD *)&v37 + 1) = v15;
      v12 = 0;
      *((_QWORD *)&v35 + 1) = &v35;
      *(_QWORD *)&v35 = &v35;
      for ( i = *(_QWORD **)(v11 + 40); i != (_QWORD *)(v11 + 40); i = (_QWORD *)*i )
      {
        v12 = PerfpAddQueryItemToStream(&v35, i);
        if ( v12 )
          break;
      }
      if ( v3[7] )
      {
        if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
          McTemplateU0jqzq_EtwEventWriteTransfer(
            v13,
            v14,
            (_DWORD)v3 + 16,
            6,
            *(_QWORD *)(v11 + 16),
            *(_DWORD *)(v11 + 24));
        v29 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))v3[7])(
                6LL,
                *(_QWORD *)(v11 + 16),
                *(unsigned int *)(v11 + 24));
        if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
          McTemplateU0q_EtwEventWriteTransfer(v30, &PostCallback, v29);
      }
      if ( v12 )
      {
        while ( 1 )
        {
          v31 = v35;
          if ( (__int128 *)v35 == &v35 )
            break;
          if ( *(__int128 **)(v35 + 8) != &v35 )
            goto LABEL_50;
          v32 = *(_QWORD *)v35;
          if ( *(_QWORD *)(*(_QWORD *)v35 + 8LL) != (_QWORD)v35 )
            goto LABEL_50;
          *(_QWORD *)&v35 = *(_QWORD *)v35;
          *(_QWORD *)(v32 + 8) = &v35;
          (*((void (__fastcall **)(__int64, __int64))&v37 + 1))(v31, v38);
        }
      }
      else
      {
        v17 = ((__int64 (__fastcall *)(_QWORD, __int64))v37)(HIDWORD(v36), v38);
        v20 = (__int64 *)v35;
        v21 = v17;
        if ( !v17 )
        {
          v21 = 0LL;
          goto LABEL_17;
        }
        v7 = HIDWORD(v36);
        v22 = (char *)v17;
        if ( (__int128 *)v35 == &v35 )
          goto LABEL_17;
        do
        {
          memcpy_0(v22, v20 + 3, *((unsigned int *)v20 + 5));
          v23 = *((unsigned int *)v20 + 5);
          v20 = (__int64 *)*v20;
          v22 += v23;
        }
        while ( v20 != (__int64 *)&v35 );
        while ( 1 )
        {
          v20 = (__int64 *)v35;
LABEL_17:
          if ( v20 == (__int64 *)&v35 )
            break;
          if ( (__int128 *)v20[1] != &v35 )
            goto LABEL_50;
          v24 = (__int64 *)*v20;
          if ( *(__int64 **)(*v20 + 8) != v20 )
            goto LABEL_50;
          *(_QWORD *)&v35 = *v20;
          v24[1] = (__int64)&v35;
          (*((void (__fastcall **)(__int64 *, __int64))&v37 + 1))(v20, v38);
        }
        if ( v21 )
        {
          if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 8) != 0 )
            McTemplateU0jx_EtwEventWriteTransfer(v19, v18, v3 + 2, *v40);
          v12 = PerfpReplyNotification(a1, 0LL, v21, v7);
          ((void (__fastcall *)(__int64, _QWORD))v3[5])(v21, v3[6]);
        }
        else
        {
          v12 = 14;
        }
      }
    }
  }
  if ( v11 )
  {
    v25 = *(_DWORD *)(a1 + 152);
    if ( v25 > 0x14 || !*(_DWORD *)(v11 + 36) && !*(_DWORD *)(v11 + 32) )
    {
      *(_DWORD *)(a1 + 152) = v25 - 1;
      v33 = *(_QWORD *)v11;
      if ( *(_QWORD *)(*(_QWORD *)v11 + 8LL) != v11 || (v34 = *(_QWORD **)(v11 + 8), *v34 != v11) )
LABEL_50:
        __fastfail(3u);
      *v34 = v33;
      *(_QWORD *)(v33 + 8) = v34;
      PerfpFreeQuery((__int64)v3, v11);
    }
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 128));
  return v12;
}
