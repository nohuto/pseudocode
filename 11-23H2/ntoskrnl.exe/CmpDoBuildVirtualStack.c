/*
 * XREFs of CmpDoBuildVirtualStack
 * Callers:
 *     CmpReplicateKeyToVirtual
 * Callees:
 *     __security_check_cookie
 *     CmpAssignSecurityToKcb
 *     CmpAttachToRegistryProcess
 *     CmpCleanupParseContext
 *     CmpCopySaclToVirtualKey
 *     CmpCreateChild
 *     CmpDereferenceKeyControlBlock
 *     CmpDetachFromRegistryProcess
 *     CmpHashUnicodeComponent
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpLockTwoSecurityCachesExclusiveShared
 *     CmpStartKcbStack
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpUnlockHashEntryByKcb
 *     CmpUnlockKcbStack
 *     CmpUnlockTwoSecurityCaches
 *     CmpWalkOneLevel
 *     CmSiFreeMemory
 *     HvpGetCellContextReinitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memset
 *     SeCreateAccessStateFromSubjectContext
 *     SepDeleteAccessState
 *     SeReleaseSubjectContext
 */

__int64 __fastcall CmpDoBuildVirtualStack(__int64 a1, unsigned int a2, ULONG_PTR a3, __int64 a4, __int64 a5)
{
  __int64 v7; // rdi
  int AccessStateFromSubjectContext; // ebx
  unsigned int v10; // esi
  _DWORD *v11; // r15
  __m128i *String1; // r12
  __int64 v13; // rdi
  int v14; // eax
  int v15; // eax
  ULONG_PTR v16; // rdi
  unsigned int v17; // r12d
  __int64 v18; // rbx
  __int64 v20; // rcx
  int v21; // eax
  unsigned int v22; // r15d
  ULONG_PTR v23; // r12
  ULONG_PTR v24; // rcx
  ULONG_PTR v25; // rdx
  unsigned __int64 CellFlat; // rax
  __int64 v27; // rsi
  unsigned __int64 CellPaged; // rax
  __int64 v29; // rdi
  __int64 v30; // rcx
  __int64 v31; // rcx
  ULONG_PTR v33; // [rsp+38h] [rbp-C8h]
  __int64 v34; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+68h] [rbp-98h] BYREF
  __int64 v36; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v37; // [rsp+78h] [rbp-88h]
  __int64 v38; // [rsp+80h] [rbp-80h]
  ULONG_PTR BugCheckParameter4; // [rsp+88h] [rbp-78h] BYREF
  int v40[4]; // [rsp+90h] [rbp-70h] BYREF
  PPRIVILEGE_SET v41[2]; // [rsp+A0h] [rbp-60h]
  int v42[4]; // [rsp+B0h] [rbp-50h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+C0h] [rbp-40h]
  __int64 v44; // [rsp+D0h] [rbp-30h]
  __int64 v45[38]; // [rsp+E0h] [rbp-20h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT v46[5]; // [rsp+210h] [rbp+110h] BYREF
  _QWORD v47[28]; // [rsp+2B0h] [rbp+1B0h] BYREF

  v37 = a2;
  v7 = a1;
  v38 = a1;
  v35 = 0LL;
  v36 = 0LL;
  memset(v46, 0, sizeof(v46));
  memset(v47, 0, sizeof(v47));
  LOBYTE(v34) = 0;
  BugCheckParameter4 = 0LL;
  HvpGetCellContextReinitialize((__int64)&v35);
  HvpGetCellContextReinitialize((__int64)&v36);
  memset(v45, 0, 0x128uLL);
  LODWORD(v45[12]) = -1;
  v45[19] = (__int64)&v45[18];
  v45[18] = (__int64)&v45[18];
  memset(&v45[27], 0, 0x50uLL);
  *(_OWORD *)v40 = 0LL;
  HIWORD(v40[0]) = -1;
  *(_OWORD *)v42 = 0LL;
  HIWORD(v42[0]) = -1;
  *(_OWORD *)v41 = 0LL;
  *(_OWORD *)Privileges = 0LL;
  CmpAttachToRegistryProcess((__int64)&v45[21]);
  LODWORD(v45[20]) |= 1u;
  AccessStateFromSubjectContext = SeCreateAccessStateFromSubjectContext(a5, v46, v47, 4, (_DWORD *)CmKeyObjectType + 19);
  if ( AccessStateFromSubjectContext >= 0 )
  {
    v10 = 0;
    if ( a2 )
    {
      v11 = (_DWORD *)(v7 + 40);
      while ( 1 )
      {
        LODWORD(v45[3]) = 0;
        *(_OWORD *)v42 = 0LL;
        *(_OWORD *)v40 = 0LL;
        *(_OWORD *)Privileges = 0LL;
        HIWORD(v42[0]) = -1;
        *(_OWORD *)v41 = 0LL;
        HIWORD(v40[0]) = -1;
        String1 = (__m128i *)(v7 + 48LL * v10);
        v13 = *((_QWORD *)v11 - 3);
        v44 = v13;
        AccessStateFromSubjectContext = CmpStartKcbStack((__int64)v42, *(_WORD *)(v13 + 66));
        if ( AccessStateFromSubjectContext < 0 )
        {
          break;
        }
        AccessStateFromSubjectContext = CmpStartKcbStackForTopLayerKcb((__int64)v40, v13);
        if ( AccessStateFromSubjectContext < 0 )
        {
          break;
        }
        v14 = CmpHashUnicodeComponent(String1);
        LODWORD(v33) = v14 + 37 * *(_DWORD *)(v13 + 16);
        v15 = CmpWalkOneLevel(
                v13,
                (__int64)v40,
                &BugCheckParameter4,
                (__int64)v42,
                (bool *)&v34,
                (UNICODE_STRING *)String1,
                v14,
                v33,
                0LL,
                1,
                (__int64)v45);
        v16 = BugCheckParameter4;
        AccessStateFromSubjectContext = v15;
        if ( v15 < 0 )
        {
          goto LABEL_23;
        }
        if ( *(_DWORD *)(BugCheckParameter4 + 40) == -1 )
        {
          if ( *v11 == 1 || *(int *)(v44 + 40) < 0 )
          {
            LODWORD(v45[3]) = 1;
          }
          LODWORD(v45[0]) = 1;
          CmpLockKcbStackTopExclusiveRestShared((__int64)v40);
          CmpLockKcbStackTopExclusiveRestShared((__int64)v42);
          AccessStateFromSubjectContext = CmpCreateChild(
                                            (__int64)v40,
                                            (__int64)v42,
                                            (__int64)v46,
                                            (UNICODE_STRING *)String1,
                                            (__int64)v45,
                                            512,
                                            3,
                                            0,
                                            0LL);
          if ( AccessStateFromSubjectContext < 0 )
          {
            CmpUnlockKcbStack((__int64)v42);
            CmpUnlockKcbStack((__int64)v40);
LABEL_23:
            if ( v16 )
            {
              CmpDereferenceKeyControlBlock(v16);
            }
            break;
          }
          CmpUnlockKcbStack((__int64)v42);
          CmpUnlockKcbStack((__int64)v40);
        }
        CmpUnlockHashEntryByKcb(v16);
        v17 = v37;
        *((_QWORD *)v11 - 2) = v16;
        *(v11 - 1) = *(_DWORD *)(v16 + 40);
        v18 = v17 - 1;
        if ( v10++ < (unsigned int)v18 )
        {
          v20 = 6LL * v10;
          *(_QWORD *)(v38 + 8 * v20 + 16) = v16;
          v21 = *(_DWORD *)(v16 + 40);
          v7 = v38;
          *(_DWORD *)(v38 + 8 * v20 + 32) = v21;
        }
        else
        {
          v7 = v38;
        }
        BugCheckParameter4 = 0LL;
        if ( Privileges[1] )
        {
          CmSiFreeMemory(Privileges[1]);
        }
        if ( v41[1] )
        {
          CmSiFreeMemory(v41[1]);
        }
        v11 += 12;
        if ( v10 >= v17 )
        {
          goto LABEL_30;
        }
      }
      if ( Privileges[1] )
      {
        CmSiFreeMemory(Privileges[1]);
      }
      if ( v41[1] )
      {
        CmSiFreeMemory(v41[1]);
      }
    }
    else
    {
      v18 = 0xFFFFFFFFLL;
LABEL_30:
      v22 = *(_DWORD *)(v7 + 48 * v18 + 36);
      v23 = *(_QWORD *)(v7 + 48 * v18 + 24);
      AccessStateFromSubjectContext = HvpMarkCellDirty(*(_QWORD *)(a4 + 32), *(unsigned int *)(a4 + 40), 0, 0);
      if ( AccessStateFromSubjectContext >= 0 )
      {
        AccessStateFromSubjectContext = HvpMarkCellDirty(a3, v22, 0, 0);
        if ( AccessStateFromSubjectContext >= 0 )
        {
          v24 = *(_QWORD *)(a4 + 32);
          v25 = *(unsigned int *)(a4 + 40);
          if ( (*(_BYTE *)(v24 + 140) & 1) != 0 )
          {
            CellFlat = HvpGetCellFlat(v24, v25, &v35);
          }
          else
          {
            CellFlat = HvpGetCellPaged(v24, v25, (__int64)&v35);
          }
          v27 = CellFlat;
          if ( CellFlat )
          {
            if ( (*(_BYTE *)(a3 + 140) & 1) != 0 )
            {
              CellPaged = HvpGetCellFlat(a3, v22, &v36);
            }
            else
            {
              CellPaged = HvpGetCellPaged(a3, v22, (__int64)&v36);
            }
            v29 = CellPaged;
            if ( CellPaged )
            {
              CmpLockTwoSecurityCachesExclusiveShared(a3, *(_QWORD *)(a4 + 32));
              AccessStateFromSubjectContext = CmpCopySaclToVirtualKey(*(_QWORD *)(a4 + 32), v27, a3, v29, v22);
              CmpUnlockTwoSecurityCaches(a3, *(_QWORD *)(a4 + 32));
              if ( AccessStateFromSubjectContext >= 0 )
              {
                CmpAssignSecurityToKcb(v23, *(unsigned int *)(v29 + 44), 0LL, 0, 0);
                *(_WORD *)(v23 + 186) |= 0x100u;
                *(_WORD *)(v29 + 2) |= 0x100u;
                *(_WORD *)(a4 + 186) |= 0x80u;
                *(_WORD *)(v27 + 2) |= 0x80u;
                AccessStateFromSubjectContext = 0;
              }
            }
            else
            {
              AccessStateFromSubjectContext = -1073741670;
            }
            v30 = *(_QWORD *)(a4 + 32);
            if ( (*(_BYTE *)(v30 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v30, (__int64)&v35);
            }
            else
            {
              HvpReleaseCellPaged(v30, (unsigned int *)&v35);
            }
            if ( v29 )
            {
              v31 = *(_QWORD *)(v23 + 32);
              if ( (*(_BYTE *)(v31 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v31, (__int64)&v36);
              }
              else
              {
                HvpReleaseCellPaged(v31, (unsigned int *)&v36);
              }
            }
          }
          else
          {
            AccessStateFromSubjectContext = -1073741670;
          }
        }
      }
    }
    SepDeleteAccessState((__int64)v46);
    SeReleaseSubjectContext(&v46[1]);
  }
  if ( (v45[20] & 1) != 0 )
  {
    CmpDetachFromRegistryProcess(&v45[21]);
    LODWORD(v45[20]) &= ~1u;
  }
  CmpCleanupParseContext((__int64)v45, 1);
  return (unsigned int)AccessStateFromSubjectContext;
}
