/*
 * XREFs of CmpResolveHiveLoadConflict
 * Callers:
 *     CmLoadKey
 * Callees:
 *     __security_check_cookie
 *     CmpCleanupParseContext
 *     CmpIsHiveAlreadyLoaded
 *     CmpIsKeyDeletedForKeyBody
 *     CmpJoinClassOfTrust
 *     CmpLockKcbExclusive
 *     CmpLockRegistryFreezeAware
 *     CmpPerformTrustClassAccessCheck
 *     CmpRecordUnloadEventForHive
 *     CmpReferenceKeyControlBlock
 *     CmpUnJoinClassOfTrust
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     LOCK_HIVE_LOAD
 *     memset
 *     ObfDereferenceObject
 *     ObReferenceObjectByNameEx
 *     SetFailureLocation
 *     UNLOCK_HIVE_LOAD
 */

__int64 __fastcall CmpResolveHiveLoadConflict(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        void *a5,
        __int64 a6,
        char a7,
        _QWORD *a8,
        _QWORD *a9)
{
  __int64 v12; // r15
  int v13; // eax
  __int64 *v14; // rsi
  unsigned int v15; // ebx
  int v16; // eax
  int v17; // edi
  int v18; // r12d
  int v19; // eax
  __int64 v20; // rbx
  int v21; // edx
  int v23; // [rsp+20h] [rbp-E0h]
  PVOID Object; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v26; // [rsp+50h] [rbp-B0h]
  __int64 v27; // [rsp+58h] [rbp-A8h]
  _QWORD *v28; // [rsp+60h] [rbp-A0h]
  _OWORD v29[19]; // [rsp+70h] [rbp-90h] BYREF

  v26 = a8;
  v27 = a2;
  v28 = a9;
  v25 = 0LL;
  v12 = 0LL;
  Object = 0LL;
  memset(v29, 0, 0x128uLL);
  LODWORD(v29[6]) = -1;
  *((_QWORD *)&v29[9] + 1) = &v29[9];
  *(_QWORD *)&v29[9] = &v29[9];
  memset((char *)&v29[13] + 8, 0, 0x50uLL);
  v13 = ObReferenceObjectByNameEx(a1, 0LL, 131097, (__int64)CmKeyObjectType, 0, (__int64)v29, &Object);
  v14 = (__int64 *)Object;
  if ( v13 < 0 )
  {
    v15 = -1073741275;
    goto LABEL_26;
  }
  LOCK_HIVE_LOAD();
  CmpLockRegistryFreezeAware(1);
  if ( !a4 )
  {
    goto LABEL_8;
  }
  if ( !CmpIsKeyDeletedForKeyBody(a4, 0LL) )
  {
    v12 = *(_QWORD *)(*(_QWORD *)(a4 + 8) + 32LL);
    v16 = CmpPerformTrustClassAccessCheck(v12, a7);
    v17 = v16;
    if ( v16 < 0 )
    {
      v18 = v16;
      v19 = 32;
LABEL_17:
      SetFailureLocation(a6, 0, 33, v18, v19);
      if ( v17 == -1073741275 )
      {
        v17 = -1073741823;
      }
      v15 = v17;
      goto LABEL_25;
    }
LABEL_8:
    if ( CmpIsHiveAlreadyLoaded((__int64)v14, v27, a3, &v25, v26) )
    {
      v20 = v25;
      v21 = *(_DWORD *)(v25 + 160);
      if ( ((v21 & 0x8000) == 0 || (a3 & 0x2000) != 0) && ((v21 & 0x8000) != 0 || (a3 & 0x2000) == 0) )
      {
        CmpLockKcbExclusive(v14[1]);
        if ( (a3 & 0x800) != 0 )
        {
          CmpReferenceKeyControlBlock(v14[1]);
          *v28 = v14[1];
        }
        if ( !a5 || (v17 = CmpRecordUnloadEventForHive(v20, a5), v18 = v17, v17 >= 0) )
        {
          CmpUnlockKcb(v14[1]);
          if ( v12 )
          {
            CmpUnJoinClassOfTrust(v20);
            *(_DWORD *)(v20 + 4112) |= 1u;
            CmpJoinClassOfTrust(v20, v12, a7);
          }
          v15 = 0;
          goto LABEL_25;
        }
        CmpUnlockKcb(v14[1]);
        v19 = 80;
        goto LABEL_17;
      }
      v23 = 64;
    }
    else
    {
      v23 = 48;
    }
    v15 = -1073741757;
    SetFailureLocation(a6, 0, 33, -1073741757, v23);
    goto LABEL_25;
  }
  v15 = -1073741444;
  SetFailureLocation(a6, 0, 33, -1073741444, 16);
LABEL_25:
  CmpUnlockRegistry();
  UNLOCK_HIVE_LOAD();
LABEL_26:
  if ( v14 )
  {
    ObfDereferenceObject(v14);
  }
  CmpCleanupParseContext((__int64)v29, 0);
  return v15;
}
