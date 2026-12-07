/*
 * XREFs of ?HampAppFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_APPLICATION_INFO@@KPEAPEAU_HAM_APPLICATION@@@Z
 * Callers:
 *     ?RmHamFindOrCreateHost@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_PSM_HOST_INFO@@KW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampAppCompareByIdentity@@YAJPEAX0@Z
 *     ?HampAppCreate@@YAJPEAU_HAM_PACKAGE@@PEAU_RM_PSM_KEY@@KPEAPEAU_HAM_APPLICATION@@@Z
 *     ?HampPkgFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_PACKAGE_INFO@@PEAPEAU_HAM_PACKAGE@@@Z
 *     __security_check_cookie
 *     CempPackageFamilyNameFromPsmKey
 *     CemRcObjectDereference
 *     CemRcTableFindOrInsertEx
 *     memset_0
 */

__int64 __fastcall HampAppFindOrCreate(
        _RTL_SRWLOCK *a1,
        struct _HAM_APPLICATION_INFO *a2,
        char a3,
        struct _HAM_APPLICATION **a4)
{
  struct _HAM_APPLICATION *v8; // rsi
  int v9; // edi
  __int64 v10; // rdx
  _WORD *v11; // rax
  __int16 v12; // cx
  int v13; // eax
  struct _HAM_PACKAGE *v14; // rdi
  unsigned int v15; // ebx
  unsigned __int64 v16; // r14
  __int64 v17; // rbx
  int v18; // esi
  int v19; // eax
  __int64 v20; // rax
  int v21; // eax
  struct _HAM_PACKAGE *v22; // rax
  struct _HAM_APPLICATION *v23; // rcx
  int v25; // [rsp+20h] [rbp-1D8h]
  struct _HAM_PACKAGE *v26; // [rsp+30h] [rbp-1C8h] BYREF
  struct _HAM_APPLICATION *v27; // [rsp+38h] [rbp-1C0h] BYREF
  _BYTE v28[132]; // [rsp+40h] [rbp-1B8h] BYREF
  _BYTE DestinationSid[68]; // [rsp+C4h] [rbp-134h] BYREF
  int v30; // [rsp+108h] [rbp-F0h]
  _BYTE v31[144]; // [rsp+110h] [rbp-E8h] BYREF

  v26 = 0LL;
  v27 = 0LL;
  v8 = 0LL;
  memset_0(v31, 0, 0x82uLL);
  CempPackageFamilyNameFromPsmKey((__int64)a2, (__int64)v31);
  v9 = *((_DWORD *)a2 + 133);
  memset_0(v28, 0, 0xCCuLL);
  v10 = 65LL;
  v11 = v28;
  while ( v10 != -2147483581 )
  {
    v12 = *(_WORD *)((char *)v11 + v31 - v28);
    if ( !v12 )
    {
      break;
    }
    *v11++ = v12;
    if ( !--v10 )
    {
      --v11;
      break;
    }
  }
  *v11 = 0;
  RtlCopySid(0x44u, DestinationSid, (char *)a2 + 464);
  v30 = v9;
  v13 = HampPkgFindOrCreate(a1, (struct _HAM_PACKAGE_INFO *)v28, &v26);
  v14 = v26;
  v15 = v13;
  if ( v13 < 0 )
  {
    goto LABEL_30;
  }
  v16 = (unsigned __int64)v26 + 40;
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)v26 + 7);
  v17 = *(_QWORD *)v16;
  v18 = *((_BYTE *)v14 + 48) & 1;
  if ( (*((_BYTE *)v14 + 48) & 1) != 0 )
  {
    if ( !v17 )
    {
      goto LABEL_23;
    }
    v17 ^= v16;
  }
  if ( !v17 )
  {
    goto LABEL_23;
  }
  do
  {
    v19 = HampAppCompareByIdentity((const wchar_t *)a2, (const wchar_t *)v17);
    if ( v19 < 0 )
    {
      v20 = *(_QWORD *)v17;
      if ( v18 && v20 )
      {
        goto LABEL_22;
      }
      goto LABEL_11;
    }
    if ( v19 <= 0 )
    {
      break;
    }
    v20 = *(_QWORD *)(v17 + 8);
    if ( v18 && v20 )
    {
LABEL_22:
      v17 ^= v20;
      continue;
    }
LABEL_11:
    v17 = v20;
  }
  while ( v17 );
  if ( v17 && *(_QWORD *)(v17 + 24) )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v17 + 24)) <= 1 )
    {
      __fastfail(0xEu);
    }
    RtlReleaseSRWLockShared((PRTL_SRWLOCK)v14 + 7);
    v14 = v26;
    v8 = v27;
    *a4 = (struct _HAM_APPLICATION *)v17;
    v15 = 0;
    goto LABEL_30;
  }
LABEL_23:
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)v14 + 7);
  v21 = HampAppCreate(v14, a2, a3, (PTP_WORK **)&v27);
  v8 = v27;
  v15 = v21;
  if ( v21 >= 0 )
  {
    CemRcTableFindOrInsertEx(
      (PRTL_RB_TREE)((char *)v14 + 40),
      (__int64)v27 + 96,
      (__int64 (__fastcall *)(__int64, unsigned __int64))HampAppCompareByIdentity,
      (_RTL_BALANCED_NODE *)v27,
      v25,
      (_RTL_BALANCED_NODE **)&v26);
    v22 = v26;
    if ( !v26 )
    {
      v22 = 0LL;
    }
    v23 = v8;
    v15 = 0;
    if ( v22 != v8 )
    {
      v23 = v22;
    }
    if ( v23 == v8 )
    {
      *a4 = v8;
      v8 = 0LL;
    }
    else
    {
      *a4 = v23;
    }
  }
LABEL_30:
  if ( v14 )
  {
    CemRcObjectDereference(v14);
  }
  if ( v8 )
  {
    CemRcObjectDereference(v8);
  }
  return v15;
}
