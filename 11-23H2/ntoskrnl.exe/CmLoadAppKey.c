/*
 * XREFs of CmLoadAppKey
 * Callers:
 *     CmLoadDifferencingKey
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmpAcquireHiveLoadUnloadRundown
 *     CmpAllocatePool
 *     CmpAttachToRegistryProcess
 *     CmpCheckHivePrimaryFileReadWriteAccess
 *     CmpCmdHiveOpen
 *     CmpConstructNameWithStatus
 *     CmpDeleteHive
 *     CmpDetachFromRegistryProcess
 *     CmpGetLastHive
 *     CmpGetNextHive
 *     CmpIsThisSameFile
 *     CmpLoadKeyCommon
 *     CmpLockAppHiveLoadList
 *     CmpLockRegistryFreezeAware
 *     CmpOpenHiveFile
 *     CmpReferenceKeyControlBlockUnsafe
 *     CmpReleaseHiveLoadUnloadRundown
 *     CmpUnlockAppHiveLoadList
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     ExAcquireRundownProtection_0
 *     ExBlockOnAddressPushLock
 *     ExFreePoolWithTag
 *     ExReleaseRundownProtection_0
 *     ExWaitForRundownProtectionRelease
 *     KeInitializeEvent
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     LOCK_HIVE_LOAD
 *     memset
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlEqualUnicodeString
 *     SetFailureLocation
 *     UNLOCK_HIVE_LOAD
 *     ZwClose
 */

