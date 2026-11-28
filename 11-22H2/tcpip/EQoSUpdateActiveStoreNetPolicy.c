/*
 * XREFs of EQoSUpdateActiveStoreNetPolicy @ 0x1C0174FC0
 * Callers:
 *     UQoSUpdatePolicyInternal @ 0x1C01785BC (UQoSUpdatePolicyInternal.c)
 * Callees:
 *     memcmp @ 0x1C00D3D80 (memcmp.c)
 *     EQoSDeleteAppName @ 0x1C0174280 (EQoSDeleteAppName.c)
 *     EQoSGetAppName @ 0x1C01743BC (EQoSGetAppName.c)
 *     EQoSInsertNetPolicyBlock @ 0x1C0174500 (EQoSInsertNetPolicyBlock.c)
 *     EQoSpIncrementPolicyEpoch @ 0x1C017570C (EQoSpIncrementPolicyEpoch.c)
 *     EQoSpLookupNetPolicyByCookie @ 0x1C01757FC (EQoSpLookupNetPolicyByCookie.c)
 *     EQoSpLookupNetPolicyInNetBlockListByName @ 0x1C0175828 (EQoSpLookupNetPolicyInNetBlockListByName.c)
 *     EQoSpLookupOrCreatePolicyTable @ 0x1C01758C4 (EQoSpLookupOrCreatePolicyTable.c)
 *     WPP_SF__sid_d @ 0x1C01774BC (WPP_SF__sid_d.c)
 *     EQoSUpdateQoSProfile @ 0x1C017AD98 (EQoSUpdateQoSProfile.c)
 */

__int64 __fastcall EQoSUpdateActiveStoreNetPolicy(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        size_t Size,
        unsigned __int16 *a6,
        _OWORD *a7,
        __int64 a8)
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
  int PolicyTable; // ebx
  __int64 v23; // rcx
  _QWORD *v24; // rax
  _OWORD *v25; // rax
  __int64 v26; // rcx
  PVOID v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // [rsp+30h] [rbp-40h]
  __int64 v31; // [rsp+40h] [rbp-30h] BYREF
  __int128 v32; // [rsp+48h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-18h] BYREF
  PVOID P; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v35; // [rsp+C0h] [rbp+50h]
  void *Buf2; // [rsp+C8h] [rbp+58h]

  Buf2 = a4;
  v35 = a3;
  P = 0LL;
  v31 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v32 = 0LL;
  if ( !a1 && !a2 )
    return 3221225485LL;
  v11 = (unsigned __int16 *)&v32;
  if ( a6 )
    v11 = a6;
  result = EQoSGetAppName(v11, a2, (__int64 *)&P);
  if ( (int)result >= 0 )
  {
    KeAcquireInStackQueuedSpinLock(&EQoSPolicyTableListLock, &LockHandle);
    while ( dword_1C021DF38 )
      ;
    v12 = (PVOID *)EQoSPolicyTableList;
    if ( EQoSPolicyTableList == &EQoSPolicyTableList )
      goto LABEL_31;
    v13 = v35;
    do
    {
      v30 = (__int64)v12;
      v14 = v12;
      v15 = v12;
      if ( a1 )
      {
        v16 = EQoSpLookupNetPolicyByCookie(v12, v13, a1);
      }
      else
      {
        v16 = EQoSpLookupNetPolicyInNetBlockListByName(v12 + 5, v13, a2);
        v17 = &EQoSPolicyTableList;
      }
      v18 = v16;
      if ( v16 )
        break;
      v12 = (PVOID *)*v12;
    }
    while ( v12 != v17 );
    v19 = Buf2;
    if ( v12 == v17 )
    {
LABEL_31:
      PolicyTable = -1073741275;
    }
    else
    {
      v20 = Size;
      v21 = (_QWORD *)(v16 - 40);
      if ( (_DWORD)Size == *((_DWORD *)v14 + 6) && (!Buf2 || !memcmp(v15[4], Buf2, (unsigned int)Size))
        || (PolicyTable = EQoSpLookupOrCreatePolicyTable(v19, v20), PolicyTable >= 0) )
      {
        v23 = *v21;
        if ( *(_QWORD **)(*v21 + 8LL) != v21 || (v24 = (_QWORD *)v21[1], (_QWORD *)*v24 != v21) )
          __fastfail(3u);
        *v24 = v23;
        *(_QWORD *)(v23 + 8) = v24;
        v25 = a7;
        v26 = *(_QWORD *)(v18 + 128);
        *(_OWORD *)(v18 + 16) = *a7;
        *(_OWORD *)(v18 + 32) = v25[1];
        *(_OWORD *)(v18 + 48) = v25[2];
        *(_OWORD *)(v18 + 64) = v25[3];
        *(_OWORD *)(v18 + 80) = v25[4];
        *(_OWORD *)(v18 + 96) = v25[5];
        *(_QWORD *)(v18 + 112) = *((_QWORD *)v25 + 12);
        *(_DWORD *)(v18 + 120) = *((_DWORD *)v25 + 26);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v26 + 16), 0xFFFFFFFF) == 1 )
          EQoSDeleteAppName((_QWORD *)v26);
        v27 = P;
        P = 0LL;
        *(_QWORD *)(v18 + 128) = v27;
        EQoSInsertNetPolicyBlock(v30, (_QWORD *)(v18 - 40));
        EQoSUpdateQoSProfile(*(_QWORD *)(v18 + 136), a8, &v31);
        _InterlockedExchangeAdd(&EQoSpPolicyWithMinBwCount, v31);
        EQoSpIncrementPolicyEpoch(v29, v28);
        PolicyTable = 0;
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        WPP_SF__sid_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          24LL,
          &WPP_f9a7440cf7bb30215db0c5e2796986cd_Traceguids,
          v19,
          PolicyTable);
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( P )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 4, 0xFFFFFFFF) == 1 )
        EQoSDeleteAppName(P);
    }
    return (unsigned int)PolicyTable;
  }
  return result;
}
