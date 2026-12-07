/*
 * XREFs of CmpEnumerateLayeredKey
 * Callers:
 *     CmEnumerateKey
 * Callees:
 *     __security_check_cookie
 *     CmpDrainDelayDerefContext
 *     CmpFindSubKeyByNumber
 *     CmpGetKcbAtLayerHeight
 *     CmpGetKeyNodeForKcb
 *     CmpInitializeDelayDerefContext
 *     CmpIsRegistryLockContended
 *     CmpKeyEnumStackAdvance
 *     CmpKeyEnumStackCleanup
 *     CmpKeyEnumStackCreateResumeContext
 *     CmpKeyEnumStackFreeResumeContext
 *     CmpKeyEnumStackInitialize
 *     CmpKeyEnumStackStartFromKcbStack
 *     CmpKeyEnumStackVerifyResumeContext
 *     CmpLockKcbStackShared
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpQueryKeyDataFromKeyNodeStack
 *     CmpQueryKeyDataFromNode
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     HvpGetCellContextReinitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memset
 */

__int64 __fastcall CmpEnumerateLayeredKey(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        PPRIVILEGE_SET *a7,
        char a8)
{
  __int64 KcbAtLayerHeight; // r13
  _DWORD *KeyNodeForKcb; // r15
  PPRIVILEGE_SET v13; // rbx
  int started; // edi
  __int16 v15; // dx
  __int16 v16; // dx
  char v17; // r8
  _DWORD *v18; // r9
  __int16 v19; // r10
  int v20; // esi
  int ResumeContext; // eax
  __int64 v22; // rcx
  ULONG_PTR v23; // rcx
  __int64 CellFlat; // rax
  __int64 v25; // rcx
  char v27; // [rsp+40h] [rbp-C0h]
  PPRIVILEGE_SET v28[2]; // [rsp+48h] [rbp-B8h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+68h] [rbp-98h] BYREF
  int v32; // [rsp+70h] [rbp-90h]
  __int64 v33; // [rsp+78h] [rbp-88h]
  PPRIVILEGE_SET v34; // [rsp+80h] [rbp-80h]
  __int128 v35; // [rsp+88h] [rbp-78h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+98h] [rbp-68h]
  __int64 v37; // [rsp+A8h] [rbp-58h]
  __int64 v38; // [rsp+B0h] [rbp-50h]
  __int128 v39; // [rsp+B8h] [rbp-48h] BYREF
  PPRIVILEGE_SET *v40; // [rsp+C8h] [rbp-38h]
  _DWORD v41[88]; // [rsp+D0h] [rbp-30h] BYREF

  v32 = a3;
  v37 = a6;
  v40 = a7;
  v38 = a4;
  memset(v41, 0, sizeof(v41));
  v31 = 0LL;
  LODWORD(BugCheckParameter4) = 0;
  v30 = 0LL;
  v35 = 0LL;
  WORD1(v35) = -1;
  v39 = 0LL;
  v27 = 0;
  *(_OWORD *)Privileges = 0LL;
  CmpKeyEnumStackInitialize(v41);
  KcbAtLayerHeight = 0LL;
  KeyNodeForKcb = 0LL;
  HvpGetCellContextReinitialize((__int64)&v31);
  v33 = 0LL;
  HvpGetCellContextReinitialize((__int64)&v30);
  v34 = 0LL;
  CmpInitializeDelayDerefContext(&v39);
  v13 = *a7;
  *a7 = 0LL;
  v28[0] = v13;
  if ( a3 == 2 )
  {
    CmpLockRegistryExclusive();
  }
  else
  {
    CmpLockRegistry();
  }
  started = CmpStartKcbStackForTopLayerKcb((__int64)&v35, *(_QWORD *)(a1 + 8));
  if ( started >= 0 )
  {
    CmpLockKcbStackShared((__int64)&v35);
    v27 = 1;
    started = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
    if ( started >= 0 )
    {
      v15 = WORD1(v35);
      if ( SWORD1(v35) <= 0 )
      {
        goto LABEL_33;
      }
      do
      {
        KcbAtLayerHeight = CmpGetKcbAtLayerHeight((__int64)&v35, v15);
        if ( *(_DWORD *)(KcbAtLayerHeight + 40) != -1 )
        {
          v17 = 1;
        }
        v15 = v19 + v16;
      }
      while ( v15 > 0 );
      KeyNodeForKcb = v18;
      if ( v17 )
      {
        if ( v13
          || (v13 = (PPRIVILEGE_SET)_InterlockedExchange64((volatile __int64 *)(a1 + 88), 0LL), (v28[0] = v13) != 0LL) )
        {
          if ( (unsigned int)CmpKeyEnumStackVerifyResumeContext((__int64)&v35, (__int64)v13) == -1073741735
            || v13->Control > a2 )
          {
            v34 = v13;
            v13 = 0LL;
            v28[0] = 0LL;
          }
        }
        started = CmpKeyEnumStackStartFromKcbStack((unsigned __int16 *)v41, (__int64)&v35, a1, (__int64)v13);
        if ( started >= 0 )
        {
          if ( v13 )
          {
            LODWORD(KeyNodeForKcb) = v13->Control;
            v34 = v13;
            v13 = 0LL;
            v28[0] = 0LL;
          }
          started = CmpKeyEnumStackAdvance((__int16 *)v41);
          if ( started < 0 )
          {
            KeyNodeForKcb = 0LL;
          }
          else
          {
            v20 = (int)KeyNodeForKcb;
            if ( (unsigned int)KeyNodeForKcb >= a2 )
            {
LABEL_26:
              ResumeContext = CmpKeyEnumStackCreateResumeContext((__int64)&v35, (__int64)v41, v20, 0, v28);
              v13 = v28[0];
              if ( ResumeContext >= 0 )
              {
                v13 = (PPRIVILEGE_SET)_InterlockedExchange64((volatile __int64 *)(a1 + 88), (__int64)v28[0]);
              }
              started = CmpQueryKeyDataFromKeyNodeStack((__int16 *)&v41[2], v32, v38, a5, (unsigned int *)v37);
              KeyNodeForKcb = 0LL;
              if ( started >= 0 )
              {
                started = 0;
              }
            }
            else
            {
              while ( !CmpIsRegistryLockContended() || (unsigned int)(v20 - (_DWORD)KeyNodeForKcb) < 0xA || !a8 )
              {
                started = CmpKeyEnumStackAdvance((__int16 *)v41);
                if ( started < 0 )
                {
                  KeyNodeForKcb = 0LL;
                  goto LABEL_36;
                }
                if ( ++v20 >= a2 )
                {
                  goto LABEL_26;
                }
              }
              started = CmpKeyEnumStackCreateResumeContext((__int64)&v35, (__int64)v41, v20, 1, v28);
              KeyNodeForKcb = 0LL;
              if ( started < 0 )
              {
                v13 = v28[0];
              }
              else
              {
                v13 = 0LL;
                started = -1073741267;
                *v40 = v28[0];
              }
            }
          }
        }
      }
      else
      {
LABEL_33:
        KcbAtLayerHeight = *((_QWORD *)&v35 + 1);
        KeyNodeForKcb = (_DWORD *)CmpGetKeyNodeForKcb(*((__int64 *)&v35 + 1), (unsigned int *)&v31, 0);
        started = CmpFindSubKeyByNumber(*(_QWORD *)(KcbAtLayerHeight + 32), KeyNodeForKcb, a2, &BugCheckParameter4);
        if ( started >= 0 )
        {
          if ( (_DWORD)BugCheckParameter4 == -1 )
          {
            started = -2147483622;
          }
          else
          {
            v23 = *(_QWORD *)(KcbAtLayerHeight + 32);
            if ( (*(_BYTE *)(v23 + 140) & 1) != 0 )
            {
              CellFlat = HvpGetCellFlat(v23, (unsigned int)BugCheckParameter4, &v30);
            }
            else
            {
              CellFlat = HvpGetCellPaged(v23, BugCheckParameter4, (__int64)&v30);
            }
            v33 = CellFlat;
            started = CmpQueryKeyDataFromNode(
                        *(_QWORD *)(KcbAtLayerHeight + 32),
                        CellFlat,
                        a3,
                        v38,
                        a5,
                        (unsigned int *)v37,
                        0LL,
                        0LL);
            if ( started >= 0 )
            {
              started = 0;
            }
          }
        }
      }
    }
  }
LABEL_36:
  CmpKeyEnumStackCleanup((__int64)v41);
  if ( v33 )
  {
    v22 = *(_QWORD *)(KcbAtLayerHeight + 32);
    if ( (*(_BYTE *)(v22 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v22, (__int64)&v30);
    }
    else
    {
      HvpReleaseCellPaged(v22, (unsigned int *)&v30);
    }
  }
  if ( KeyNodeForKcb )
  {
    v25 = *(_QWORD *)(KcbAtLayerHeight + 32);
    if ( (*(_BYTE *)(v25 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v25, (__int64)&v31);
    }
    else
    {
      HvpReleaseCellPaged(v25, (unsigned int *)&v31);
    }
  }
  if ( v27 )
  {
    CmpUnlockKcbStack((__int64)&v35);
  }
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  if ( v13 )
  {
    CmpKeyEnumStackFreeResumeContext(v13, (__int64)&v39, 0);
  }
  if ( v34 )
  {
    CmpKeyEnumStackFreeResumeContext(v34, (__int64)&v39, 0);
  }
  CmpDrainDelayDerefContext(&v39, 0);
  CmpUnlockRegistry();
  return (unsigned int)started;
}