__int64 __fastcall CmLoadAppKey(
        __int64 a1,
        UNICODE_STRING *a2,
        int a3,
        __int64 a4,
        _KEVENT *a5,
        POBJECT_HANDLE_INFORMATION a6,
        char a7,
        UNICODE_STRING **a8,
        volatile signed __int64 **a9)
{
  struct _PRIVILEGE_SET *Pool; // rsi
  UNICODE_STRING *v10; // rdi
  unsigned __int16 *v12; // rax
  char v13; // r15
  __int64 LastHive; // r14
  unsigned int v15; // ecx
  _QWORD *v16; // r12
  unsigned int i; // edx
  __int64 v18; // r8
  int v19; // edx
  int v20; // ecx
  int v21; // edx
  int v22; // eax
  int KeyCommon; // ebx
  __int64 j; // rbx
  int v25; // eax
  volatile signed __int32 *k; // rcx
  __int64 *NextHive; // rax
  __int64 *v28; // rdi
  _QWORD *v29; // rbx
  void *v30; // rdx
  int v31; // ecx
  int v32; // eax
  __int64 v33; // rcx
  UNICODE_STRING **v34; // rbx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // r8
  unsigned int v39; // r9d
  int v40; // r11d
  int LowPart_high; // r9d
  int v42; // r10d
  _QWORD *v44; // rax
  __int64 v45; // rbx
  _EX_RUNDOWN_REF *v46; // rbx
  __int64 v47; // rdx
  _QWORD *v48; // rcx
  _QWORD *v49; // rax
  int v50; // r9d
  __int64 v51; // r8
  int LowPart_low; // edx
  int v53; // r9d
  int v54; // r10d
  int Object; // [rsp+20h] [rbp-E0h]
  _WORD v56[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v57; // [rsp+64h] [rbp-9Ch] BYREF
  char v58; // [rsp+66h] [rbp-9Ah]
  int v59; // [rsp+68h] [rbp-98h] BYREF
  int v60; // [rsp+6Ch] [rbp-94h] BYREF
  int v61; // [rsp+70h] [rbp-90h] BYREF
  int v62; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v63; // [rsp+78h] [rbp-88h] BYREF
  __int64 v64; // [rsp+80h] [rbp-80h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp-78h] BYREF
  int v66; // [rsp+90h] [rbp-70h] BYREF
  int v67; // [rsp+94h] [rbp-6Ch] BYREF
  UNICODE_STRING *v68; // [rsp+98h] [rbp-68h] BYREF
  PVOID P; // [rsp+A0h] [rbp-60h] BYREF
  int v70; // [rsp+A8h] [rbp-58h]
  int v71; // [rsp+ACh] [rbp-54h]
  _BYTE v72[80]; // [rsp+B0h] [rbp-50h] BYREF
  PVOID v73; // [rsp+100h] [rbp+0h] BYREF
  __int64 v74; // [rsp+108h] [rbp+8h]
  PVOID v75; // [rsp+110h] [rbp+10h] BYREF
  volatile signed __int64 **v76; // [rsp+118h] [rbp+18h]
  char *v77; // [rsp+120h] [rbp+20h] BYREF
  UNICODE_STRING **v78; // [rsp+128h] [rbp+28h]
  struct _EVENT_DATA_DESCRIPTOR v79[3]; // [rsp+130h] [rbp+30h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v80; // [rsp+160h] [rbp+60h] BYREF
  __int64 *v81; // [rsp+180h] [rbp+80h]
  __int64 v82; // [rsp+188h] [rbp+88h]
  int *v83; // [rsp+190h] [rbp+90h]
  __int64 v84; // [rsp+198h] [rbp+98h]
  int *v85; // [rsp+1A0h] [rbp+A0h]
  __int64 v86; // [rsp+1A8h] [rbp+A8h]
  __int64 *v87; // [rsp+1B0h] [rbp+B0h]
  __int64 v88; // [rsp+1B8h] [rbp+B8h]
  LUID_AND_ATTRIBUTES *v89; // [rsp+1C0h] [rbp+C0h]
  __int64 v90; // [rsp+1C8h] [rbp+C8h]
  LONG *v91; // [rsp+1D0h] [rbp+D0h]
  int v92; // [rsp+1D8h] [rbp+D8h]
  int v93; // [rsp+1DCh] [rbp+DCh]
  char *v94; // [rsp+1E0h] [rbp+E0h]
  __int64 v95; // [rsp+1E8h] [rbp+E8h]
  LUID_AND_ATTRIBUTES *v96; // [rsp+1F0h] [rbp+F0h]
  int v97; // [rsp+1F8h] [rbp+F8h]
  int v98; // [rsp+1FCh] [rbp+FCh]
  char *v99; // [rsp+200h] [rbp+100h]
  __int64 v100; // [rsp+208h] [rbp+108h]
  ULONG *v101; // [rsp+210h] [rbp+110h]
  int v102; // [rsp+218h] [rbp+118h]
  int v103; // [rsp+21Ch] [rbp+11Ch]
  struct _EVENT_DATA_DESCRIPTOR v104; // [rsp+220h] [rbp+120h] BYREF
  __int64 *v105; // [rsp+240h] [rbp+140h]
  __int64 v106; // [rsp+248h] [rbp+148h]
  int *v107; // [rsp+250h] [rbp+150h]
  __int64 v108; // [rsp+258h] [rbp+158h]
  _WORD *v109; // [rsp+260h] [rbp+160h]
  __int64 v110; // [rsp+268h] [rbp+168h]
  int *v111; // [rsp+270h] [rbp+170h]
  __int64 v112; // [rsp+278h] [rbp+178h]
  int *v113; // [rsp+280h] [rbp+180h]
  __int64 v114; // [rsp+288h] [rbp+188h]
  LUID_AND_ATTRIBUTES *v115; // [rsp+290h] [rbp+190h]
  __int64 v116; // [rsp+298h] [rbp+198h]
  LONG *p_HighPart; // [rsp+2A0h] [rbp+1A0h]
  int v118; // [rsp+2A8h] [rbp+1A8h]
  int v119; // [rsp+2ACh] [rbp+1ACh]
  char *v120; // [rsp+2B0h] [rbp+1B0h]
  __int64 v121; // [rsp+2B8h] [rbp+1B8h]
  LUID_AND_ATTRIBUTES *Privilege; // [rsp+2C0h] [rbp+1C0h]
  int v123; // [rsp+2C8h] [rbp+1C8h]
  int v124; // [rsp+2CCh] [rbp+1CCh]
  char *v125; // [rsp+2D0h] [rbp+1D0h]
  __int64 v126; // [rsp+2D8h] [rbp+1D8h]
  ULONG *p_Attributes; // [rsp+2E0h] [rbp+1E0h]
  int v128; // [rsp+2E8h] [rbp+1E8h]
  int v129; // [rsp+2ECh] [rbp+1ECh]
  __int64 *v130; // [rsp+2F0h] [rbp+1F0h]
  __int64 v131; // [rsp+2F8h] [rbp+1F8h]

  Pool = 0LL;
  v10 = a2;
  v63 = (__int64)a5;
  v78 = a8;
  v60 = a3;
  v68 = a2;
  v76 = a9;
  v64 = a4;
  v74 = (__int64)a6;
  v66 = 0;
  Handle = 0LL;
  memset(v72, 0, sizeof(v72));
  v12 = *(unsigned __int16 **)(a1 + 16);
  LOBYTE(v57) = 0;
  memset(v79, 0, sizeof(v79));
  LOBYTE(v56[0]) = 0;
  v13 = 0;
  v58 = 0;
  LastHive = 0LL;
  v15 = *v12;
  v16 = 0LL;
  P = 0LL;
  if ( (unsigned __int16)v15 >= 2u )
  {
    for ( i = v15 >> 1; i; *(_WORD *)v18 -= 2 )
    {
      v18 = *(_QWORD *)(a1 + 16);
      if ( *(_WORD *)(*(_QWORD *)(v18 + 8) + 2LL * --i) != 92 )
      {
        break;
      }
    }
  }
  if ( **(_WORD **)(a1 + 16) < 2u )
  {
    KeyCommon = -1073741811;
    goto LABEL_123;
  }
  Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 0x1B0uLL, 0x33394D43u);
  if ( !Pool )
  {
    KeyCommon = -1073741670;
    goto LABEL_123;
  }
  if ( !CmpAcquireHiveLoadUnloadRundown() )
  {
    KeyCommon = -1073741431;
    goto LABEL_57;
  }
  v71 = v60 & 0x20;
  v19 = (v71 != 0 ? 119078913 : 51970049) | 0x8000000;
  if ( (v60 & 0x80u) == 0 )
  {
    v19 = v71 != 0 ? 119078913 : 51970049;
  }
  v20 = v19 | 0x10000000;
  if ( (v60 & 0x200) == 0 )
  {
    v20 = v19;
  }
  v70 = v20;
  v59 = v60 & 0x2000;
  v21 = (v59 != 0) | 0x20;
  if ( (v60 & 0x8000) == 0 )
  {
    v21 = (v60 & 0x2000) != 0;
  }
  v61 = v21;
  v22 = CmpOpenHiveFile(v10, 0, &Handle, &v66, 8u, a6, 0LL, 0LL, (struct _PRIVILEGE_SET **)&P, (__int64)Pool);
  KeyCommon = v22;
  if ( v22 == -1073741772 )
  {
    LOBYTE(v56[0]) = 1;
    *(_QWORD *)&v72[32] = v10;
    v72[40] = 1;
  }
  else
  {
    if ( v22 < 0 )
    {
      SetFailureLocation((__int64)Pool, 0, 32, v22, 16);
      goto LABEL_51;
    }
    v73 = 0LL;
    KeyCommon = ObReferenceObjectByHandle(Handle, 0, *(POBJECT_TYPE *)CmIoFileObjectType, 0, &v73, 0LL);
    v16 = v73;
    ZwClose(Handle);
    if ( KeyCommon < 0 )
    {
      SetFailureLocation((__int64)Pool, 0, 32, KeyCommon, 32);
      goto LABEL_49;
    }
    *(_QWORD *)&v72[32] = v16[5];
    v72[40] = 0;
  }
  KeInitializeEvent((PRKEVENT)&v72[48], NotificationEvent, 0);
  *(_QWORD *)&v72[72] = 0LL;
  *(_QWORD *)&v72[24] = &v72[16];
  *(_QWORD *)&v72[16] = &v72[16];
  CmpLockAppHiveLoadList();
  for ( j = CmpAppHiveLoadList; ; j = *(_QWORD *)j )
  {
    if ( (__int64 *)j == &CmpAppHiveLoadList )
    {
      if ( *(__int64 **)qword_140C13E28 == &CmpAppHiveLoadList )
      {
        *(_QWORD *)v72 = &CmpAppHiveLoadList;
        *(_QWORD *)&v72[8] = qword_140C13E28;
        *(_QWORD *)qword_140C13E28 = v72;
        qword_140C13E28 = (__int64)v72;
        CmpUnlockAppHiveLoadList();
        goto LABEL_21;
      }
LABEL_81:
      __fastfail(3u);
    }
    if ( *(_BYTE *)(j + 40) )
    {
      break;
    }
    if ( *(_QWORD *)(j + 32) == *(_QWORD *)&v72[32] )
    {
      goto LABEL_72;
    }
LABEL_71:
    ;
  }
  if ( !RtlEqualUnicodeString(*(PCUNICODE_STRING *)(j + 32), v10, 1u) )
  {
    goto LABEL_71;
  }
LABEL_72:
  v44 = *(_QWORD **)(j + 24);
  v45 = j + 16;
  if ( *v44 != v45 )
  {
    goto LABEL_81;
  }
  *(_QWORD *)&v72[24] = v44;
  *(_QWORD *)&v72[16] = v45;
  *v44 = &v72[16];
  *(_QWORD *)(v45 + 8) = &v72[16];
  v46 = *(_EX_RUNDOWN_REF **)&v72[24];
  ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)&v72[24] + 56LL));
  CmpUnlockAppHiveLoadList();
  KeWaitForSingleObject(&v46[4], Executive, 0, 0, 0LL);
  ExReleaseRundownProtection_0(v46 + 7);
  while ( 1 )
  {
LABEL_21:
    v77 = 0LL;
    v57 = 256;
    v25 = CmpCmdHiveOpen(v10, 1, (char *)&v57 + 1, &v77, v70, v61, v74, (__int64)&v57, Pool);
    KeyCommon = v25;
    if ( !v25 )
    {
      KeyCommon = CmpLoadKeyCommon(v77, a1, v60, v64, 0LL, (_KEVENT *)v63, a7, v76, SHIBYTE(v57), v57, Pool);
      goto LABEL_43;
    }
    if ( v25 != -1073741757 || v71 || v13 )
    {
      SetFailureLocation((__int64)Pool, 0, 32, v25, 48);
      goto LABEL_43;
    }
    if ( LOBYTE(v56[0]) )
    {
      KeyCommon = CmpOpenHiveFile(
                    v10,
                    0,
                    &Handle,
                    &v66,
                    8u,
                    (void *)v74,
                    0LL,
                    0LL,
                    (struct _PRIVILEGE_SET **)&P,
                    (__int64)Pool);
      if ( KeyCommon < 0 )
      {
        Object = 64;
        if ( KeyCommon == -1073741772 )
        {
          KeyCommon = -1073741757;
        }
LABEL_106:
        v50 = KeyCommon;
        goto LABEL_109;
      }
      v75 = 0LL;
      KeyCommon = ObReferenceObjectByHandle(Handle, 0, *(POBJECT_TYPE *)CmIoFileObjectType, 0, &v75, 0LL);
      v16 = v75;
      ZwClose(Handle);
      if ( KeyCommon < 0 )
      {
        Object = 80;
        goto LABEL_106;
      }
    }
    LOCK_HIVE_LOAD();
    CmpLockRegistryFreezeAware(1);
    LastHive = CmpGetLastHive();
    if ( LastHive )
    {
      break;
    }
    CmpUnlockRegistry();
    UNLOCK_HIVE_LOAD();
    v13 = 1;
  }
