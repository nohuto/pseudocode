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
  __int64 v34; // r8
  UNICODE_STRING **v35; // rbx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // r8
  unsigned int v40; // r9d
  int v41; // r11d
  int LowPart_high; // r9d
  int v43; // r10d
  _QWORD *v45; // rax
  __int64 v46; // rbx
  _EX_RUNDOWN_REF *v47; // rbx
  __int64 v48; // rdx
  _QWORD *v49; // rcx
  _QWORD *v50; // rax
  int v51; // r9d
  __int64 v52; // r8
  int LowPart_low; // edx
  int v54; // r9d
  int v55; // r10d
  int Object; // [rsp+20h] [rbp-E0h]
  _WORD v57[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v58; // [rsp+64h] [rbp-9Ch] BYREF
  char v59; // [rsp+66h] [rbp-9Ah]
  int v60; // [rsp+68h] [rbp-98h] BYREF
  int v61; // [rsp+6Ch] [rbp-94h] BYREF
  int v62; // [rsp+70h] [rbp-90h] BYREF
  int v63; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v64; // [rsp+78h] [rbp-88h] BYREF
  __int64 v65; // [rsp+80h] [rbp-80h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp-78h] BYREF
  int v67; // [rsp+90h] [rbp-70h] BYREF
  int v68; // [rsp+94h] [rbp-6Ch] BYREF
  UNICODE_STRING *v69; // [rsp+98h] [rbp-68h] BYREF
  PVOID P; // [rsp+A0h] [rbp-60h] BYREF
  int v71; // [rsp+A8h] [rbp-58h]
  int v72; // [rsp+ACh] [rbp-54h]
  _BYTE v73[80]; // [rsp+B0h] [rbp-50h] BYREF
  PVOID v74; // [rsp+100h] [rbp+0h] BYREF
  __int64 v75; // [rsp+108h] [rbp+8h]
  PVOID v76; // [rsp+110h] [rbp+10h] BYREF
  volatile signed __int64 **v77; // [rsp+118h] [rbp+18h]
  char *v78; // [rsp+120h] [rbp+20h] BYREF
  UNICODE_STRING **v79; // [rsp+128h] [rbp+28h]
  struct _EVENT_DATA_DESCRIPTOR v80[3]; // [rsp+130h] [rbp+30h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v81; // [rsp+160h] [rbp+60h] BYREF
  __int64 *v82; // [rsp+180h] [rbp+80h]
  __int64 v83; // [rsp+188h] [rbp+88h]
  int *v84; // [rsp+190h] [rbp+90h]
  __int64 v85; // [rsp+198h] [rbp+98h]
  int *v86; // [rsp+1A0h] [rbp+A0h]
  __int64 v87; // [rsp+1A8h] [rbp+A8h]
  __int64 *v88; // [rsp+1B0h] [rbp+B0h]
  __int64 v89; // [rsp+1B8h] [rbp+B8h]
  LUID_AND_ATTRIBUTES *v90; // [rsp+1C0h] [rbp+C0h]
  __int64 v91; // [rsp+1C8h] [rbp+C8h]
  LONG *v92; // [rsp+1D0h] [rbp+D0h]
  int v93; // [rsp+1D8h] [rbp+D8h]
  int v94; // [rsp+1DCh] [rbp+DCh]
  char *v95; // [rsp+1E0h] [rbp+E0h]
  __int64 v96; // [rsp+1E8h] [rbp+E8h]
  LUID_AND_ATTRIBUTES *v97; // [rsp+1F0h] [rbp+F0h]
  int v98; // [rsp+1F8h] [rbp+F8h]
  int v99; // [rsp+1FCh] [rbp+FCh]
  char *v100; // [rsp+200h] [rbp+100h]
  __int64 v101; // [rsp+208h] [rbp+108h]
  ULONG *v102; // [rsp+210h] [rbp+110h]
  int v103; // [rsp+218h] [rbp+118h]
  int v104; // [rsp+21Ch] [rbp+11Ch]
  struct _EVENT_DATA_DESCRIPTOR v105; // [rsp+220h] [rbp+120h] BYREF
  __int64 *v106; // [rsp+240h] [rbp+140h]
  __int64 v107; // [rsp+248h] [rbp+148h]
  int *v108; // [rsp+250h] [rbp+150h]
  __int64 v109; // [rsp+258h] [rbp+158h]
  _WORD *v110; // [rsp+260h] [rbp+160h]
  __int64 v111; // [rsp+268h] [rbp+168h]
  int *v112; // [rsp+270h] [rbp+170h]
  __int64 v113; // [rsp+278h] [rbp+178h]
  int *v114; // [rsp+280h] [rbp+180h]
  __int64 v115; // [rsp+288h] [rbp+188h]
  LUID_AND_ATTRIBUTES *v116; // [rsp+290h] [rbp+190h]
  __int64 v117; // [rsp+298h] [rbp+198h]
  LONG *p_HighPart; // [rsp+2A0h] [rbp+1A0h]
  int v119; // [rsp+2A8h] [rbp+1A8h]
  int v120; // [rsp+2ACh] [rbp+1ACh]
  char *v121; // [rsp+2B0h] [rbp+1B0h]
  __int64 v122; // [rsp+2B8h] [rbp+1B8h]
  LUID_AND_ATTRIBUTES *Privilege; // [rsp+2C0h] [rbp+1C0h]
  int v124; // [rsp+2C8h] [rbp+1C8h]
  int v125; // [rsp+2CCh] [rbp+1CCh]
  char *v126; // [rsp+2D0h] [rbp+1D0h]
  __int64 v127; // [rsp+2D8h] [rbp+1D8h]
  ULONG *p_Attributes; // [rsp+2E0h] [rbp+1E0h]
  int v129; // [rsp+2E8h] [rbp+1E8h]
  int v130; // [rsp+2ECh] [rbp+1ECh]
  __int64 *v131; // [rsp+2F0h] [rbp+1F0h]
  __int64 v132; // [rsp+2F8h] [rbp+1F8h]

  Pool = 0LL;
  v10 = a2;
  v64 = (__int64)a5;
  v79 = a8;
  v61 = a3;
  v69 = a2;
  v77 = a9;
  v65 = a4;
  v75 = (__int64)a6;
  v67 = 0;
  Handle = 0LL;
  memset(v73, 0, sizeof(v73));
  v12 = *(unsigned __int16 **)(a1 + 16);
  LOBYTE(v58) = 0;
  memset(v80, 0, sizeof(v80));
  LOBYTE(v57[0]) = 0;
  v13 = 0;
  v59 = 0;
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
  v72 = v61 & 0x20;
  v19 = (v72 != 0 ? 119078913 : 51970049) | 0x8000000;
  if ( (v61 & 0x80u) == 0 )
  {
    v19 = v72 != 0 ? 119078913 : 51970049;
  }
  v20 = v19 | 0x10000000;
  if ( (v61 & 0x200) == 0 )
  {
    v20 = v19;
  }
  v71 = v20;
  v60 = v61 & 0x2000;
  v21 = (v60 != 0) | 0x20;
  if ( (v61 & 0x8000) == 0 )
  {
    v21 = (v61 & 0x2000) != 0;
  }
  v62 = v21;
  v22 = CmpOpenHiveFile(v10, 0, &Handle, &v67, 8u, a6, 0LL, 0LL, (struct _PRIVILEGE_SET **)&P, (__int64)Pool);
  KeyCommon = v22;
  if ( v22 == -1073741772 )
  {
    LOBYTE(v57[0]) = 1;
    *(_QWORD *)&v73[32] = v10;
    v73[40] = 1;
  }
  else
  {
    if ( v22 < 0 )
    {
      SetFailureLocation((__int64)Pool, 0, 32, v22, 16);
      goto LABEL_51;
    }
    v74 = 0LL;
    KeyCommon = ObReferenceObjectByHandle(Handle, 0, *(POBJECT_TYPE *)CmIoFileObjectType, 0, &v74, 0LL);
    v16 = v74;
    ZwClose(Handle);
    if ( KeyCommon < 0 )
    {
      SetFailureLocation((__int64)Pool, 0, 32, KeyCommon, 32);
      goto LABEL_49;
    }
    *(_QWORD *)&v73[32] = v16[5];
    v73[40] = 0;
  }
  KeInitializeEvent((PRKEVENT)&v73[48], NotificationEvent, 0);
  *(_QWORD *)&v73[72] = 0LL;
  *(_QWORD *)&v73[24] = &v73[16];
  *(_QWORD *)&v73[16] = &v73[16];
  CmpLockAppHiveLoadList();
  for ( j = CmpAppHiveLoadList; ; j = *(_QWORD *)j )
  {
    if ( (__int64 *)j == &CmpAppHiveLoadList )
    {
      if ( *(__int64 **)qword_140C13E28 == &CmpAppHiveLoadList )
      {
        *(_QWORD *)v73 = &CmpAppHiveLoadList;
        *(_QWORD *)&v73[8] = qword_140C13E28;
        *(_QWORD *)qword_140C13E28 = v73;
        qword_140C13E28 = (__int64)v73;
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
    if ( *(_QWORD *)(j + 32) == *(_QWORD *)&v73[32] )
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
  v45 = *(_QWORD **)(j + 24);
  v46 = j + 16;
  if ( *v45 != v46 )
  {
    goto LABEL_81;
  }
  *(_QWORD *)&v73[24] = v45;
  *(_QWORD *)&v73[16] = v46;
  *v45 = &v73[16];
  *(_QWORD *)(v46 + 8) = &v73[16];
  v47 = *(_EX_RUNDOWN_REF **)&v73[24];
  ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)&v73[24] + 56LL));
  CmpUnlockAppHiveLoadList();
  KeWaitForSingleObject(&v47[4], Executive, 0, 0, 0LL);
  ExReleaseRundownProtection_0(v47 + 7);
  while ( 1 )
  {
LABEL_21:
    v78 = 0LL;
    v58 = 256;
    v25 = CmpCmdHiveOpen(v10, 1, (char *)&v58 + 1, &v78, v71, v62, v75, (__int64)&v58, Pool);
    KeyCommon = v25;
    if ( !v25 )
    {
      KeyCommon = CmpLoadKeyCommon(v78, a1, v61, v65, 0LL, (_KEVENT *)v64, a7, v77, SHIBYTE(v58), v58, Pool);
      goto LABEL_43;
    }
    if ( v25 != -1073741757 || v72 || v13 )
    {
      SetFailureLocation((__int64)Pool, 0, 32, v25, 48);
      goto LABEL_43;
    }
    if ( LOBYTE(v57[0]) )
    {
      KeyCommon = CmpOpenHiveFile(
                    v10,
                    0,
                    &Handle,
                    &v67,
                    8u,
                    (void *)v75,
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
        v51 = KeyCommon;
        goto LABEL_109;
      }
      v76 = 0LL;
      KeyCommon = ObReferenceObjectByHandle(Handle, 0, *(POBJECT_TYPE *)CmIoFileObjectType, 0, &v76, 0LL);
      v16 = v76;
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
    v63 = CmpActiveAppHiveUnloadCount;
    if ( !CmpActiveAppHiveUnloadCount )
    {
      break;
    }
    CmpUnlockRegistry();
    UNLOCK_HIVE_LOAD();
    ExBlockOnAddressPushLock(&CmpActiveAppHiveUnloadEvent, &CmpActiveAppHiveUnloadCount, &v63, 4uLL, 0LL);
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
    v68 = *((_DWORD *)NextHive + 1192);
    if ( v68 )
    {
      CmpUnlockRegistry();
      UNLOCK_HIVE_LOAD();
      ExBlockOnAddressPushLock(v28 + 597, v29, &v68, 4uLL, 0LL);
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
      v10 = v69;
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
    v51 = -1073741757;
LABEL_109:
    SetFailureLocation((__int64)Pool, 0, 32, v51, Object);
    goto LABEL_43;
  }
  if ( !v60 )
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
  CmpAttachToRegistryProcess((__int64)v80);
  v33 = v28[367];
  v69 = 0LL;
  CmpConstructNameWithStatus(v33, &v69, v34);
  v35 = v79;
  *v79 = v69;
  CmpDetachFromRegistryProcess((__int64 *)v80);
  if ( *v35 )
  {
    CmpReferenceKeyControlBlockUnsafe((volatile signed __int64 *)v28[367]);
    *v77 = (volatile signed __int64 *)v28[367];
    CmpUnlockRegistry();
    UNLOCK_HIVE_LOAD();
    KeyCommon = 0;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v28 + 1058, 0xFFFFFFFF) == 1 )
    {
      CmpDeleteHive(v28);
    }
    v59 = 1;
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
  v36 = *(_QWORD *)v73;
  v37 = *(_QWORD *)&v73[8];
  if ( *(_BYTE **)(*(_QWORD *)v73 + 8LL) != v73 || **(_BYTE ***)&v73[8] != v73 )
  {
    goto LABEL_81;
  }
  **(_QWORD **)&v73[8] = *(_QWORD *)v73;
  *(_QWORD *)(v36 + 8) = v37;
  v38 = *(_QWORD *)&v73[16];
  if ( *(_BYTE **)&v73[16] == &v73[16] )
  {
    goto LABEL_46;
  }
  v48 = *(_QWORD *)&v73[24];
  v49 = (_QWORD *)(*(_QWORD *)&v73[16] - 16LL);
  if ( *(_BYTE **)(*(_QWORD *)&v73[16] + 8LL) != &v73[16] )
  {
    goto LABEL_81;
  }
  if ( **(_BYTE ***)&v73[24] != &v73[16] )
  {
    goto LABEL_81;
  }
  **(_QWORD **)&v73[24] = *(_QWORD *)&v73[16];
  *(_QWORD *)(v38 + 8) = v48;
  v50 = (_QWORD *)qword_140C13E28;
  if ( *(__int64 **)qword_140C13E28 != &CmpAppHiveLoadList )
  {
    goto LABEL_81;
  }
  *v49 = &CmpAppHiveLoadList;
  v49[1] = v50;
  *v50 = v49;
  qword_140C13E28 = (__int64)v49;
LABEL_46:
  CmpUnlockAppHiveLoadList();
  KeSetEvent((PRKEVENT)&v73[48], 0, 0);
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)&v73[72]);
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
          v65 = 1LL;
          LowPart_high = HIWORD(Pool->Privilege[0].Luid.LowPart);
          v43 = BYTE2(Pool[19].Privilege[0].Luid.HighPart);
          v106 = &v65;
          v108 = &v60;
          v110 = v57;
          v112 = &v62;
          v114 = &v61;
          p_HighPart = &Pool->Privilege[0].Luid.HighPart;
          Privilege = Pool[5].Privilege;
          v124 = 12 * LowPart_high;
          p_Attributes = &Pool[19].Privilege[0].Attributes;
          v131 = &v64;
          LOWORD(v61) = v43;
          LOWORD(v62) = LowPart_high;
          v119 = 12 * v41;
          v121 = (char *)&Pool->Privilege[0].Luid + 2;
          v107 = 8LL;
          v60 = KeyCommon;
          v109 = 4LL;
          v57[0] = v41;
          v111 = 2LL;
          v113 = 2LL;
          v115 = 2LL;
          v116 = Pool->Privilege;
          v117 = 2LL;
          v120 = 0;
          v122 = 2LL;
          v125 = 0;
          v126 = (char *)&Pool[19].Privilege[0].Luid.HighPart + 2;
          v127 = 2LL;
          v129 = 8 * v43;
          v130 = 0;
          v64 = 0x1000000LL;
          v132 = 8LL;
          tlgWriteAgg(
            (__int64)&dword_140C04390,
            (unsigned __int8 *)&byte_14003729F,
            (__int64)&Pool[19].Privilege[0].Luid.HighPart + 2,
            0xEu,
            &v105);
          v40 = dword_140C04390;
        }
        if ( v40 > 5 && tlgKeywordOn((__int64)&dword_140C04390, 8LL) )
        {
          LowPart_low = LOWORD(Pool->Privilege[0].Luid.LowPart);
          v54 = HIWORD(Pool->Privilege[0].Luid.LowPart);
          v55 = BYTE2(Pool[19].Privilege[0].Luid.HighPart);
          v82 = (__int64 *)&v60;
          v84 = &v61;
          v86 = &v62;
          v88 = (__int64 *)v57;
          v92 = &Pool->Privilege[0].Luid.HighPart;
          v93 = 12 * LowPart_low;
          v97 = Pool[5].Privilege;
          v98 = 12 * v54;
          v102 = &Pool[19].Privilege[0].Attributes;
          v57[0] = v55;
          LOWORD(v61) = LowPart_low;
          LOWORD(v62) = v54;
          v95 = (char *)&Pool->Privilege[0].Luid + 2;
          v100 = (char *)&Pool[19].Privilege[0].Luid.HighPart + 2;
          v60 = KeyCommon;
          v83 = 4LL;
          v85 = 2LL;
          v87 = 2LL;
          v89 = 2LL;
          v90 = Pool->Privilege;
          v91 = 2LL;
          v94 = 0;
          v96 = 2LL;
          v99 = 0;
          v101 = 2LL;
          v103 = 8 * v55;
          v104 = 0;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140C04390,
            (unsigned __int8 *)byte_140037163,
            0LL,
            0LL,
            0xCu,
            &v81);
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
      v65 = 1LL;
      v82 = &v65;
      v83 = 8LL;
      v84 = &v60;
      v60 = KeyCommon;
      v86 = (int *)&v64;
      v85 = 4LL;
      v64 = 0x1000000LL;
      v87 = 8LL;
      tlgWriteAgg((__int64)&dword_140C04390, (unsigned __int8 *)&word_14003710A, v52, 5u, &v81);
    }
    goto LABEL_64;
  }
  if ( (unsigned int)dword_140C04390 > 5 && tlgKeywordOn((__int64)&dword_140C04390, 0x400000000008LL) )
  {
    v83 = 8LL;
    v65 = 1LL;
    v82 = &v65;
    v87 = 1LL;
    v84 = &v60;
    LOBYTE(v57[0]) = v59;
    v86 = (int *)v57;
    v88 = &v64;
    v60 = KeyCommon;
    v85 = 4LL;
    v64 = 0x1000000LL;
    v89 = 8LL;
    tlgWriteAgg((__int64)&dword_140C04390, (unsigned __int8 *)&word_140037402, v39, 6u, &v81);
  }
LABEL_65:
  CmSiFreeMemory(Pool);
  return (unsigned int)KeyCommon;
}
