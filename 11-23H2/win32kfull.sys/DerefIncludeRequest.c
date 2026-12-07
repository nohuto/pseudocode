/*
 * XREFs of ?DerefIncludeRequest@@YAXPEAUtagPROCESS_HID_REQUEST@@PEAUtagPROCESS_HID_TABLE@@HH@Z
 * Callers:
 *     ?RemoveProcRequest@@YAXPEAUtagPROCESSINFO@@PEAUtagPROCESS_HID_REQUEST@@KH@Z
 *     FreeHidProcessRequest
 * Callees:
 *     ??0?$ObjectLockRecursive@UtagObjLock@@@?$DomainExclusiveRecursive@$$V@?$DomainSharedRecursive@$$V@@QEAA@AEAUtagObjLock@@@Z
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     __security_check_cookie
 *     FreeHidTLCInfo
 */

void __fastcall DerefIncludeRequest(
        struct tagPROCESS_HID_REQUEST *a1,
        struct tagPROCESS_HID_TABLE *a2,
        __int64 a3,
        int a4)
{
  int v5; // ebp
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rax
  _BYTE v19[8]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v20[16]; // [rsp+28h] [rbp-50h] BYREF
  tagObjLock *v21; // [rsp+38h] [rbp-40h]
  char v22; // [rsp+48h] [rbp-30h]

  v5 = a3;
  if ( (_DWORD)a3 )
  {
    v14 = *((_DWORD *)a2 + 25);
    if ( (v14 & 0x100) != 0 && *((_WORD *)a1 + 8) == 1 && *((_WORD *)a1 + 9) == 2 )
    {
      v14 &= ~0x100u;
      *((_DWORD *)a2 + 25) = v14;
    }
    if ( (v14 & 0x800) != 0 && *((_WORD *)a1 + 8) == 1 && *((_WORD *)a1 + 9) == 2 )
    {
      v14 &= ~0x800u;
      *((_DWORD *)a2 + 25) = v14;
    }
    if ( (v14 & 0x200) != 0 && *((_WORD *)a1 + 8) == 1 && *((_WORD *)a1 + 9) == 6 )
    {
      v14 &= ~0x200u;
      *((_DWORD *)a2 + 25) = v14;
    }
    if ( (v14 & 0x400) != 0 && *((_WORD *)a1 + 8) == 1 && *((_WORD *)a1 + 9) == 6 )
    {
      v14 &= ~0x400u;
      *((_DWORD *)a2 + 25) = v14;
    }
    if ( (v14 & 0x1000) != 0 && *((_WORD *)a1 + 8) == 1 && *((_WORD *)a1 + 9) == 6 )
    {
      *((_DWORD *)a2 + 25) = v14 & 0xFFFFEFFF;
    }
  }
  else
  {
    v8 = SGDGetUserSessionState(a1, a2, a3);
    RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)v19, (struct _KTHREAD **)(v8 + 296));
    v10 = *((_QWORD *)a1 + 3);
    if ( (*(_DWORD *)(v10 + 24))-- == 1 )
    {
      if ( a4 )
      {
        v12 = *((_QWORD *)a1 + 3);
        if ( !(*(_DWORD *)(v12 + 20) | *(_DWORD *)(v12 + 24) | *(_DWORD *)(v12 + 32) | *(_DWORD *)(v12 + 36)) )
        {
          FreeHidTLCInfo(
            (_QWORD *)v12,
            *(_DWORD *)(v12 + 20) | *(_DWORD *)(v12 + 24) | (unsigned int)(*(_DWORD *)(v12 + 32) | *(_DWORD *)(v12 + 36)),
            v9);
        }
      }
    }
    RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)v19);
  }
  v13 = *((_DWORD *)a1 + 5);
  if ( (v13 & 1) != 0 )
  {
    *((_DWORD *)a1 + 5) = v13 & 0xFFFFFFFE;
    if ( !v5 )
    {
      --*((_DWORD *)a2 + 20);
      DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<tagObjLock>::ObjectLockRecursive<tagObjLock>(
        (__int64)v20,
        gHidCountersLock);
      v18 = SGDGetUserSessionState(v16, v15, v17);
      --*(_DWORD *)(v18 + 16864);
      if ( v22 )
      {
        if ( v21 )
        {
          tagObjLock::UnLockExclusive(v21);
        }
      }
    }
  }
}