LABEL_27:
  while ( 1 )
  {
    v62 = CmpActiveAppHiveUnloadCount;
    if ( !CmpActiveAppHiveUnloadCount )
    {
      break;
    }
    CmpUnlockRegistry();
    UNLOCK_HIVE_LOAD();
    ExBlockOnAddressPushLock(&CmpActiveAppHiveUnloadEvent, &CmpActiveAppHiveUnloadCount, &v62, 4uLL, 0LL);
    LOCK_HIVE_LOAD();
    CmpLockRegistryFreezeAware(1);
  }
  for ( k = 0LL; ; k = (volatile signed __int32 *)v28 )
  {
    NextHive = CmpGetNextHive(k);
    v28 = NextHive;
    if ( !NextHive )
    {
      goto LABEL_101;
    }
    v29 = NextHive + 596;
    v67 = *((_DWORD *)NextHive + 1192);
    if ( v67 )
    {
      CmpUnlockRegistry();
      UNLOCK_HIVE_LOAD();
      ExBlockOnAddressPushLock(v28 + 597, v29, &v67, 4uLL, 0LL);
      LOCK_HIVE_LOAD();
      CmpLockRegistryFreezeAware(1);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v28 + 1058, 0xFFFFFFFF) == 1 )
      {
        CmpDeleteHive(v28);
      }
      if ( v28 == (__int64 *)LastHive )
      {
        goto LABEL_101;
      }
      goto LABEL_27;
    }
    v30 = (void *)NextHive[193];
    if ( v30 )
    {
      if ( CmpIsThisSameFile((__int64)v16, v30) )
      {
        break;
      }
    }
    if ( v28 == (__int64 *)LastHive )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v28 + 1058, 0xFFFFFFFF) == 1 )
      {
        CmpDeleteHive(v28);
      }
