/*
 * XREFs of ?InsertProcRequest@@YAHPEAUtagPROCESSINFO@@PEBUtagRAWINPUTDEVICE@@PEAUtagPROCESS_HID_REQUEST@@KHPEAUtagWND@@H@Z
 * Callers:
 *     ?SetProcDeviceRequest@@YAHPEAUtagPROCESSINFO@@PEAUtagRAWINPUTDEVICE@@PEAUtagPROCESS_HID_REQUEST@@KW4_REGISTER_RAW_INPUT_INTERNAL@@@Z
 * Callees:
 *     ??0?$ObjectLockRecursive@UtagObjLock@@@?$DomainExclusiveRecursive@$$V@?$DomainSharedRecursive@$$V@@QEAA@AEAUtagObjLock@@@Z
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     ?AllocateAndLinkHidPageOnlyRequest@@YAPEAUtagHID_PAGEONLY_REQUEST@@G@Z
 *     ?SearchHidPageOnlyRequest@@YAPEAUtagHID_PAGEONLY_REQUEST@@G@Z
 *     ?SetHidPOCountToTLCInfo@@YAXGKH@Z
 *     __security_check_cookie
 *     AllocateAndLinkHidTLCInfo
 *     PostDeviceNotification
 *     SearchHidTLCInfo
 *     UserSetLastError
 */

__int64 __fastcall InsertProcRequest(
        struct tagPROCESSINFO *a1,
        const struct tagRAWINPUTDEVICE *a2,
        struct tagPROCESS_HID_REQUEST *a3,
        int a4,
        int a5,
        struct tagWND *a6,
        int a7)
{
  const struct tagRAWINPUTDEVICE *v8; // r14
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 i; // rdi
  __int64 v19; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rax
  int v25; // ecx
  struct tagHID_PAGEONLY_REQUEST *v26; // rax
  __int64 v27; // rax
  __int64 v28; // r8
  __int64 v29; // rax
  __int64 v30; // r8
  char *v31; // [rsp+30h] [rbp-40h] BYREF
  struct tagWND *v32; // [rsp+38h] [rbp-38h]
  _BYTE v33[16]; // [rsp+40h] [rbp-30h] BYREF
  tagObjLock *v34; // [rsp+50h] [rbp-20h]
  char v35; // [rsp+60h] [rbp-10h]

  v8 = a2;
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      v26 = SearchHidPageOnlyRequest(*((unsigned __int16 *)a3 + 8), (__int64)a2, (__int64)a3);
      if ( v26 || (v26 = AllocateAndLinkHidPageOnlyRequest(*((_WORD *)a3 + 8))) != 0LL )
      {
        *((_QWORD *)a3 + 3) = v26;
        SetHidPOCountToTLCInfo(*((unsigned __int16 *)a3 + 8), (unsigned int)++*((_DWORD *)v26 + 5), 0LL);
        v31 = (char *)a3 + 32;
        v32 = a6;
        HMAssignmentLock((__int64)&v31, 0LL);
        v14 = *((_QWORD *)a1 + 107) + 32LL;
        goto LABEL_9;
      }
      UserSetLastError(8);
      return 0LL;
    }
    if ( a4 != 3 )
    {
      goto LABEL_12;
    }
    if ( !a5 )
    {
      v27 = SGDGetUserSessionState(a1, a2, a3);
      RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
        (RIMLOCKExclusiveIfNeeded *)&v31,
        (struct _KTHREAD **)(v27 + 296));
      v29 = (__int64)SearchHidTLCInfo(*((unsigned __int16 *)a3 + 8), *((unsigned __int16 *)a3 + 9), v28);
      if ( !v29 )
      {
        v29 = AllocateAndLinkHidTLCInfo(*((unsigned __int16 *)a3 + 8), *((unsigned __int16 *)a3 + 9), v30);
        if ( !v29 )
        {
LABEL_25:
          UserSetLastError(8);
          RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)&v31);
          return 0LL;
        }
      }
      *((_QWORD *)a3 + 3) = v29;
      ++*(_DWORD *)(v29 + 36);
      RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)&v31);
    }
    v14 = *((_QWORD *)a1 + 107) + 48LL;
    a2 = *(const struct tagRAWINPUTDEVICE **)v14;
    if ( *(_QWORD *)(*(_QWORD *)v14 + 8LL) == v14 )
    {
      *(_QWORD *)a3 = a2;
      *((_QWORD *)a3 + 1) = v14;
      a2->hwndTarget = (HWND)a3;
      goto LABEL_11;
    }
LABEL_39:
    __fastfail(3u);
  }
  if ( !a5 )
  {
    v10 = SGDGetUserSessionState(a1, a2, a3);
    RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
      (RIMLOCKExclusiveIfNeeded *)&v31,
      (struct _KTHREAD **)(v10 + 296));
    v12 = (__int64)SearchHidTLCInfo(*((unsigned __int16 *)a3 + 8), *((unsigned __int16 *)a3 + 9), v11);
    if ( v12
      || (v12 = AllocateAndLinkHidTLCInfo(*((unsigned __int16 *)a3 + 8), *((unsigned __int16 *)a3 + 9), v13)) != 0 )
    {
      *((_QWORD *)a3 + 3) = v12;
      ++*(_DWORD *)(v12 + 24);
      RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)&v31);
      goto LABEL_6;
    }
    goto LABEL_25;
  }
LABEL_6:
  if ( !a7 )
  {
    v31 = (char *)a3 + 32;
    v32 = a6;
    HMAssignmentLock((__int64)&v31, 0LL);
  }
  v14 = *((_QWORD *)a1 + 107) + 16LL;
LABEL_9:
  v15 = *(_QWORD *)v14;
  if ( *(_QWORD *)(*(_QWORD *)v14 + 8LL) != v14 )
  {
    goto LABEL_39;
  }
  *(_QWORD *)a3 = v15;
  *((_QWORD *)a3 + 1) = v14;
  *(_QWORD *)(v15 + 8) = a3;
LABEL_11:
  *(_QWORD *)v14 = a3;
LABEL_12:
  v16 = *((_DWORD *)a3 + 5) ^ (*((_DWORD *)a3 + 5) ^ (v8->dwFlags >> 11)) & 4;
  *((_DWORD *)a3 + 5) = v16;
  if ( (v8->dwFlags & 0x1100) != 0 )
  {
    if ( !a5 && (v16 & 1) == 0 )
    {
      ++*(_DWORD *)(*((_QWORD *)a1 + 107) + 80LL);
      DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<tagObjLock>::ObjectLockRecursive<tagObjLock>(
        (__int64)v33,
        gHidCountersLock);
      v24 = SGDGetUserSessionState(v22, v21, v23);
      ++*(_DWORD *)(v24 + 16864);
      if ( v35 )
      {
        if ( v34 )
        {
          tagObjLock::UnLockExclusive(v34);
        }
      }
    }
    v25 = *((_DWORD *)a3 + 5) | 1;
    *((_DWORD *)a3 + 5) = v25;
    if ( (v8->dwFlags & 0x1000) != 0 )
    {
      v16 = v25 | 2u;
    }
    else
    {
      v16 = v25 & 0xFFFFFFFD;
    }
    *((_DWORD *)a3 + 5) = v16;
  }
  v17 = SGDGetUserSessionState(v16, a2, a3);
  for ( i = CBaseInput::TmpGetDeviceList(*(_QWORD *)(v17 + 16848)); i; i = *(_QWORD *)(i + 56) )
  {
    PostDeviceNotification(a3, (struct DEVICEINFO *)i, v19, 1uLL, 0);
  }
  return 1LL;
}
