/*
 * XREFs of CmEnumerateValueKey
 * Callers:
 *     NtEnumerateValueKey
 * Callees:
 *     __security_check_cookie
 *     CmEnumerateValueFromLayeredKey
 *     CmpAttachToRegistryProcess
 *     CmpDetachFromRegistryProcess
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpQueryKeyValueData
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     HvpGetCellContextReinitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmEnumerateValueKey(
        __int64 *a1,
        unsigned int a2,
        int a3,
        _DWORD *a4,
        unsigned int a5,
        unsigned int *a6)
{
  __int64 v9; // rbp
  ULONG_PTR v10; // rbx
  int KeyValueData; // esi
  __int64 v12; // rax
  ULONG_PTR v13; // rcx
  ULONG_PTR v14; // rdx
  unsigned __int64 CellFlat; // rax
  ULONG_PTR v16; // rcx
  unsigned int v17; // esi
  unsigned __int64 v18; // rdi
  __int64 CellPaged; // rax
  __int64 v20; // rbp
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v24; // r13
  __int64 v25; // [rsp+40h] [rbp-88h] BYREF
  __int64 v26; // [rsp+48h] [rbp-80h] BYREF
  __int64 v27; // [rsp+50h] [rbp-78h] BYREF
  _OWORD v28[3]; // [rsp+58h] [rbp-70h] BYREF

  v26 = 0LL;
  v25 = 0LL;
  v27 = 0LL;
  memset(v28, 0, sizeof(v28));
  v9 = a2;
  HvpGetCellContextReinitialize((__int64)&v26);
  HvpGetCellContextReinitialize((__int64)&v25);
  CmpAttachToRegistryProcess((__int64)v28);
  CmpLockRegistry();
  v10 = a1[1];
  if ( *(_WORD *)(v10 + 66) )
  {
    KeyValueData = CmEnumerateValueFromLayeredKey((__int64)a1, v9, a3, (size_t)a4, a5, (__int64)a6);
    goto LABEL_18;
  }
  CmpLockKcbShared(a1[1]);
  KeyValueData = CmpPerformKeyBodyDeletionCheck((__int64)a1, 0LL);
  if ( KeyValueData >= 0 )
  {
    if ( !a1[7] && !a1[8] )
    {
      goto LABEL_5;
    }
    KeyValueData = CmpTransSearchAddTransFromKeyBody((__int64)a1, &v27);
    if ( KeyValueData >= 0 )
    {
      v24 = v27;
      KeyValueData = CmpPerformKeyBodyDeletionCheck((__int64)a1, v27);
      if ( KeyValueData >= 0 )
      {
        if ( v24 )
        {
          v12 = 280LL;
          if ( v24 == *(_QWORD *)(v10 + 288) )
          {
LABEL_6:
            if ( (unsigned int)v9 >= *(_DWORD *)(v12 + v10) )
            {
              KeyValueData = -2147483622;
            }
            else
            {
              v13 = *(_QWORD *)(v10 + 32);
              v14 = *(unsigned int *)(v12 + v10 + 4);
              if ( (*(_BYTE *)(v13 + 140) & 1) != 0 )
              {
                CellFlat = HvpGetCellFlat(v13, v14, &v26);
              }
              else
              {
                CellFlat = HvpGetCellPaged(v13, v14, (__int64)&v26);
              }
              v16 = *(_QWORD *)(v10 + 32);
              v17 = *(_DWORD *)(CellFlat + 4 * v9);
              v18 = CellFlat;
              if ( (*(_BYTE *)(v16 + 140) & 1) != 0 )
              {
                CellPaged = HvpGetCellFlat(v16, v17, &v25);
              }
              else
              {
                CellPaged = HvpGetCellPaged(v16, v17, (__int64)&v25);
              }
              v20 = CellPaged;
              KeyValueData = CmpQueryKeyValueData(v10, v17, CellPaged, a3, a4, a5, a6);
              if ( v20 )
              {
                v21 = *(_QWORD *)(v10 + 32);
                if ( (*(_BYTE *)(v21 + 140) & 1) != 0 )
                {
                  HvpReleaseCellFlat(v21, (__int64)&v25);
                }
                else
                {
                  HvpReleaseCellPaged(v21, (unsigned int *)&v25);
                }
              }
              if ( v18 )
              {
                v22 = *(_QWORD *)(v10 + 32);
                if ( (*(_BYTE *)(v22 + 140) & 1) != 0 )
                {
                  HvpReleaseCellFlat(v22, (__int64)&v26);
                }
                else
                {
                  HvpReleaseCellPaged(v22, (unsigned int *)&v26);
                }
              }
            }
            goto LABEL_17;
          }
        }
LABEL_5:
        v12 = 96LL;
        goto LABEL_6;
      }
    }
  }
LABEL_17:
  CmpUnlockKcb(v10);
LABEL_18:
  CmpUnlockRegistry();
  CmpDetachFromRegistryProcess((__int64 *)v28);
  return (unsigned int)KeyValueData;
}