LABEL_101:
      CmpUnlockRegistry();
      UNLOCK_HIVE_LOAD();
      v10 = v68;
      v13 = 1;
      goto LABEL_21;
    }
  }
  v31 = *((_DWORD *)v28 + 1028);
  v32 = v28[20] & 0x8000;
  if ( (v31 & 0x20) == 0 || (v31 & 0x40) != 0 )
  {
    CmpUnlockRegistry();
    UNLOCK_HIVE_LOAD();
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v28 + 1058, 0xFFFFFFFF) == 1 )
    {
      CmpDeleteHive(v28);
    }
    Object = 96;
LABEL_108:
    KeyCommon = -1073741757;
    v50 = -1073741757;
LABEL_109:
    SetFailureLocation((__int64)Pool, 0, 32, v50, Object);
    goto LABEL_43;
  }
  if ( !v59 )
  {
    if ( !v32 )
    {
      goto LABEL_39;
    }
    CmpUnlockRegistry();
    UNLOCK_HIVE_LOAD();
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v28 + 1058, 0xFFFFFFFF) == 1 )
    {
      CmpDeleteHive(v28);
    }
    Object = 112;
    goto LABEL_108;
  }
  if ( !v32 && !CmpCheckHivePrimaryFileReadWriteAccess(P) )
  {
    CmpUnlockRegistry();
    UNLOCK_HIVE_LOAD();
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v28 + 1058, 0xFFFFFFFF) == 1 )
    {
      CmpDeleteHive(v28);
    }
    KeyCommon = -1073741790;
    Object = 128;
    goto LABEL_106;
  }
