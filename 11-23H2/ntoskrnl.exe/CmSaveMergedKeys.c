/*
 * XREFs of CmSaveMergedKeys
 * Callers:
 *     NtSaveMergedKeys
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmLockHiveSecurityShared
 *     CmpBlockTwoHiveWrites
 *     CmpCopyKeyPartial
 *     CmpCopySyncTree
 *     CmpCreateTemporaryHive
 *     CmpDestroyHive
 *     CmpDoAccessCheckOnSubtree
 *     CmpIsKeyDeletedForKeyBody
 *     CmpLockRegistry
 *     CmpLockTwoKcbsShared
 *     CmpLogUnsupportedOperation
 *     CmpMergeKeyValues
 *     CmpUnlockRegistry
 *     CmpUnlockTwoKcbs
 *     CmpUuidCreate
 *     CmUnlockHiveSecurity
 *     HvLockHiveFlusherExclusive
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveFlusherExclusive
 *     HvWriteExternal
 */

__int64 __fastcall CmSaveMergedKeys(__int64 a1, __int64 a2, __int64 a3, KPROCESSOR_MODE a4)
{
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r13
  ULONG_PTR TemporaryHive; // rdi
  ULONG_PTR v9; // r15
  ULONG_PTR v10; // rsi
  int v11; // ebx
  char v12; // r14
  unsigned int v13; // r12d
  ULONG v14; // r9d
  ULONG v15; // edx
  unsigned __int64 CellFlat; // rax
  _DWORD *v17; // rbx
  __int64 CellPaged; // rax
  __int64 v19; // rdx
  __int64 v20; // r12
  ULONG_PTR v22; // [rsp+28h] [rbp-91h]
  unsigned int BugCheckParameter4; // [rsp+44h] [rbp-75h] BYREF
  unsigned int BugCheckParameter4_4; // [rsp+48h] [rbp-71h]
  unsigned int v26[2]; // [rsp+50h] [rbp-69h] BYREF
  unsigned int v27[2]; // [rsp+58h] [rbp-61h] BYREF
  unsigned int v28; // [rsp+60h] [rbp-59h]
  unsigned __int64 v29; // [rsp+68h] [rbp-51h]
  unsigned __int64 v30; // [rsp+70h] [rbp-49h]
  __int64 v31; // [rsp+78h] [rbp-41h] BYREF
  UUID v32; // [rsp+80h] [rbp-39h] BYREF
  UUID Uuid; // [rsp+90h] [rbp-29h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v34; // [rsp+A0h] [rbp-19h] BYREF
  __int64 *v35; // [rsp+C0h] [rbp+7h]
  __int64 v36; // [rsp+C8h] [rbp+Fh]

  v27[1] = 0;
  v26[1] = 0;
  BugCheckParameter4 = 0;
  v31 = a3;
  v6 = *(_QWORD *)(a1 + 8);
  v27[0] = -1;
  v7 = *(_QWORD *)(a2 + 8);
  TemporaryHive = 0LL;
  v26[0] = -1;
  Uuid = 0LL;
  v30 = v6;
  v32 = 0LL;
  v9 = *(_QWORD *)(v6 + 32);
  v10 = *(_QWORD *)(v7 + 32);
  v28 = *(_DWORD *)(v6 + 40);
  BugCheckParameter4_4 = *(_DWORD *)(v7 + 40);
  v29 = v7;
  v11 = CmpUuidCreate(&Uuid);
  if ( v11 >= 0 )
  {
    v11 = CmpUuidCreate(&v32);
    if ( v11 >= 0 )
    {
      if ( v10 != CmpMasterHive && v9 != CmpMasterHive )
      {
        if ( v10 == v9 )
        {
          return (unsigned int)-1073741811;
        }
        CmpLockRegistry();
        CmpLockTwoKcbsShared(v30, v7);
        if ( *(_WORD *)(v30 + 66) || *(_WORD *)(v29 + 66) )
        {
          CmpLogUnsupportedOperation(0x13u);
          v11 = -1073741822;
          goto LABEL_56;
        }
        if ( CmpIsKeyDeletedForKeyBody(a1, 0LL) || CmpIsKeyDeletedForKeyBody(a2, 0LL) )
        {
          v11 = -1073741444;
          goto LABEL_56;
        }
        if ( (*(_DWORD *)(v9 + 160) & 2) != 0 && *(_DWORD *)(v9 + 104)
          || (*(_DWORD *)(v10 + 160) & 2) != 0 && *(_DWORD *)(v10 + 104) )
        {
          v11 = -1073741811;
          goto LABEL_56;
        }
        TemporaryHive = CmpCreateTemporaryHive((__int64)&Uuid, (__int64)&v32);
        if ( !TemporaryHive )
        {
          v11 = -1073741670;
          goto LABEL_56;
        }
        v11 = CmpBlockTwoHiveWrites((volatile signed __int32 *)v10, v9, 0);
        if ( v11 < 0 )
        {
LABEL_56:
          CmpUnlockTwoKcbs(v30, v29);
          CmpUnlockRegistry();
          if ( !TemporaryHive )
          {
            return (unsigned int)v11;
          }
LABEL_57:
          CmpDestroyHive((volatile signed __int32 *)TemporaryHive);
          return (unsigned int)v11;
        }
        v12 = 6;
        CmLockHiveSecurityShared(v9);
        v11 = CmpDoAccessCheckOnSubtree(v9, v28, a4, 0x20019u, 3);
        CmUnlockHiveSecurity(v9);
        if ( v11 >= 0 )
        {
          CmLockHiveSecurityShared(v10);
          v11 = CmpDoAccessCheckOnSubtree(v10, BugCheckParameter4_4, a4, 0x20019u, 3);
          CmUnlockHiveSecurity(v10);
          if ( v11 >= 0 )
          {
            HvLockHiveFlusherExclusive(TemporaryHive);
            v12 = 7;
            v11 = CmpCopyKeyPartial(v9, v28, TemporaryHive, 0xFFFFFFFF, 6, v22, 0, &BugCheckParameter4);
            if ( v11 >= 0 )
            {
              v13 = BugCheckParameter4;
              v14 = BugCheckParameter4;
              v15 = v28;
              *(_DWORD *)(*(_QWORD *)(TemporaryHive + 64) + 36LL) = BugCheckParameter4;
              v11 = CmpCopySyncTree(v9, v15, TemporaryHive, v14, 2, 0);
              if ( v11 >= 0 )
              {
                HvUnlockHiveFlusherExclusive(v9);
                v12 = 5;
                if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
                {
                  CellFlat = HvpGetCellFlat(v10, BugCheckParameter4_4, v26);
                }
                else
                {
                  CellFlat = HvpGetCellPaged(v10, BugCheckParameter4_4, (__int64)v26);
                }
                v17 = (_DWORD *)CellFlat;
                if ( CellFlat )
                {
                  if ( (*(_BYTE *)(TemporaryHive + 140) & 1) != 0 )
                  {
                    CellPaged = HvpGetCellFlat(TemporaryHive, v13, v27);
                  }
                  else
                  {
                    CellPaged = HvpGetCellPaged(TemporaryHive, v13, (__int64)v27);
                  }
                  v20 = CellPaged;
                  if ( CellPaged )
                  {
                    v11 = CmpMergeKeyValues(v10, v19, v17, TemporaryHive, BugCheckParameter4, CellPaged);
                    if ( v11 >= 0 )
                    {
                      if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
                      {
                        HvpReleaseCellFlat(v10, (__int64)v26);
                      }
                      else
                      {
                        HvpReleaseCellPaged(v10, v26);
                      }
                      if ( (*(_BYTE *)(TemporaryHive + 140) & 1) != 0 )
                      {
                        HvpReleaseCellFlat(TemporaryHive, (__int64)v27);
                      }
                      else
                      {
                        HvpReleaseCellPaged(TemporaryHive, v27);
                      }
                      v11 = CmpCopySyncTree(v10, BugCheckParameter4_4, TemporaryHive, BugCheckParameter4, 2, 2);
                      if ( v11 >= 0 )
                      {
                        HvUnlockHiveFlusherExclusive(v10);
                        HvUnlockHiveFlusherExclusive(TemporaryHive);
                        CmpUnlockTwoKcbs(v30, v29);
                        CmpUnlockRegistry();
                        *(_QWORD *)(TemporaryHive + 1560) = v31;
                        v11 = HvWriteExternal(TemporaryHive);
                        *(_QWORD *)(TemporaryHive + 1560) = 0LL;
                        goto LABEL_57;
                      }
                      goto LABEL_49;
                    }
                  }
                  else
                  {
                    v11 = -1073741670;
                  }
                  if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
                  {
                    HvpReleaseCellFlat(v10, (__int64)v26);
                  }
                  else
                  {
                    HvpReleaseCellPaged(v10, v26);
                  }
                  if ( v20 )
                  {
                    if ( (*(_BYTE *)(TemporaryHive + 140) & 1) != 0 )
                    {
                      HvpReleaseCellFlat(TemporaryHive, (__int64)v27);
                    }
                    else
                    {
                      HvpReleaseCellPaged(TemporaryHive, v27);
                    }
                  }
                }
                else
                {
                  v11 = -1073741670;
                }
              }
            }
          }
        }
LABEL_49:
        HvUnlockHiveFlusherExclusive(v10);
        if ( (v12 & 2) != 0 )
        {
          HvUnlockHiveFlusherExclusive(v9);
        }
        if ( (v12 & 1) != 0 )
        {
          HvUnlockHiveFlusherExclusive(TemporaryHive);
        }
        goto LABEL_56;
      }
      if ( (unsigned int)dword_140C04390 > 5 && tlgKeywordOn((__int64)&dword_140C04390, 0x400000000000LL) )
      {
        v31 = 0x1000000LL;
        v35 = &v31;
        v36 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140C04390,
          (unsigned __int8 *)byte_1400369EB,
          0LL,
          0LL,
          3u,
          &v34);
      }
      return (unsigned int)-1073741790;
    }
  }
  return (unsigned int)v11;
}
