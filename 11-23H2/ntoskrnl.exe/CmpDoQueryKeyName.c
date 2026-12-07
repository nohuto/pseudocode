/*
 * XREFs of CmpDoQueryKeyName
 * Callers:
 *     CmpQueryKeyName
 * Callees:
 *     __security_check_cookie
 *     CmpAttachToRegistryProcess
 *     CmpCallCallBacks
 *     CmpConstructName
 *     CmpDetachFromRegistryProcess
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmPostCallbackNotification
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmVirtualKCBToRealPath
 *     ExFreePoolWithTag
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     RtlFreeUnicodeString
 */

__int64 __fastcall CmpDoQueryKeyName(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, _DWORD *a5)
{
  __int64 v6; // r12
  ULONG_PTR v7; // r14
  _QWORD *p_UnicodeString; // r13
  char v9; // bl
  char v10; // r15
  struct _KTHREAD *CurrentThread; // rax
  __int64 v12; // r8
  int v13; // eax
  signed int v14; // esi
  __int64 v15; // rdx
  __int64 v16; // r8
  const void *v17; // r10
  unsigned int v18; // r12d
  unsigned int v19; // r12d
  char v21; // [rsp+30h] [rbp-118h]
  char v22; // [rsp+31h] [rbp-117h]
  _QWORD v26[2]; // [rsp+60h] [rbp-E8h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v28; // [rsp+80h] [rbp-C8h]
  __int128 v29; // [rsp+88h] [rbp-C0h] BYREF
  __int128 v30; // [rsp+98h] [rbp-B0h] BYREF
  __int128 v31; // [rsp+A8h] [rbp-A0h]
  __int128 v32; // [rsp+B8h] [rbp-90h]
  __int64 v33; // [rsp+C8h] [rbp-80h]
  __int64 v34[6]; // [rsp+D0h] [rbp-78h] BYREF

  v6 = a1;
  v28 = a1;
  v29 = 0LL;
  UnicodeString = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v7 = 0LL;
  p_UnicodeString = 0LL;
  v9 = 0;
  v21 = 0;
  v22 = 0;
  v10 = 0;
  memset(v34, 0, sizeof(v34));
  CmpInitializeThreadInfo((__int64)&v29);
  v26[1] = v26;
  v26[0] = v26;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( !CmpCallBackCount || (unsigned int)CmpIsRegistryLockAcquired() )
  {
    v10 = 1;
  }
  else
  {
    *(_QWORD *)&v30 = v6;
    *((_QWORD *)&v30 + 1) = a3;
    LODWORD(v31) = a4;
    *((_QWORD *)&v31 + 1) = a5;
    v13 = CmpCallCallBacks(47, &v30, v12, 48, v6, (__int64)v26);
    v14 = v13;
    if ( v13 < 0 )
    {
      if ( v13 == -1073740541 )
      {
        v14 = 0;
      }
      goto LABEL_19;
    }
    v10 = 1;
    v22 = 1;
  }
  CmpAttachToRegistryProcess((__int64)v34);
  CmpLockRegistry();
  v7 = *(_QWORD *)(v6 + 8);
  if ( (v7 & 1) != 0 )
  {
    v7 ^= 1uLL;
  }
  else if ( (*(_DWORD *)(v6 + 48) & 2) == 0 )
  {
    CmpLockKcbShared(v7);
    v9 = 1;
    v21 = 1;
  }
  v14 = CmpPerformKeyBodyDeletionCheck(v6, 0LL);
  if ( v14 >= 0 )
  {
    if ( CmpVEEnabled && (*(_DWORD *)(v7 + 184) & 0x1000000) != 0 )
    {
      if ( (int)CmVirtualKCBToRealPath(v7, &UnicodeString, v16) >= 0 )
      {
        p_UnicodeString = &UnicodeString;
      }
    }
    else
    {
      p_UnicodeString = (_QWORD *)CmpConstructName(v7, v15, v16);
    }
    if ( p_UnicodeString )
    {
      if ( v9 )
      {
        CmpUnlockKcb(v7);
        v21 = 0;
      }
      CmpUnlockRegistry();
      CmpDetachFromRegistryProcess(v34);
      v10 = 0;
      if ( a4 <= 0x10 )
      {
        *a5 = *(unsigned __int16 *)p_UnicodeString + 18;
        v14 = -1073741820;
      }
      else
      {
        v17 = (const void *)p_UnicodeString[1];
        v18 = *(unsigned __int16 *)p_UnicodeString + 2;
        *a5 = *(unsigned __int16 *)p_UnicodeString + 18;
        if ( v18 <= (unsigned __int64)a4 - 16 )
        {
          v14 = 0;
LABEL_18:
          v19 = v18 - 2;
          memmove((void *)(a3 + 16), v17, v19);
          *(_WORD *)(a3 + 16 + 2 * ((unsigned __int64)v19 >> 1)) = 0;
          *(_WORD *)a3 = v19;
          *(_WORD *)(a3 + 2) = v19;
          *(_QWORD *)(a3 + 8) = a3 + 16;
          v6 = a1;
          goto LABEL_19;
        }
        v18 = a4 - 16;
        v14 = -1073741820;
        if ( a4 - 16 >= 2 )
        {
          goto LABEL_18;
        }
        v6 = a1;
      }
    }
    else
    {
      v14 = -1073741670;
    }
  }
LABEL_19:
  if ( v21 )
  {
    CmpUnlockKcb(v7);
  }
  if ( v10 )
  {
    CmpUnlockRegistry();
    CmpDetachFromRegistryProcess(v34);
  }
  if ( v22 )
  {
    CmPostCallbackNotification(48, v6, v14, (__int64)&v30, v26);
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( UnicodeString.Buffer )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  else if ( p_UnicodeString )
  {
    ExFreePoolWithTag(p_UnicodeString, 'bNMC');
  }
  *(_QWORD *)&KeGetCurrentThread()[1].ResourceIndex = v29;
  return (unsigned int)v14;
}