LABEL_39:
  CmpAttachToRegistryProcess((__int64)v79);
  v33 = v28[367];
  v68 = 0LL;
  CmpConstructNameWithStatus(v33, &v68);
  v34 = v78;
  *v78 = v68;
  CmpDetachFromRegistryProcess((__int64 *)v79);
  if ( *v34 )
  {
    CmpReferenceKeyControlBlockUnsafe((volatile signed __int64 *)v28[367]);
    *v76 = (volatile signed __int64 *)v28[367];
    CmpUnlockRegistry();
    UNLOCK_HIVE_LOAD();
    KeyCommon = 0;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v28 + 1058, 0xFFFFFFFF) == 1 )
    {
      CmpDeleteHive(v28);
    }
    v58 = 1;
  }
  else
  {
    CmpUnlockRegistry();
    UNLOCK_HIVE_LOAD();
    KeyCommon = -1073741670;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v28 + 1058, 0xFFFFFFFF) == 1 )
    {
      CmpDeleteHive(v28);
    }
  }
LABEL_43:
  CmpLockAppHiveLoadList();
  v35 = *(_QWORD *)v72;
  v36 = *(_QWORD *)&v72[8];
  if ( *(_BYTE **)(*(_QWORD *)v72 + 8LL) != v72 || **(_BYTE ***)&v72[8] != v72 )
  {
    goto LABEL_81;
  }
  **(_QWORD **)&v72[8] = *(_QWORD *)v72;
  *(_QWORD *)(v35 + 8) = v36;
  v37 = *(_QWORD *)&v72[16];
  if ( *(_BYTE **)&v72[16] == &v72[16] )
  {
    goto LABEL_46;
  }
  v47 = *(_QWORD *)&v72[24];
  v48 = (_QWORD *)(*(_QWORD *)&v72[16] - 16LL);
  if ( *(_BYTE **)(*(_QWORD *)&v72[16] + 8LL) != &v72[16] )
  {
    goto LABEL_81;
  }
  if ( **(_BYTE ***)&v72[24] != &v72[16] )
  {
    goto LABEL_81;
  }
  **(_QWORD **)&v72[24] = *(_QWORD *)&v72[16];
  *(_QWORD *)(v37 + 8) = v47;
  v49 = (_QWORD *)qword_140C13E28;
  if ( *(__int64 **)qword_140C13E28 != &CmpAppHiveLoadList )
  {
    goto LABEL_81;
  }
  *v48 = &CmpAppHiveLoadList;
  v48[1] = v49;
  *v49 = v48;
  qword_140C13E28 = (__int64)v48;
