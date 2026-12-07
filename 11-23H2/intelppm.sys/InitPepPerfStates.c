/*
 * XREFs of InitPepPerfStates
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     _guard_dispatch_icall_nop
 *     InitPepProcessorDomain
 *     PepNotifyQueryDiscretePerfStates
 *     PepNotifyQueryFeedbackCounters
 *     PepNotifyQueryPerfAutonomousSupport
 *     PepNotifyQueryPerfCapabilities
 *     ProcLibTracePepPerfCapabilities
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall InitPepPerfStates(__int64 a1)
{
  char *v2; // rbp
  _DWORD *v3; // r13
  USHORT v4; // r9
  int FeedbackCounters; // ebx
  unsigned int v6; // r15d
  PIO_WORKITEM WorkItem; // rax
  char *Pool2; // rax
  unsigned int *v9; // r12
  USHORT v10; // r9
  UCHAR v11; // dl
  unsigned int v12; // ecx
  int v13; // r11d
  unsigned int v14; // edx
  unsigned int v15; // eax
  unsigned int v16; // r9d
  unsigned int *v17; // r15
  unsigned int *v18; // r12
  int v19; // ecx
  USHORT v20; // r9
  __int64 v21; // rcx
  unsigned int v22; // ecx
  unsigned int v23; // eax
  __int64 v24; // rax
  _DWORD *v25; // rax
  char v26; // r11
  char v27; // r10
  char v28; // bl
  char v29; // r12
  __int64 v30; // r8
  unsigned int v31; // r9d
  unsigned int v32; // eax
  unsigned int v33; // edx
  unsigned int v34; // eax
  USHORT v35; // r9
  USHORT v36; // r9
  unsigned int v37; // ecx
  int v38; // r8d
  int v39; // edx
  char v41[8]; // [rsp+28h] [rbp-50h]
  char v42[8]; // [rsp+30h] [rbp-48h]
  unsigned int v43; // [rsp+80h] [rbp+8h] BYREF
  int v44; // [rsp+88h] [rbp+10h] BYREF
  int v45; // [rsp+90h] [rbp+18h] BYREF

  v45 = 0;
  v44 = 0;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 208),
    0LL);
  v2 = 0LL;
  v3 = 0LL;
  if ( !*(_BYTE *)(a1 + 1137) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_5:
      FeedbackCounters = -1073741823;
      goto LABEL_107;
    }
    v4 = 10;
LABEL_4:
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      v4,
      (LPGUID)&WPP_f9bd8d112b513185ab5e94a42bec474e_Traceguids);
    goto LABEL_5;
  }
  v6 = *(_DWORD *)(a1 + 1128);
  if ( !v6 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_5;
    }
    v4 = 11;
    goto LABEL_4;
  }
  WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)a1);
  *(_QWORD *)(a1 + 1184) = WorkItem;
  if ( !WorkItem )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)4,
        0xCu,
        (LPGUID)&WPP_f9bd8d112b513185ab5e94a42bec474e_Traceguids);
    }
    goto LABEL_12;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v6 + 56, (ULONG)1919119952);
  v2 = Pool2;
  if ( !Pool2 )
  {
LABEL_12:
    FeedbackCounters = -1073741670;
    goto LABEL_107;
  }
  v9 = (unsigned int *)(Pool2 + 56);
  FeedbackCounters = PepNotifyQueryFeedbackCounters(a1, v6, Pool2 + 56);
  if ( FeedbackCounters < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = 13;
      goto LABEL_17;
    }
    goto LABEL_107;
  }
  v12 = 0;
  v13 = -1;
  v14 = -1;
  do
  {
    if ( !v9[1] )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_104;
      }
      v20 = 14;
      goto LABEL_102;
    }
    v15 = *v9;
    if ( ((*v9 >> 1) & 3) > 1 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_104;
      }
      v36 = 15;
      goto LABEL_98;
    }
    v16 = *v9 & 0x78;
    if ( v16 > 8 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_104;
      }
      v36 = 16;
LABEL_98:
      *(_DWORD *)v42 = (*v9 >> 1) & 3;
      *(_DWORD *)v41 = v12;
LABEL_99:
      WPP_RECORDER_SF_DD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        v36,
        (LPGUID)&WPP_f9bd8d112b513185ab5e94a42bec474e_Traceguids,
        *(_QWORD *)v41,
        *(_QWORD *)v42);
      goto LABEL_104;
    }
    if ( (v15 & 0x80u) != 0 && (v15 & 1) == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_104;
      }
      v20 = 17;
LABEL_102:
      *(_DWORD *)v41 = v12;
LABEL_103:
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        v20,
        (LPGUID)&WPP_f9bd8d112b513185ab5e94a42bec474e_Traceguids,
        *(_QWORD *)v41);
      goto LABEL_104;
    }
    if ( v15 >= 0x100 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_104;
      }
      v20 = 18;
      goto LABEL_102;
    }
    if ( (v15 & 0x78) != 0 )
    {
      if ( v16 == 8 && v13 == -1 )
      {
        v13 = v12;
      }
    }
    else if ( v14 == -1 )
    {
      v14 = v12;
    }
    ++v12;
    v9 += 2;
  }
  while ( v12 < v6 );
  if ( v14 == -1 )
  {
    FeedbackCounters = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        0x13u,
        (LPGUID)&WPP_f9bd8d112b513185ab5e94a42bec474e_Traceguids);
    }
    goto LABEL_107;
  }
  v17 = (unsigned int *)(v2 + 8);
  v18 = (unsigned int *)(v2 + 4);
  v19 = *(_DWORD *)&v2[8 * v14 + 60];
  *((_DWORD *)v2 + 12) = v14;
  *((_DWORD *)v2 + 5) = v19;
  *((_DWORD *)v2 + 13) = v13;
  FeedbackCounters = PepNotifyQueryPerfCapabilities(
                       a1,
                       (_DWORD *)v2 + 1,
                       (_DWORD *)v2 + 2,
                       (_DWORD *)v2 + 3,
                       (_DWORD *)v2 + 4,
                       &v45,
                       &v44);
  if ( FeedbackCounters < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_107;
    }
    v10 = 20;
    goto LABEL_17;
  }
  v21 = *(_QWORD *)(a1 + 1120);
  LOBYTE(v43) = 0;
  if ( (int)PoFxProcessorNotification(v21, 44LL, (__int64)&v43) >= 0 )
  {
    v2[36] = v43;
  }
  PepNotifyQueryPerfAutonomousSupport(a1, v2);
  if ( *v18 < *v17 || (v22 = *((_DWORD *)v2 + 3), *v17 < v22) || (v23 = *((_DWORD *)v2 + 4), v22 < v23) || !v23 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_104;
    }
    v35 = 21;
    goto LABEL_88;
  }
  v24 = *(unsigned __int8 *)(a1 + 1136);
  if ( !(_BYTE)v24 )
  {
LABEL_80:
    v37 = *v17;
    v38 = v44;
    *((_DWORD *)v2 + 6) = 100 * *v18 / *v17;
    *((_DWORD *)v2 + 7) = 100 * *((_DWORD *)v2 + 3) / v37;
    v39 = v45;
    *((_DWORD *)v2 + 8) = 100 * *((_DWORD *)v2 + 4) / v37;
    FeedbackCounters = InitPepProcessorDomain(a1, v39, v38);
    if ( FeedbackCounters >= 0 )
    {
      *(_QWORD *)(a1 + 1192) = v2;
      v3 = 0LL;
      v2 = 0LL;
      FeedbackCounters = 0;
      ProcLibTracePepPerfCapabilities(a1, 0);
      goto LABEL_107;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_107;
    }
    v10 = 30;
    v11 = 2;
    goto LABEL_18;
  }
  v25 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 24 * v24, (ULONG)1919119952);
  v3 = v25;
  if ( !v25 )
  {
    goto LABEL_12;
  }
  FeedbackCounters = PepNotifyQueryDiscretePerfStates(a1, *(_BYTE *)(a1 + 1136), (__int64)v25);
  if ( FeedbackCounters >= 0 )
  {
    v26 = 0;
    v27 = 0;
    v28 = 0;
    v29 = 0;
    v30 = 0LL;
    if ( *(_BYTE *)(a1 + 1136) )
    {
      do
      {
        v31 = v3[6 * v30];
        v3[6 * v30 + 2] = 100 * v31 / *((_DWORD *)v2 + 2);
        v32 = *((_DWORD *)v2 + 4);
        v43 = v32;
        if ( v31 < v32 || (v33 = *((_DWORD *)v2 + 1), v31 > v33) )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_104;
          }
          v20 = 23;
          goto LABEL_85;
        }
        if ( (_DWORD)v30 )
        {
          if ( v31 >= v3[6 * (unsigned int)(v30 - 1)] )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_104;
            }
            v36 = 24;
            *(_DWORD *)v42 = v30 - 1;
            *(_DWORD *)v41 = v30;
            goto LABEL_99;
          }
          v32 = v43;
        }
        if ( v31 == v33 )
        {
          v26 = 1;
        }
        if ( v31 == v32 )
        {
          v27 = 1;
        }
        if ( v31 == *((_DWORD *)v2 + 3) )
        {
          v28 = 1;
        }
        if ( v31 == *((_DWORD *)v2 + 2) )
        {
          v29 = 1;
          if ( v3[6 * v30 + 1] != *((_DWORD *)v2 + 5) )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_104;
            }
            v20 = 25;
LABEL_85:
            *(_DWORD *)v41 = v30;
            goto LABEL_103;
          }
        }
        v34 = *(unsigned __int8 *)(a1 + 1136);
        v30 = (unsigned int)(v30 + 1);
      }
      while ( (unsigned int)v30 < v34 );
      if ( !v26 )
      {
        goto LABEL_86;
      }
      if ( v27 )
      {
        if ( v28 )
        {
          if ( v29 )
          {
            v2[37] = v34;
            v17 = (unsigned int *)(v2 + 8);
            *((_QWORD *)v2 + 5) = v3;
            v18 = (unsigned int *)(v2 + 4);
            goto LABEL_80;
          }
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_104;
          }
          v35 = 29;
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_104;
          }
          v35 = 28;
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_104;
        }
        v35 = 27;
      }
      goto LABEL_88;
    }
LABEL_86:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v35 = 26;
LABEL_88:
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        v35,
        (LPGUID)&WPP_f9bd8d112b513185ab5e94a42bec474e_Traceguids);
    }
LABEL_104:
    FeedbackCounters = -1073741811;
    goto LABEL_107;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    goto LABEL_107;
  }
  v10 = 22;
LABEL_17:
  v11 = 3;
LABEL_18:
  *(_DWORD *)v41 = FeedbackCounters;
  WPP_RECORDER_SF_D(
    WPP_GLOBAL_Control->AutoLogContext,
    v11,
    (ULONG)3,
    v10,
    (LPGUID)&WPP_f9bd8d112b513185ab5e94a42bec474e_Traceguids,
    *(_QWORD *)v41);
LABEL_107:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 208));
  if ( v2 )
  {
    ExFreePoolWithTag(v2, (ULONG)1919119952);
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, (ULONG)1919119952);
  }
  return (unsigned int)FeedbackCounters;
}
