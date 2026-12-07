/*
 * XREFs of ?HampUserFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAT_RM_SID@@KPEAPEAU_HAM_USER@@@Z
 * Callers:
 *     ?HampPkgFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_PACKAGE_INFO@@PEAPEAU_HAM_PACKAGE@@@Z
 * Callees:
 *     ?HampSessionCompareById@@YAJPEAX0@Z
 *     ?HampSessionCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@KPEAPEAU_HAM_SESSION@@@Z
 *     ?HampUserCompareByIdentity@@YAJPEAX0@Z
 *     ?HampUserCreate@@YAJPEAU_HAM_SESSION@@PEAT_RM_SID@@PEAPEAU_HAM_USER@@@Z
 *     CemRcObjectDereference
 *     CemRcTableFindOrInsertEx
 */

__int64 __fastcall HampUserFindOrCreate(_RTL_SRWLOCK *a1, union _RM_SID *a2, unsigned int a3, struct _HAM_USER **a4)
{
  struct _HAM_USER *v5; // r14
  struct _HOST_ACTIVITY_MANAGER *v6; // rdi
  unsigned __int64 v7; // r15
  __int64 v8; // r13
  __int64 v9; // rbx
  int v10; // esi
  int v11; // eax
  __int64 v12; // rax
  __int64 v13; // r15
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rbx
  int v17; // ebx
  int v19; // eax
  __int64 v20; // rax
  int v21; // edi
  int v22; // eax
  struct _HAM_SESSION *v23; // rdi
  int v24; // [rsp+20h] [rbp-68h]
  struct _HAM_USER *v25; // [rsp+30h] [rbp-58h] BYREF
  struct _HAM_SESSION *v26; // [rsp+38h] [rbp-50h] BYREF
  __int64 v27; // [rsp+90h] [rbp+8h] BYREF
  struct _HAM_USER **v28; // [rsp+A8h] [rbp+20h]

  v28 = a4;
  v27 = (__int64)a1;
  v5 = 0LL;
  v6 = (struct _HOST_ACTIVITY_MANAGER *)a1;
  v7 = (unsigned __int64)&a1[49];
  v8 = a3;
  v25 = 0LL;
  v26 = 0LL;
  RtlAcquireSRWLockShared(a1 + 51);
  v9 = *(_QWORD *)v7;
  v10 = *(_BYTE *)(v7 + 8) & 1;
  if ( (*(_BYTE *)(v7 + 8) & 1) != 0 )
  {
    if ( !v9 )
    {
      goto LABEL_50;
    }
    v9 ^= v7;
  }
  if ( v9 )
  {
    while ( 1 )
    {
      v11 = HampSessionCompareById((void *)v8, (_DWORD *)v9);
      if ( v11 >= 0 )
      {
        if ( v11 <= 0 )
        {
LABEL_9:
          v6 = (struct _HOST_ACTIVITY_MANAGER *)v27;
          if ( v9 && *(_QWORD *)(v9 + 24) )
          {
            if ( _InterlockedIncrement64((volatile signed __int64 *)(v9 + 24)) <= 1 )
            {
              __fastfail(0xEu);
            }
            RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v7 + 16));
            v13 = v9;
            goto LABEL_45;
          }
          break;
        }
        v12 = *(_QWORD *)(v9 + 8);
        if ( v10 && v12 )
        {
LABEL_18:
          v9 ^= v12;
          goto LABEL_8;
        }
      }
      else
      {
        v12 = *(_QWORD *)v9;
        if ( v10 && v12 )
        {
          goto LABEL_18;
        }
      }
      v9 = v12;
LABEL_8:
      if ( !v9 )
      {
        goto LABEL_9;
      }
    }
  }
LABEL_50:
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v7 + 16));
  v22 = HampSessionCreate(v6, v8, &v26);
  v23 = v26;
  v17 = v22;
  if ( v22 < 0 )
  {
    v13 = 0LL;
  }
  else
  {
    CemRcTableFindOrInsertEx(
      (PRTL_RB_TREE)v7,
      v8,
      (__int64 (__fastcall *)(__int64, unsigned __int64))HampSessionCompareById,
      (_RTL_BALANCED_NODE *)v26,
      v24,
      (_RTL_BALANCED_NODE **)&v27);
    v13 = v27;
    if ( (struct _HAM_SESSION *)v27 == v23 )
    {
      v13 = (__int64)v23;
      goto LABEL_45;
    }
    v17 = 0;
  }
  if ( v23 )
  {
    CemRcObjectDereference(v23);
  }
  if ( v17 >= 0 )
  {
LABEL_45:
    RtlAcquireSRWLockShared((PRTL_SRWLOCK)(v13 + 56));
    v16 = *(_QWORD *)(v13 + 40);
    v21 = *(_BYTE *)(v13 + 48) & 1;
    if ( (*(_BYTE *)(v13 + 48) & 1) != 0 )
    {
      if ( !v16 )
      {
        goto LABEL_39;
      }
      v16 ^= v13 + 40;
    }
    if ( v16 )
    {
      while ( 1 )
      {
        v14 = HampUserCompareByIdentity(a2, (char *)v16);
        if ( v14 >= 0 )
        {
          if ( v14 <= 0 )
          {
LABEL_24:
            if ( v16 && *(_QWORD *)(v16 + 24) )
            {
              if ( _InterlockedIncrement64((volatile signed __int64 *)(v16 + 24)) <= 1 )
              {
                __fastfail(0xEu);
              }
              RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v13 + 56));
              v5 = v25;
              *v28 = (struct _HAM_USER *)v16;
              v17 = 0;
              goto LABEL_28;
            }
            break;
          }
          v15 = *(_QWORD *)(v16 + 8);
          if ( v21 && v15 )
          {
LABEL_38:
            v16 ^= v15;
            goto LABEL_23;
          }
        }
        else
        {
          v15 = *(_QWORD *)v16;
          if ( v21 && v15 )
          {
            goto LABEL_38;
          }
        }
        v16 = v15;
LABEL_23:
        if ( !v16 )
        {
          goto LABEL_24;
        }
      }
    }
LABEL_39:
    RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v13 + 56));
    v19 = HampUserCreate((struct _HAM_SESSION *)v13, a2, &v25);
    v5 = v25;
    v17 = v19;
    if ( v19 >= 0 )
    {
      CemRcTableFindOrInsertEx(
        (PRTL_RB_TREE)(v13 + 40),
        (__int64)a2,
        (__int64 (__fastcall *)(__int64, unsigned __int64))HampUserCompareByIdentity,
        (_RTL_BALANCED_NODE *)v25,
        v24,
        (_RTL_BALANCED_NODE **)&v27);
      v20 = v27;
      v17 = 0;
      if ( !v27 )
      {
        v20 = 0LL;
      }
      if ( (struct _HAM_USER *)v20 == v5 )
      {
        *v28 = v5;
        v5 = 0LL;
      }
      else
      {
        *v28 = (struct _HAM_USER *)v20;
      }
    }
  }
LABEL_28:
  if ( v13 )
  {
    CemRcObjectDereference((_QWORD *)v13);
  }
  if ( v5 )
  {
    CemRcObjectDereference(v5);
  }
  return (unsigned int)v17;
}
