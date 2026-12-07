/*
 * XREFs of DestroyThreadHidObjects
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ObjectLockRecursive@UtagObjLock@@@?$DomainExclusiveRecursive@$$V@?$DomainSharedRecursive@$$V@@QEAA@AEAUtagObjLock@@@Z
 *     ?HasRawKeyboardPerThreadRegistration@@YAHPEBUtagPROCESSINFO@@@Z
 *     ?SearchProcessHidRequest@@YAPEAUtagPROCESS_HID_REQUEST@@PEAUtagPROCESSINFO@@GGPEAK@Z
 *     __security_check_cookie
 *     FreeHidProcessRequest
 *     PtiMouseFromQ
 *     UpdateRawMouseMode
 */

void __fastcall DestroyThreadHidObjects(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rax
  int v5; // eax
  char v6; // dl
  struct tagPROCESS_HID_REQUEST *v7; // rsi
  struct tagPROCESS_HID_REQUEST *v8; // rcx
  __int64 v9; // rax
  struct tagPROCESS_HID_REQUEST *v10; // rsi
  struct tagPROCESS_HID_REQUEST *v11; // rsi
  unsigned int v12; // eax
  unsigned int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rax
  const struct tagPROCESSINFO *v24; // rcx
  struct tagPROCESSINFO *v25; // rcx
  struct tagPROCESS_HID_REQUEST *v26; // rax
  struct tagPROCESS_HID_REQUEST *v27; // rcx
  __int64 v28; // rax
  struct tagPROCESS_HID_REQUEST *v29; // rcx
  __int64 v30; // rax
  unsigned int v31; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v32[16]; // [rsp+28h] [rbp-50h] BYREF
  tagObjLock *v33; // [rsp+38h] [rbp-40h]
  char v34; // [rsp+48h] [rbp-30h]

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 432) + 856LL);
  v3 = *(_QWORD *)(v2 + 72);
  if ( v3 )
  {
    if ( *(_QWORD *)(v3 + 16) == a1 )
    {
      HMAssignmentUnlock(v2 + 72);
      v12 = *(_DWORD *)(v2 + 100) & 0xFFFFFFCF;
      *(_DWORD *)(v2 + 100) = v12;
      if ( (v12 & 0x40) != 0 )
      {
        DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<tagObjLock>::ObjectLockRecursive<tagObjLock>(
          (__int64)v32,
          gHidCountersLock);
        v19 = SGDGetUserSessionState(v17, v16, v18);
        --*(_DWORD *)(v19 + 16856);
        if ( v34 && v33 )
        {
          tagObjLock::UnLockExclusive(v33);
        }
        *(_DWORD *)(v2 + 100) &= ~0x40u;
      }
    }
  }
  v4 = *(_QWORD *)(v2 + 64);
  if ( v4 && *(_QWORD *)(v4 + 16) == a1 )
  {
    HMAssignmentUnlock(v2 + 64);
    v13 = *(_DWORD *)(v2 + 100) & 0xFFFFF7FC;
    *(_DWORD *)(v2 + 100) = v13;
    if ( (v13 & 4) != 0 )
    {
      DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<tagObjLock>::ObjectLockRecursive<tagObjLock>(
        (__int64)v32,
        gHidCountersLock);
      v23 = SGDGetUserSessionState(v21, v20, v22);
      --*(_DWORD *)(v23 + 16860);
      if ( v34 )
      {
        if ( v33 )
        {
          tagObjLock::UnLockExclusive(v33);
        }
        v34 = 0;
      }
      *(_DWORD *)(v2 + 100) &= ~4u;
    }
    v14 = gpqForeground;
    if ( gpqForeground )
    {
      v15 = PtiMouseFromQ(gpqForeground);
    }
    else
    {
      v15 = 0LL;
    }
    if ( v15 == a1 )
    {
      UpdateRawMouseMode(v14);
    }
  }
  *(_QWORD *)(v2 + 88) = 0LL;
  *(_DWORD *)(v2 + 96) = 0;
  v5 = *(_DWORD *)(a1 + 1280);
  if ( (v5 & 0x200000) != 0 )
  {
    v24 = *(const struct tagPROCESSINFO **)(a1 + 432);
    *(_DWORD *)(a1 + 1280) = v5 & 0xFFDFFFFF;
    if ( !(unsigned int)HasRawKeyboardPerThreadRegistration(v24) )
    {
      v31 = 0;
      v26 = SearchProcessHidRequest(v25, 1, 6, &v31);
      if ( v26 )
      {
        FreeHidProcessRequest(v26, v31, (struct tagPROCESS_HID_TABLE *)v2);
        *(_DWORD *)(v2 + 100) &= 0xFFFFFFCF;
      }
    }
  }
  v6 = 0;
  v7 = *(struct tagPROCESS_HID_REQUEST **)(v2 + 16);
  while ( v7 != (struct tagPROCESS_HID_REQUEST *)(v2 + 16) )
  {
    v8 = v7;
    v7 = *(struct tagPROCESS_HID_REQUEST **)v7;
    v9 = *((_QWORD *)v8 + 4);
    if ( v9 )
    {
      if ( *(_QWORD *)(v9 + 16) == a1 )
      {
        FreeHidProcessRequest(v8, 1, (struct tagPROCESS_HID_TABLE *)v2);
        v6 = 1;
      }
    }
  }
  v10 = *(struct tagPROCESS_HID_REQUEST **)(v2 + 32);
  while ( v10 != (struct tagPROCESS_HID_REQUEST *)(v2 + 32) )
  {
    v27 = v10;
    v10 = *(struct tagPROCESS_HID_REQUEST **)v10;
    v28 = *((_QWORD *)v27 + 4);
    if ( v28 && *(_QWORD *)(v28 + 16) == a1 )
    {
      FreeHidProcessRequest(v27, 2, (struct tagPROCESS_HID_TABLE *)v2);
      v6 = 1;
    }
  }
  v11 = *(struct tagPROCESS_HID_REQUEST **)(v2 + 48);
  while ( v11 != (struct tagPROCESS_HID_REQUEST *)(v2 + 48) )
  {
    v29 = v11;
    v11 = *(struct tagPROCESS_HID_REQUEST **)v11;
    v30 = *((_QWORD *)v29 + 4);
    if ( v30 && *(_QWORD *)(v30 + 16) == a1 )
    {
      FreeHidProcessRequest(v29, 3, (struct tagPROCESS_HID_TABLE *)v2);
      v6 = 1;
    }
  }
  if ( v6 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 432) + 824LL) |= 0x8000000u;
  }
}