LABEL_46:
  CmpUnlockAppHiveLoadList();
  KeSetEvent((PRKEVENT)&v72[48], 0, 0);
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)&v72[72]);
  if ( LastHive && _InterlockedExchangeAdd((volatile signed __int32 *)(LastHive + 4232), 0xFFFFFFFF) == 1 )
  {
    CmpDeleteHive((_QWORD *)LastHive);
  }
LABEL_49:
  if ( v16 )
  {
    ObfDereferenceObject(v16);
  }
LABEL_51:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  CmpReleaseHiveLoadUnloadRundown();
  if ( KeyCommon < 0 )
  {
LABEL_57:
    if ( LOWORD(Pool->Privilege[0].Luid.LowPart)
      || HIWORD(Pool->Privilege[0].Luid.LowPart)
      || BYTE2(Pool[19].Privilege[0].Luid.HighPart) )
    {
      if ( (unsigned int)dword_140C04390 > 5 )
      {
        if ( tlgKeywordOn((__int64)&dword_140C04390, 0x400000000008LL) )
        {
          v64 = 1LL;
          LowPart_high = HIWORD(Pool->Privilege[0].Luid.LowPart);
          v42 = BYTE2(Pool[19].Privilege[0].Luid.HighPart);
          v105 = &v64;
          v107 = &v59;
          v109 = v56;
          v111 = &v61;
          v113 = &v60;
          p_HighPart = &Pool->Privilege[0].Luid.HighPart;
          Privilege = Pool[5].Privilege;
          v123 = 12 * LowPart_high;
          p_Attributes = &Pool[19].Privilege[0].Attributes;
          v130 = &v63;
          LOWORD(v60) = v42;
          LOWORD(v61) = LowPart_high;
          v118 = 12 * v40;
          v120 = (char *)&Pool->Privilege[0].Luid + 2;
          v106 = 8LL;
          v59 = KeyCommon;
          v108 = 4LL;
          v56[0] = v40;
          v110 = 2LL;
          v112 = 2LL;
          v114 = 2LL;
          v115 = Pool->Privilege;
          v116 = 2LL;
          v119 = 0;
          v121 = 2LL;
          v124 = 0;
          v125 = (char *)&Pool[19].Privilege[0].Luid.HighPart + 2;
          v126 = 2LL;
          v128 = 8 * v42;
          v129 = 0;
          v63 = 0x1000000LL;
          v131 = 8LL;
          tlgWriteAgg(
            (__int64)&dword_140C04390,
            (unsigned __int8 *)&byte_14003729F,
            (__int64)&Pool[19].Privilege[0].Luid.HighPart + 2,
            0xEu,
            &v104);
          v39 = dword_140C04390;
        }
        if ( v39 > 5 && tlgKeywordOn((__int64)&dword_140C04390, 8LL) )
        {
          LowPart_low = LOWORD(Pool->Privilege[0].Luid.LowPart);
          v53 = HIWORD(Pool->Privilege[0].Luid.LowPart);
          v54 = BYTE2(Pool[19].Privilege[0].Luid.HighPart);
          v81 = (__int64 *)&v59;
          v83 = &v60;
          v85 = &v61;
          v87 = (__int64 *)v56;
          v91 = &Pool->Privilege[0].Luid.HighPart;
          v92 = 12 * LowPart_low;
          v96 = Pool[5].Privilege;
          v97 = 12 * v53;
          v101 = &Pool[19].Privilege[0].Attributes;
          v56[0] = v54;
          LOWORD(v60) = LowPart_low;
          LOWORD(v61) = v53;
          v94 = (char *)&Pool->Privilege[0].Luid + 2;
          v99 = (char *)&Pool[19].Privilege[0].Luid.HighPart + 2;
          v59 = KeyCommon;
          v82 = 4LL;
          v84 = 2LL;
          v86 = 2LL;
          v88 = 2LL;
          v89 = Pool->Privilege;
          v90 = 2LL;
          v93 = 0;
          v95 = 2LL;
          v98 = 0;
          v100 = 2LL;
          v102 = 8 * v54;
          v103 = 0;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140C04390,
            (unsigned __int8 *)byte_140037163,
            0LL,
            0LL,
            0xCu,
            &v80);
        }
      }
LABEL_64:
      if ( Pool )
      {
        goto LABEL_65;
      }
      return (unsigned int)KeyCommon;
    }
