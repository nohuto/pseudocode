/*
 * XREFs of ?DerefPageOnlyRequest@@YAXPEAUtagPROCESS_HID_REQUEST@@PEAUtagPROCESS_HID_TABLE@@H@Z
 * Callers:
 *     ?RemoveProcRequest@@YAXPEAUtagPROCESSINFO@@PEAUtagPROCESS_HID_REQUEST@@KH@Z
 *     FreeHidProcessRequest
 * Callees:
 *     ??0?$ObjectLockRecursive@UtagObjLock@@@?$DomainExclusiveRecursive@$$V@?$DomainSharedRecursive@$$V@@QEAA@AEAUtagObjLock@@@Z
 *     ?SetHidPOCountToTLCInfo@@YAXGKH@Z
 *     __security_check_cookie
 */

void __fastcall DerefPageOnlyRequest(struct tagPROCESS_HID_REQUEST *a1, struct tagPROCESS_HID_TABLE *a2, __int64 a3)
{
  int v5; // edi
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  _QWORD *v8; // rax
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  _BYTE v14[16]; // [rsp+20h] [rbp-38h] BYREF
  tagObjLock *v15; // [rsp+30h] [rbp-28h]
  char v16; // [rsp+40h] [rbp-18h]

  v5 = a3;
  SetHidPOCountToTLCInfo(*((unsigned __int16 *)a1 + 8), (unsigned int)--*(_DWORD *)(*((_QWORD *)a1 + 3) + 20LL), a3);
  v6 = (_QWORD *)*((_QWORD *)a1 + 3);
  if ( !*((_DWORD *)v6 + 5) && v5 )
  {
    v7 = *v6;
    if ( *(_QWORD **)(*v6 + 8LL) != v6 || (v8 = (_QWORD *)v6[1], (_QWORD *)*v8 != v6) )
    {
      __fastfail(3u);
    }
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    Win32FreePool(v6);
    *((_QWORD *)a1 + 3) = 0LL;
  }
  v9 = *((_DWORD *)a1 + 5);
  if ( (v9 & 1) != 0 )
  {
    *((_DWORD *)a1 + 5) = v9 & 0xFFFFFFFE;
    --*((_DWORD *)a2 + 20);
    DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<tagObjLock>::ObjectLockRecursive<tagObjLock>(
      (__int64)v14,
      gHidCountersLock);
    v13 = SGDGetUserSessionState(v11, v10, v12);
    --*(_DWORD *)(v13 + 16864);
    if ( v16 )
    {
      if ( v15 )
      {
        tagObjLock::UnLockExclusive(v15);
      }
    }
  }
}
