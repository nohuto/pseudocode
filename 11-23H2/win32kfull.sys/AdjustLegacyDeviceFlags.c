/*
 * XREFs of ?AdjustLegacyDeviceFlags@@YAXPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     _RegisterRawInputDevices
 * Callees:
 *     ??0?$ObjectLockRecursive@UtagObjLock@@@?$DomainExclusiveRecursive@$$V@?$DomainSharedRecursive@$$V@@QEAA@AEAUtagObjLock@@@Z
 *     ?InProcessDeviceTypeRequestTable@@YAPEAUtagPROCESS_HID_REQUEST@@PEAUtagPROCESS_HID_TABLE@@GG@Z
 *     __security_check_cookie
 *     HasHidTable
 *     PtiMouseFromQ
 *     UpdateRawMouseMode
 */

void __fastcall AdjustLegacyDeviceFlags(struct tagPROCESSINFO *a1)
{
  __int64 v1; // rbx
  struct tagPROCESS_HID_REQUEST *v2; // rax
  int v3; // ecx
  struct tagPROCESS_HID_REQUEST *v4; // rsi
  unsigned int v5; // ecx
  struct tagPROCESS_HID_REQUEST *v6; // rax
  int v7; // ecx
  struct tagPROCESS_HID_REQUEST *v8; // r14
  unsigned int v9; // ecx
  __int64 v10; // rax
  __int64 v11; // rdi
  int v12; // ecx
  int v13; // ecx
  __int64 v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rax
  int v24; // ecx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rax
  int v37; // ecx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rax
  __int64 v42; // [rsp+20h] [rbp-40h] BYREF
  __int64 v43; // [rsp+28h] [rbp-38h]
  _BYTE v44[16]; // [rsp+30h] [rbp-30h] BYREF
  tagObjLock *v45; // [rsp+40h] [rbp-20h]
  char v46; // [rsp+50h] [rbp-10h]

  v1 = *((_QWORD *)a1 + 107);
  v2 = InProcessDeviceTypeRequestTable((struct tagPROCESS_HID_TABLE *)v1, 1, 6);
  v3 = *(_DWORD *)(v1 + 100);
  v4 = v2;
  if ( v2 )
  {
    v12 = v3 | 0x10;
    *(_DWORD *)(v1 + 100) = v12;
    if ( -__CFSHR__(v12, 7) != -(*((_DWORD *)v2 + 5) & 1) )
    {
      if ( (*((_DWORD *)v2 + 5) & 1) != 0 )
      {
        DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<tagObjLock>::ObjectLockRecursive<tagObjLock>(
          (__int64)v44,
          gHidCountersLock);
        v19 = SGDGetUserSessionState(v17, v16, v18);
        ++*(_DWORD *)(v19 + 16856);
      }
      else
      {
        DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<tagObjLock>::ObjectLockRecursive<tagObjLock>(
          (__int64)v44,
          gHidCountersLock);
        v23 = SGDGetUserSessionState(v21, v20, v22);
        --*(_DWORD *)(v23 + 16856);
      }
      if ( v46 && v45 )
      {
        tagObjLock::UnLockExclusive(v45);
      }
      v24 = *(_DWORD *)(v1 + 100) ^ (*(_DWORD *)(v1 + 100) ^ (*((_DWORD *)v4 + 5) << 6)) & 0x40;
      *(_DWORD *)(v1 + 100) = v24;
      *(_DWORD *)(v1 + 100) = v24 ^ ((unsigned __int8)v24 ^ (unsigned __int8)((unsigned __int8)*((_DWORD *)v4 + 5) << 6)) & 0x80;
    }
    v42 = v1 + 72;
    v43 = *((_QWORD *)v4 + 4);
    HMAssignmentLock((__int64)&v42, 0LL);
  }
  else
  {
    v5 = v3 & 0xFFFFF9CF;
    *(_DWORD *)(v1 + 100) = v5;
    if ( (v5 & 0x40) != 0 )
    {
      DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<tagObjLock>::ObjectLockRecursive<tagObjLock>(
        (__int64)v44,
        gHidCountersLock);
      v28 = SGDGetUserSessionState(v26, v25, v27);
      --*(_DWORD *)(v28 + 16856);
      if ( v46 )
      {
        if ( v45 )
        {
          tagObjLock::UnLockExclusive(v45);
        }
      }
    }
    *(_DWORD *)(v1 + 100) &= 0xFFFFFF3F;
    HMAssignmentUnlock(v1 + 72);
  }
  v6 = InProcessDeviceTypeRequestTable((struct tagPROCESS_HID_TABLE *)v1, 1, 2);
  v7 = *(_DWORD *)(v1 + 100);
  v8 = v6;
  if ( v6 )
  {
    *(_DWORD *)(v1 + 112) = 0;
    v13 = v7 | 1;
    *(_DWORD *)(v1 + 100) = v13;
    if ( -__CFSHR__(v13, 3) != -(*((_DWORD *)v6 + 5) & 1) )
    {
      if ( (*((_DWORD *)v6 + 5) & 1) != 0 )
      {
        DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<tagObjLock>::ObjectLockRecursive<tagObjLock>(
          (__int64)v44,
          gHidCountersLock);
        v32 = SGDGetUserSessionState(v30, v29, v31);
        ++*(_DWORD *)(v32 + 16860);
      }
      else
      {
        DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<tagObjLock>::ObjectLockRecursive<tagObjLock>(
          (__int64)v44,
          gHidCountersLock);
        v36 = SGDGetUserSessionState(v34, v33, v35);
        --*(_DWORD *)(v36 + 16860);
      }
      if ( v46 )
      {
        if ( v45 )
        {
          tagObjLock::UnLockExclusive(v45);
        }
        v46 = 0;
      }
      v37 = *(_DWORD *)(v1 + 100) ^ (*(_DWORD *)(v1 + 100) ^ (4 * *((_DWORD *)v8 + 5))) & 4;
      *(_DWORD *)(v1 + 100) = v37;
      *(_DWORD *)(v1 + 100) = v37 ^ ((unsigned __int8)v37 ^ (unsigned __int8)(4 * *((_DWORD *)v8 + 5))) & 8;
    }
    if ( gpqForeground )
    {
      v14 = PtiMouseFromQ(gpqForeground);
      v15 = v14;
      if ( v14 )
      {
        if ( (unsigned int)HasHidTable(v14) && *(_QWORD *)(*(_QWORD *)(v15 + 432) + 856LL) == v1 )
        {
          UpdateRawMouseMode(gpqForeground);
        }
      }
    }
    v42 = v1 + 64;
    v43 = *((_QWORD *)v8 + 4);
    HMAssignmentLock((__int64)&v42, 0LL);
  }
  else
  {
    v9 = v7 & 0xFFFFF6FC;
    *(_DWORD *)(v1 + 100) = v9;
    if ( (v9 & 4) != 0 )
    {
      DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<tagObjLock>::ObjectLockRecursive<tagObjLock>(
        (__int64)v44,
        gHidCountersLock);
      v41 = SGDGetUserSessionState(v39, v38, v40);
      --*(_DWORD *)(v41 + 16860);
      if ( v46 )
      {
        if ( v45 )
        {
          tagObjLock::UnLockExclusive(v45);
        }
        v46 = 0;
      }
    }
    *(_DWORD *)(v1 + 100) &= 0xFFFFFFF3;
    if ( gpqForeground )
    {
      v10 = PtiMouseFromQ(gpqForeground);
      v11 = v10;
      if ( v10 )
      {
        if ( (unsigned int)HasHidTable(v10) )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v11 + 432) + 856LL) == v1 )
          {
            UpdateRawMouseMode(gpqForeground);
          }
        }
      }
    }
    HMAssignmentUnlock(v1 + 64);
  }
}