LABEL_123:
    if ( (unsigned int)dword_140C04390 > 5 && tlgKeywordOn((__int64)&dword_140C04390, 0x400000000008LL) )
    {
      v64 = 1LL;
      v81 = &v64;
      v82 = 8LL;
      v83 = &v59;
      v59 = KeyCommon;
      v85 = (int *)&v63;
      v84 = 4LL;
      v63 = 0x1000000LL;
      v86 = 8LL;
      tlgWriteAgg((__int64)&dword_140C04390, (unsigned __int8 *)&word_14003710A, v51, 5u, &v80);
    }
    goto LABEL_64;
  }
  if ( (unsigned int)dword_140C04390 > 5 && tlgKeywordOn((__int64)&dword_140C04390, 0x400000000008LL) )
  {
    v82 = 8LL;
    v64 = 1LL;
    v81 = &v64;
    v86 = 1LL;
    v83 = &v59;
    LOBYTE(v56[0]) = v58;
    v85 = (int *)v56;
    v87 = &v63;
    v59 = KeyCommon;
    v84 = 4LL;
    v63 = 0x1000000LL;
    v88 = 8LL;
    tlgWriteAgg((__int64)&dword_140C04390, (unsigned __int8 *)&word_140037402, v38, 6u, &v80);
  }
LABEL_65:
  CmSiFreeMemory(Pool);
  return (unsigned int)KeyCommon;
}
