/*
 * XREFs of CmEnumerateKey
 * Callers:
 *     NtEnumerateKey
 * Callees:
 *     __security_check_cookie
 *     CmpAttachToRegistryProcess
 *     CmpDereferenceKeyControlBlock
 *     CmpDetachFromRegistryProcess
 *     CmpDrainDelayDerefContext
 *     CmpEnumerateLayeredKey
 *     CmpFindSubKeyByNumberEx
 *     CmpFindSubKeyByNumberFromMergedView
 *     CmpInitializeDelayDerefContext
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpLockTwoKcbsShared
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpQueryKeyDataFromNode
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpUnlockRegistry
 *     CmpUnlockTwoKcbs
 *     CmpUpdateKeyNodeAccessBits
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     HvpGetCellContextReinitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall CmEnumerateKey(
        _QWORD *a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7)
{
  ULONG_PTR v7; // rsi
  __int64 v10; // r13
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // r12
  int SubKeyByNumber; // ebx
  ULONG_PTR v14; // rdi
  ULONG_PTR v15; // rdx
  __int64 *v16; // rax
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // r8
  unsigned __int64 CellFlat; // rax
  __int64 v20; // r15
  char v21; // r14
  signed __int64 *v23; // rbx
  __int64 v24; // r15
  ULONG_PTR v25; // r13
  bool v26; // zf
  unsigned int v27; // edi
  __int64 CellPaged; // rax
  unsigned int v29; // r15d
  int v30; // esi
  unsigned int v31; // r13d
  __int64 v32; // r14
  int v33; // eax
  __int64 *v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  ULONG_PTR BugCheckParameter4; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v38; // [rsp+60h] [rbp-A8h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v40; // [rsp+70h] [rbp-98h]
  __int64 v41; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v42; // [rsp+80h] [rbp-88h]
  __int64 v43; // [rsp+88h] [rbp-80h] BYREF
  __int64 v44; // [rsp+90h] [rbp-78h]
  __int64 v45; // [rsp+98h] [rbp-70h]
  PPRIVILEGE_SET v46; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v47[2]; // [rsp+A8h] [rbp-60h] BYREF
  int v48; // [rsp+B8h] [rbp-50h] BYREF
  _OWORD v49[3]; // [rsp+C0h] [rbp-48h] BYREF

  v7 = 0LL;
  v45 = a5;
  LODWORD(v40) = a4;
  v42 = a3;
  v44 = a7;
  HIDWORD(BugCheckParameter4) = 0;
  v38 = 0LL;
  memset(v49, 0, sizeof(v49));
  BugCheckParameter3 = 0LL;
  *(_OWORD *)v47 = 0LL;
  HvpGetCellContextReinitialize((__int64)&v38);
  v43 = 0LL;
  v10 = 0LL;
  v41 = 0LL;
  v46 = 0LL;
  CmpInitializeDelayDerefContext(v47);
  CmpAttachToRegistryProcess((__int64)v49);
  if ( !*(_WORD *)(a1[1] + 66LL) )
  {
    if ( a1[7] || a1[8] )
    {
      CmpLockRegistryExclusive();
    }
    else
    {
      CmpLockRegistry();
    }
    v11 = a1[1];
    if ( a2 )
    {
      v12 = *(_QWORD *)(a2 + 8);
    }
    else
    {
      v12 = 0LL;
    }
    CmpLockTwoKcbsShared(v12, v11);
    SubKeyByNumber = CmpPerformKeyBodyDeletionCheck((__int64)a1, 0LL);
    if ( SubKeyByNumber < 0 )
    {
      goto LABEL_24;
    }
    if ( a1[7] || a1[8] )
    {
      SubKeyByNumber = CmpTransSearchAddTransFromKeyBody((__int64)a1, &v43);
      if ( SubKeyByNumber < 0 )
      {
        goto LABEL_24;
      }
      v10 = v43;
      SubKeyByNumber = CmpPerformKeyBodyDeletionCheck((__int64)a1, v43);
      if ( SubKeyByNumber < 0 )
      {
        goto LABEL_24;
      }
    }
    if ( a2 )
    {
      SubKeyByNumber = CmpPerformKeyBodyDeletionCheck(a2, v10);
      if ( SubKeyByNumber < 0 )
      {
        goto LABEL_24;
      }
    }
    else if ( !CmpVEEnabled || (*(_DWORD *)(v11 + 184) & 0x1000000) == 0 )
    {
      v14 = *(_QWORD *)(v11 + 32);
      v15 = *(unsigned int *)(v11 + 40);
      BugCheckParameter3 = v14;
      if ( v10 )
      {
        v16 = &v41;
        v17 = v12;
        v18 = v11;
      }
      else
      {
        v16 = 0LL;
        v17 = 0LL;
        v18 = 0LL;
      }
      SubKeyByNumber = CmpFindSubKeyByNumberEx(
                         v14,
                         v15,
                         v42,
                         (unsigned int *)&BugCheckParameter4 + 1,
                         v18,
                         v17,
                         v10,
                         (__int64)v47,
                         (ULONG_PTR *)v16);
      if ( SubKeyByNumber >= 0 )
      {
        goto LABEL_16;
      }
      goto LABEL_31;
    }
    v34 = &v41;
    if ( !v10 )
    {
      v34 = 0LL;
    }
    if ( a2 )
    {
      v35 = v11;
      v36 = v12;
    }
    else
    {
      v35 = 0LL;
      v36 = v11;
    }
    SubKeyByNumber = CmpFindSubKeyByNumberFromMergedView(
                       v36,
                       v35,
                       v42,
                       v10,
                       (__int64)v47,
                       &BugCheckParameter3,
                       (unsigned int *)&BugCheckParameter4 + 1,
                       (ULONG_PTR *)v34,
                       &v48);
    if ( SubKeyByNumber >= 0 )
    {
      v14 = BugCheckParameter3;
LABEL_16:
      if ( HIDWORD(BugCheckParameter4) != -1 )
      {
        if ( (*(_BYTE *)(v14 + 140) & 1) != 0 )
        {
          CellFlat = HvpGetCellFlat(v14, HIDWORD(BugCheckParameter4), &v38);
        }
        else
        {
          CellFlat = HvpGetCellPaged(v14, HIDWORD(BugCheckParameter4), (__int64)&v38);
        }
        v20 = CellFlat;
        if ( (*(_DWORD *)(v14 + 160) & 0x8001) == 0
          && (*(_BYTE *)(CellFlat + 12) & (unsigned __int8)CmpAccessBitForPhase) == 0 )
        {
          if ( (*(_BYTE *)(v14 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v14, (__int64)&v38);
          }
          else
          {
            HvpReleaseCellPaged(v14, (unsigned int *)&v38);
          }
          v23 = (signed __int64 *)(v14 + 72);
          v24 = KeAbPreAcquire(v14 + 72, 0LL);
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v14 + 72), 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx((signed __int64 *)(v14 + 72), 0, (__int64 *)v24, v14 + 72);
          }
          if ( v24 )
          {
            *(_BYTE *)(v24 + 18) = 1;
          }
          v25 = BugCheckParameter3;
          v26 = (*(_BYTE *)(v14 + 140) & 1) == 0;
          v27 = HIDWORD(BugCheckParameter4);
          if ( v26 )
          {
            CellPaged = HvpGetCellPaged(BugCheckParameter3, HIDWORD(BugCheckParameter4), (__int64)&v38);
          }
          else
          {
            CellPaged = HvpGetCellFlat(BugCheckParameter3, HIDWORD(BugCheckParameter4), &v38);
          }
          v20 = CellPaged;
          CmpUpdateKeyNodeAccessBits(v25, CellPaged, v27);
          if ( _InterlockedCompareExchange64(v23, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared(v23);
          }
          KeAbPostRelease((ULONG_PTR)v23);
          v14 = BugCheckParameter3;
          v10 = v43;
        }
        v7 = v41;
        SubKeyByNumber = CmpQueryKeyDataFromNode(v14, v20, v40, v45, a6, (unsigned int *)v44, v41, v10);
        if ( v20 )
        {
          if ( (*(_BYTE *)(v14 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v14, (__int64)&v38);
          }
          else
          {
            HvpReleaseCellPaged(v14, (unsigned int *)&v38);
          }
        }
        goto LABEL_24;
      }
      SubKeyByNumber = -2147483622;
    }
LABEL_31:
    v7 = v41;
LABEL_24:
    CmpUnlockTwoKcbs(v12, v11);
    v21 = 1;
    goto LABEL_25;
  }
  v29 = 0;
  v30 = v40;
  v31 = v42;
  v32 = v45;
  do
  {
    v33 = CmpEnumerateLayeredKey((__int64)a1, v31, v30, v32, a6, v44, &v46, v29++ <= 0xA);
    SubKeyByNumber = v33;
  }
  while ( v33 == -1073741267 );
  v7 = 0LL;
  v21 = 0;
LABEL_25:
  if ( v7 )
  {
    CmpDereferenceKeyControlBlock(v7);
  }
  CmpDrainDelayDerefContext(v47, 0);
  if ( v21 )
  {
    CmpUnlockRegistry();
  }
  CmpDetachFromRegistryProcess((__int64 *)v49);
  return (unsigned int)SubKeyByNumber;
}
