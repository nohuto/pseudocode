/*
 * XREFs of PepNotifyQueryProcessorIdleStatesV2
 * Callers:
 *     InitPepIdleStates
 * Callees:
 *     PepQueryName
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall PepNotifyQueryProcessorIdleStatesV2(__int64 a1, int **a2)
{
  unsigned int v2; // r14d
  int *Pool2; // rax
  int *v5; // r12
  unsigned int v6; // ebx
  int v7; // eax
  unsigned int v8; // esi
  char v9; // dl
  int *v10; // r15
  __int64 v11; // rcx
  int v12; // eax
  int v13; // ecx
  unsigned int v14; // edx
  unsigned int v15; // eax
  USHORT v16; // r9
  USHORT v17; // r9
  PVOID v18; // rax
  PVOID v19; // rdi
  unsigned int v20; // ebx
  __int64 v21; // rsi
  __int64 v23; // [rsp+28h] [rbp-50h]
  __int64 v24; // [rsp+30h] [rbp-48h]
  char v25; // [rsp+80h] [rbp+8h]

  v2 = *(_DWORD *)(a1 + 1132);
  Pool2 = (int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 12 * v2 + 4, (ULONG)1919119952);
  v5 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  *Pool2 = v2;
  v7 = PoFxProcessorNotification(*(_QWORD *)(a1 + 1120), 18LL, (__int64)Pool2);
  v6 = v7;
  if ( v7 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        (ULONG)2,
        0xDu,
        (LPGUID)&WPP_bea9aa99a2903f791881367691ad780e_Traceguids,
        v7);
    }
    goto LABEL_65;
  }
  v8 = 0;
  v9 = 0;
  v6 = -1073741811;
  if ( !v2 )
  {
LABEL_62:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        0x1Au,
        (LPGUID)&WPP_bea9aa99a2903f791881367691ad780e_Traceguids);
    }
    v6 = -1073741637;
    goto LABEL_65;
  }
  v10 = v5 + 1;
  do
  {
    v11 = *(_QWORD *)(a1 + 280);
    if ( (v11 & 0x200000000LL) == 0 && (*v10 & 0x78) == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_65;
      }
      v17 = 14;
      goto LABEL_42;
    }
    v12 = *v10;
    if ( (v11 & 0x200) == 0 )
    {
      if ( (v12 & 0x78) != 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_65;
        }
        v17 = 15;
        goto LABEL_42;
      }
LABEL_12:
      if ( v10[1] != -1 )
      {
        v13 = *v10 & 1;
        goto LABEL_14;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_65;
      }
      v17 = 20;
LABEL_42:
      LODWORD(v23) = v8;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        v17,
        (LPGUID)&WPP_bea9aa99a2903f791881367691ad780e_Traceguids,
        v23);
      goto LABEL_65;
    }
    if ( (v12 & 0x78) == 0 )
    {
      goto LABEL_12;
    }
    v13 = *v10 & 1;
    if ( (v12 & 1) == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_65;
      }
      v17 = 16;
      goto LABEL_42;
    }
    if ( (v12 & 2) == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_65;
      }
      v17 = 17;
      goto LABEL_42;
    }
    if ( (v12 & 4) == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_65;
      }
      v17 = 18;
      goto LABEL_42;
    }
    if ( (v12 & 0x80u) == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_65;
      }
      v17 = 19;
      goto LABEL_42;
    }
LABEL_14:
    if ( (v12 & 0x81) == 0x80 )
    {
      v6 = -1073741637;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_65;
      }
      v17 = 21;
      goto LABEL_42;
    }
    if ( v13 )
    {
      v9 = 1;
    }
    v25 = v9;
    if ( v8 )
    {
      v14 = v10[1];
      v15 = v5[3 * v8 - 1];
      if ( v14 == -1 )
      {
        if ( v15 != -1 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_65;
          }
          v16 = 22;
          goto LABEL_22;
        }
LABEL_34:
        if ( v10[2] >= (unsigned int)v5[3 * v8] )
        {
          v9 = v25;
          goto LABEL_36;
        }
        v6 = -1073741637;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v16 = 25;
LABEL_22:
          LODWORD(v24) = v8 - 1;
          LODWORD(v23) = v8;
          WPP_RECORDER_SF_DD(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            (ULONG)1,
            v16,
            (LPGUID)&WPP_bea9aa99a2903f791881367691ad780e_Traceguids,
            v23,
            v24);
        }
      }
      else
      {
        if ( v14 >= v15 )
        {
          if ( v15 == -1 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v24) = v8 - 1;
            LODWORD(v23) = v8;
            WPP_RECORDER_SF_DD(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              (ULONG)1,
              0x18u,
              (LPGUID)&WPP_bea9aa99a2903f791881367691ad780e_Traceguids,
              v23,
              v24);
          }
          goto LABEL_34;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v16 = 23;
          goto LABEL_22;
        }
      }
LABEL_65:
      ExFreePoolWithTag(v5, (ULONG)1919119952);
      return v6;
    }
LABEL_36:
    ++v8;
    v10 += 3;
  }
  while ( v8 < v2 );
  if ( !v9 )
  {
    goto LABEL_62;
  }
  v18 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 16 * v2, (ULONG)1919119952);
  v19 = v18;
  if ( !v18 )
  {
    v6 = -1073741670;
    goto LABEL_65;
  }
  v20 = 0;
  v21 = (__int64)v18;
  do
  {
    PepQueryName(a1, v20++, 0x1Cu, v21);
    v21 += 16LL;
  }
  while ( v20 < v2 );
  v6 = 0;
  *(_QWORD *)(a1 + 1160) = v19;
  *a2 = v5;
  return v6;
}
