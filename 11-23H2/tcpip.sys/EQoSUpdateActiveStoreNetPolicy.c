/*
 * XREFs of EQoSUpdateActiveStoreNetPolicy
 * Callers:
 *     UQoSUpdatePolicyInternal
 * Callees:
 *     EQoSDeleteAppName
 *     EQoSGetAppName
 *     EQoSInsertNetPolicyBlock
 *     EQoSpIncrementPolicyEpoch
 *     EQoSpLookupNetPolicyByCookie
 *     EQoSpLookupNetPolicyInNetBlockListByName
 *     EQoSpLookupOrCreatePolicyTable
 *     EQoSUpdateQoSProfile
 *     memcmp
 *     WPP_SF__sid_d
 */

__int64 __fastcall EQoSUpdateActiveStoreNetPolicy(
        _QWORD *a1,
        const void **a2,
        __int64 a3,
        void *a4,
        size_t Size,
        unsigned __int16 *a6,
        _OWORD *a7,
        _OWORD *a8)
{
  __int64 result; // rax
  unsigned __int16 *v11; // rcx
  PVOID *v12; // rbx
  __int64 v13; // r14
  PVOID *v14; // r13
  PVOID *v15; // r15
  __int64 v16; // rax
  PVOID *v17; // r9
  __int64 v18; // rdi
  void *v19; // r14
  unsigned int v20; // ebx
  _QWORD *v21; // rsi
  int v22; // ebx
  PVOID *v23; // rcx
  PVOID **v24; // rdx
  PVOID *v25; // rax
  __int64 v26; // rcx
  _QWORD *v27; // rax
  _OWORD *v28; // rax
  __int64 v29; // rcx
  PVOID v30; // rax
  __int64 v31; // rcx
  PVOID *v32; // [rsp+30h] [rbp-40h] BYREF
  PVOID *v33; // [rsp+38h] [rbp-38h] BYREF
  __int64 v34; // [rsp+40h] [rbp-30h] BYREF
  __int128 v35; // [rsp+48h] [rbp-28h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-18h] BYREF
  PVOID P; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v38; // [rsp+C0h] [rbp+50h]
  void *Buf2; // [rsp+C8h] [rbp+58h]

  Buf2 = a4;
  v38 = a3;
  P = 0LL;
  v34 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v35 = 0LL;
  if ( !a1 && !a2 )
  {
    return 3221225485LL;
  }
  v11 = (unsigned __int16 *)&v35;
  if ( a6 )
  {
    v11 = a6;
  }
  result = EQoSGetAppName(v11, (__int64)a2, (__int64 *)&P);
  if ( (int)result >= 0 )
  {
    KeAcquireInStackQueuedSpinLock(&EQoSPolicyTableListLock, &LockHandle);
    while ( dword_1C021EEE8 )
    {
      ;
    }
    v12 = (PVOID *)EQoSPolicyTableList;
    if ( EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      goto LABEL_34;
    }
    v13 = v38;
    do
    {
      v32 = v12;
      v14 = v12;
      v15 = v12;
      if ( a1 )
      {
        v16 = (__int64)EQoSpLookupNetPolicyByCookie((__int64)v12, v13, a1);
      }
      else
      {
        v16 = EQoSpLookupNetPolicyInNetBlockListByName(v12 + 5, v13, a2);
        v17 = &EQoSPolicyTableList;
      }
      v18 = v16;
      if ( v16 )
      {
        break;
      }
      v12 = (PVOID *)*v12;
    }
    while ( v12 != v17 );
    v19 = Buf2;
    if ( v12 == v17 )
    {
LABEL_34:
      v22 = -1073741275;
LABEL_35:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( P )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 4, 0xFFFFFFFF) == 1 )
        {
          EQoSDeleteAppName(P);
        }
      }
      return (unsigned int)v22;
    }
    v20 = Size;
    v21 = (_QWORD *)(v16 - 40);
    if ( (_DWORD)Size != *((_DWORD *)v14 + 6) || Buf2 && memcmp(v15[4], Buf2, (unsigned int)Size) )
    {
      v33 = 0LL;
      v22 = EQoSpLookupOrCreatePolicyTable(v19, v20, &v32, &v33);
      if ( v22 < 0 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
        {
          WPP_SF__sid_d(
            WPP_GLOBAL_Control->Logger,
            0x18u,
            (__int64)&WPP_714794c21a4a3831b4a190373b774195_Traceguids,
            (char *)v19,
            v22);
        }
        goto LABEL_35;
      }
      v23 = v33;
      if ( v33 )
      {
        v24 = (PVOID **)v33[1];
        if ( *v24 != v33 )
        {
          goto LABEL_33;
        }
        v25 = v32;
        *v32 = v33;
        v25[1] = v24;
        *v24 = v25;
        v23[1] = v25;
      }
    }
    v26 = *v21;
    if ( *(_QWORD **)(*v21 + 8LL) == v21 )
    {
      v27 = (_QWORD *)v21[1];
      if ( (_QWORD *)*v27 == v21 )
      {
        *v27 = v26;
        *(_QWORD *)(v26 + 8) = v27;
        v28 = a7;
        v29 = *(_QWORD *)(v18 + 128);
        *(_OWORD *)(v18 + 16) = *a7;
        *(_OWORD *)(v18 + 32) = v28[1];
        *(_OWORD *)(v18 + 48) = v28[2];
        *(_OWORD *)(v18 + 64) = v28[3];
        *(_OWORD *)(v18 + 80) = v28[4];
        *(_OWORD *)(v18 + 96) = v28[5];
        *(_QWORD *)(v18 + 112) = *((_QWORD *)v28 + 12);
        *(_DWORD *)(v18 + 120) = *((_DWORD *)v28 + 26);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v29 + 16), 0xFFFFFFFF) == 1 )
        {
          EQoSDeleteAppName((_QWORD *)v29);
        }
        v30 = P;
        v31 = (__int64)v32;
        P = 0LL;
        *(_QWORD *)(v18 + 128) = v30;
        EQoSInsertNetPolicyBlock(v31, (_QWORD *)(v18 - 40));
        EQoSUpdateQoSProfile(*(_QWORD *)(v18 + 136), a8, &v34);
        _InterlockedExchangeAdd(&EQoSpPolicyWithMinBwCount, v34);
        EQoSpIncrementPolicyEpoch();
        v22 = 0;
        goto LABEL_35;
      }
    }
LABEL_33:
    __fastfail(3u);
  }
  return result;
}
