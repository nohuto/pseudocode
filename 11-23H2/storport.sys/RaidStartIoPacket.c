/*
 * XREFs of RaidStartIoPacket
 * Callers:
 *     RaidUnitProcessBusyRequest
 *     RaidUnitSubmitRequest
 *     RaUnitScsiIrp
 * Callees:
 *     _guard_dispatch_icall_nop
 *     DbgLogRequest
 *     GetZoneIndexFromUnitAndLba
 *     IsReadWriteRequest
 *     IsWriteRequest
 *     memset_0
 *     PortSrbGetLbaFromCdb
 *     RaAllocateIoResource
 *     RaAttemptHighWaterMarkIncrease
 *     RaidAdapterPoFxIdleComponentFromMiniport
 *     RaidCompleteRequestEx
 *     RaidGetIoStartingLbaAndLength
 *     RaidGetQosEntryForDeviceEntry
 *     RaidInsertDeviceQueue
 *     RaidIsUnresponsiveBlockedCmd
 *     RaidLogAllocationFailure
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUpdateZoneIoReceiveWithStatus
 *     RaUnitReleaseRemoveLock
 *     RaUnitRequestPowerUp
 *     StorIsIoGatewayPaused
 */

__int64 __fastcall RaidStartIoPacket(__int64 a1, _IRP *a2, char a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int64 SecurityContext; // r12
  _BYTE *v7; // rsi
  char *v9; // r11
  unsigned int v10; // ebx
  unsigned int v11; // r10d
  __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  __int64 v14; // r9
  __int64 v15; // r8
  int v16; // ecx
  int v17; // ecx
  unsigned __int64 v18; // rcx
  char v19; // cl
  char v20; // al
  char v21; // al
  char v22; // bl
  _IO_STACK_LOCATION *v24; // r9
  _IO_SECURITY_CONTEXT *v25; // r9
  char v26; // r15
  char *v28; // r14
  unsigned int AccessState; // ebx
  unsigned int v30; // r11d
  __int64 v31; // rcx
  unsigned __int64 DesiredAccess; // rdx
  char *v33; // r10
  __int64 v34; // r8
  int v35; // ecx
  int v36; // ecx
  unsigned __int64 v37; // rcx
  unsigned int v38; // esi
  unsigned int v39; // r11d
  __int64 v40; // rcx
  unsigned __int64 v41; // rdx
  __int64 v42; // r8
  int v43; // ecx
  int v44; // ecx
  unsigned __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // r9
  int v48; // r10d
  int v49; // eax
  ULONG_PTR LbaFromCdb; // rax
  __int64 ZoneIndexFromUnitAndLba; // rsi
  __int64 v52; // r8
  unsigned __int8 *v53; // r14
  bool v54; // zf
  char *v55; // r11
  unsigned int v56; // ebx
  unsigned int v57; // r10d
  __int64 v58; // rcx
  unsigned __int64 v59; // rdx
  __int64 v60; // r9
  __int64 v61; // r8
  int v62; // ecx
  int v63; // ecx
  unsigned __int64 v64; // rcx
  char v65; // dl
  int v66; // eax
  __int64 v67; // rbx
  __int64 v68; // rcx
  ULONG v69; // r14d
  unsigned __int8 v70; // bl
  _BYTE *v71; // rsi
  _IO_STACK_LOCATION *v72; // r15
  ULONG v73; // r8d
  POHANDLE *v74; // rcx
  __int64 v75; // rcx
  POHANDLE v76; // rcx
  __int64 v77; // rax
  __int64 v78; // rcx
  unsigned __int8 v79; // bl
  _BYTE *v80; // rsi
  _IO_STACK_LOCATION *v81; // r14
  __int64 v82; // rcx
  unsigned __int64 v83; // r14
  _DWORD *v84; // rsi
  void *v85; // r12
  _DWORD *Pool2; // rax
  _QWORD *v87; // r15
  ULONGLONG v88; // rax
  int v89; // eax
  __int64 v90; // rbx
  __int64 Number; // r9
  unsigned __int64 v92; // rcx
  _IO_STACK_LOCATION *v93; // rax
  char v94; // r12
  _IRP *v95; // rsi
  __int64 v96; // r15
  unsigned int v97; // esi
  KSPIN_LOCK *v98; // rbx
  unsigned __int64 v99; // rbx
  unsigned __int8 *v100; // rbx
  __int64 v101; // r14
  char inserted; // si
  int HighPart; // eax
  char *v104; // r11
  unsigned int v105; // ebx
  unsigned int v106; // r10d
  __int64 v107; // rcx
  unsigned __int64 v108; // rdx
  __int64 v109; // r9
  __int64 v110; // r8
  int v111; // ecx
  int v112; // ecx
  unsigned __int64 v113; // rcx
  char v114; // dl
  int v115; // ecx
  _IRP *v116; // r15
  unsigned int v117; // ecx
  $03ABA4FD81DA0148A5062971BBC2865E *p_Tail; // rsi
  __int64 v119; // r14
  __int64 v120; // rbx
  ULONG CurrentProcessorNumber; // eax
  unsigned int v122; // r8d
  unsigned int v123; // eax
  __int64 v124; // rbx
  int v125; // r9d
  PSLIST_ENTRY IoResource; // rcx
  _LIST_ENTRY *v127; // rcx
  _QWORD *QosEntryForDeviceEntry; // rax
  __int64 v129; // rbx
  _QWORD *v130; // rcx
  unsigned int v131; // r15d
  char *v132; // rax
  unsigned __int64 v133; // rcx
  PSLIST_ENTRY v134; // rsi
  PSLIST_ENTRY v135; // rbx
  unsigned int v136; // r8d
  __int64 v137; // rax
  int v138; // r12d
  unsigned int v139; // r8d
  unsigned int v140; // r15d
  PSLIST_ENTRY v141; // rax
  _LIST_ENTRY *v142; // rcx
  _QWORD *v143; // rax
  __int64 v144; // rbx
  _QWORD *v145; // rcx
  PSLIST_ENTRY v146; // rbx
  void *v147; // r9
  unsigned int v148; // edx
  _SLIST_ENTRY *Next; // rsi
  _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp-99h] BYREF
  unsigned __int8 *v151; // [rsp+48h] [rbp-91h]
  __int64 v152; // [rsp+50h] [rbp-89h]
  int v153; // [rsp+5Ch] [rbp-7Dh] BYREF
  int v154; // [rsp+60h] [rbp-79h] BYREF
  __int64 v155; // [rsp+68h] [rbp-71h]
  int v156; // [rsp+70h] [rbp-69h] BYREF
  __int64 v157; // [rsp+78h] [rbp-61h]
  LARGE_INTEGER v158; // [rsp+80h] [rbp-59h] BYREF
  __int64 v159; // [rsp+88h] [rbp-51h] BYREF
  _IO_STACK_LOCATION *v160; // [rsp+90h] [rbp-49h]
  _KLOCK_QUEUE_HANDLE v161; // [rsp+98h] [rbp-41h] BYREF
  __int128 v162; // [rsp+B0h] [rbp-29h] BYREF
  PSLIST_ENTRY v163; // [rsp+C0h] [rbp-19h]
  PSLIST_ENTRY v164; // [rsp+C8h] [rbp-11h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-9h] BYREF
  signed __int32 v166; // [rsp+140h] [rbp+67h]
  KIRQL v167; // [rsp+140h] [rbp+67h]
  char v170; // [rsp+158h] [rbp+7Fh]
  char v171; // [rsp+158h] [rbp+7Fh]

  v163 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v162 = 0LL;
  LODWORD(v164) = 0;
  ProcNumber = 0;
  SecurityContext = (__int64)CurrentStackLocation->Parameters.Create.SecurityContext;
  v160 = CurrentStackLocation;
  v157 = 0LL;
  v158.QuadPart = 0LL;
  v7 = (_BYTE *)(SecurityContext + 2);
  v154 = 0;
  v151 = (unsigned __int8 *)(SecurityContext + 2);
  v153 = 0;
  v155 = SecurityContext;
  if ( !*(_BYTE *)(a1 + 3280) )
  {
    goto LABEL_32;
  }
  if ( *v7 == 40 ? *(_DWORD *)(SecurityContext + 20) : (unsigned __int8)*v7 )
  {
    goto LABEL_32;
  }
  if ( *v7 != 40 )
  {
    v9 = (char *)(SecurityContext + 72);
    goto LABEL_26;
  }
  v9 = 0LL;
  if ( !*(_DWORD *)(SecurityContext + 20) )
  {
    v10 = *(_DWORD *)(SecurityContext + 56);
    v11 = 0;
    if ( v10 )
    {
      do
      {
        v12 = *(unsigned int *)(SecurityContext + 4LL * v11 + 120);
        if ( (unsigned int)v12 < 0x80 )
        {
          continue;
        }
        v13 = *(unsigned int *)(SecurityContext + 16);
        if ( (unsigned int)v12 >= (unsigned int)v13 )
        {
          continue;
        }
        v14 = v12 + SecurityContext;
        v15 = (unsigned int)v12;
        v16 = *(_DWORD *)(v12 + SecurityContext) - 64;
        if ( v16 )
        {
          v17 = v16 - 1;
          if ( v17 )
          {
            if ( v17 == 1 && v15 + 40 <= v13 )
            {
              v9 = (char *)(v14 + 32);
              if ( !*(_DWORD *)(v14 + 12) )
              {
                v9 = 0LL;
              }
              break;
            }
            continue;
          }
          v18 = v15 + 56;
        }
        else
        {
          v18 = v15 + 40;
        }
        if ( v18 <= v13 )
        {
          if ( *(_BYTE *)(v14 + 10) )
          {
            v9 = (char *)(v14 + 24);
          }
          break;
        }
      }
      while ( ++v11 < v10 );
    }
  }
LABEL_26:
  if ( v9 && ((v19 = *v9, ((*v9 - 8) & 0x5D) == 0) || v19 == 37 || v19 == -98 || (unsigned __int8)(v19 - 94) <= 1u) )
  {
    v170 = 1;
  }
  else
  {
LABEL_32:
    v151 = (unsigned __int8 *)(SecurityContext + 2);
    v170 = 0;
  }
  if ( *v7 == 40 )
  {
    LODWORD(v152) = *(_DWORD *)(SecurityContext + 24);
  }
  else
  {
    LODWORD(v152) = *(_DWORD *)(SecurityContext + 12);
  }
  if ( (*(_BYTE *)(a1 + 450) & 2) != 0 && RaidIsUnresponsiveBlockedCmd(SecurityContext) )
  {
    RaUnitReleaseRemoveLock(a1);
    v20 = *(_BYTE *)(SecurityContext + 3);
    if ( *v7 == 40 )
    {
      v21 = ((v20 >> 7) & 0x80) + 56;
    }
    else
    {
      v22 = 56;
      if ( v20 < 0 )
      {
        v22 = -72;
      }
      v21 = v22;
    }
    *(_BYTE *)(SecurityContext + 3) = v21;
    RaidCompleteRequestEx(a2, 0, 0xC000050A);
    _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2152));
    return 1LL;
  }
  KeGetCurrentProcessorNumberEx(&ProcNumber);
  if ( *v7 == 40 )
  {
    *(_PROCESSOR_NUMBER *)(SecurityContext + 96) = ProcNumber;
    v157 = SecurityContext;
  }
  else
  {
    if ( !*(_QWORD *)(SecurityContext + 40) )
    {
      *(_QWORD *)(SecurityContext + 40) = *(_QWORD *)(SecurityContext + 56);
    }
    *(_PROCESSOR_NUMBER *)(SecurityContext + 56) = ProcNumber;
  }
  v166 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 832), 0, 0);
  if ( (*(_BYTE *)(a1 + 128) & 2) == 0 )
  {
    goto LABEL_123;
  }
  v24 = a2->Tail.Overlay.CurrentStackLocation;
  if ( v24->MajorFunction != 15 )
  {
    goto LABEL_123;
  }
  v25 = v24->Parameters.Create.SecurityContext;
  v26 = BYTE2(v25->SecurityQos);
  if ( v26 == 40 ? v25->FullCreateOptions : BYTE2(v25->SecurityQos) )
  {
    goto LABEL_123;
  }
  if ( v26 != 40 )
  {
    v28 = (char *)&v25[3];
    goto LABEL_90;
  }
  v28 = 0LL;
  if ( v25->FullCreateOptions )
  {
    goto LABEL_74;
  }
  AccessState = (unsigned int)v25[2].AccessState;
  v30 = 0;
  if ( !AccessState )
  {
    goto LABEL_74;
  }
  while ( 1 )
  {
    v31 = *((unsigned int *)&v25[5].SecurityQos + v30);
    if ( (unsigned int)v31 < 0x80 )
    {
      goto LABEL_70;
    }
    DesiredAccess = v25->DesiredAccess;
    if ( (unsigned int)v31 >= (unsigned int)DesiredAccess )
    {
      goto LABEL_70;
    }
    v33 = (char *)v25 + v31;
    v34 = (unsigned int)v31;
    v35 = *(_DWORD *)((char *)&v25->SecurityQos + v31) - 64;
    if ( !v35 )
    {
      break;
    }
    v36 = v35 - 1;
    if ( !v36 )
    {
      v37 = v34 + 56;
      goto LABEL_69;
    }
    if ( v36 == 1 && v34 + 40 <= DesiredAccess )
    {
      v28 = v33 + 32;
      if ( !*((_DWORD *)v33 + 3) )
      {
        v28 = 0LL;
      }
      goto LABEL_74;
    }
LABEL_70:
    if ( ++v30 >= AccessState )
    {
      goto LABEL_74;
    }
  }
  v37 = v34 + 40;
LABEL_69:
  if ( v37 > DesiredAccess )
  {
    goto LABEL_70;
  }
  if ( v33[10] )
  {
    v28 = v33 + 24;
  }
LABEL_74:
  if ( !v25->FullCreateOptions )
  {
    v38 = (unsigned int)v25[2].AccessState;
    v39 = 0;
    if ( v38 )
    {
      while ( 2 )
      {
        v40 = *((unsigned int *)&v25[5].SecurityQos + v39);
        if ( (unsigned int)v40 >= 0x80 )
        {
          v41 = v25->DesiredAccess;
          if ( (unsigned int)v40 < (unsigned int)v41 )
          {
            v42 = (unsigned int)v40;
            v43 = *(_DWORD *)((char *)&v25->SecurityQos + v40) - 64;
            if ( v43 )
            {
              v44 = v43 - 1;
              if ( v44 )
              {
                if ( v44 == 1 && v42 + 40 <= v41 )
                {
                  break;
                }
                goto LABEL_86;
              }
              v45 = v42 + 56;
            }
            else
            {
              v45 = v42 + 40;
            }
            if ( v45 <= v41 )
            {
              break;
            }
          }
        }
LABEL_86:
        if ( ++v39 >= v38 )
        {
          break;
        }
        continue;
      }
    }
  }
LABEL_90:
  if ( !v28
    || !(unsigned int)IsWriteRequest(0, *v28)
    || *(_DWORD *)(a1 + 868) == (_DWORD)v46
    || (v26 != 40 ? (v49 = *(_DWORD *)(v47 + 12)) : (v49 = *(_DWORD *)(v47 + 24)),
        (v49 & 0x1000) == 0 || *(_QWORD *)(a1 + 3352) == v46) )
  {
LABEL_123:
    v53 = v151;
    goto LABEL_124;
  }
  LbaFromCdb = PortSrbGetLbaFromCdb((unsigned __int8 *)v28, v48);
  ZoneIndexFromUnitAndLba = (unsigned int)GetZoneIndexFromUnitAndLba(a1, LbaFromCdb);
  if ( RaidUpdateZoneIoReceiveWithStatus(a1 + 656, (__int64)a2, v52) || v166 )
  {
    v53 = v151;
    v65 = a3 | 0x20;
    a3 |= 0x20u;
  }
  else
  {
    RtlInterlockedSetBitRun((PRTL_BITMAP)(a1 + 3360), ZoneIndexFromUnitAndLba, 1u);
    v53 = v151;
    if ( (qword_1C0093468 & 0x1000) != 0 )
    {
      v54 = *v151 == 40;
      v159 = 0LL;
      v156 = 0;
      if ( !v54 )
      {
        v55 = (char *)(SecurityContext + 72);
        goto LABEL_121;
      }
      v55 = 0LL;
      if ( !*(_DWORD *)(SecurityContext + 20) )
      {
        v56 = *(_DWORD *)(SecurityContext + 56);
        v57 = 0;
        if ( v56 )
        {
          while ( 2 )
          {
            v58 = *(unsigned int *)(SecurityContext + 4LL * v57 + 120);
            if ( (unsigned int)v58 >= 0x80 )
            {
              v59 = *(unsigned int *)(SecurityContext + 16);
              if ( (unsigned int)v58 < (unsigned int)v59 )
              {
                v60 = v58 + SecurityContext;
                v61 = (unsigned int)v58;
                v62 = *(_DWORD *)(v58 + SecurityContext) - 64;
                if ( v62 )
                {
                  v63 = v62 - 1;
                  if ( v63 )
                  {
                    if ( v63 == 1 && v61 + 40 <= v59 )
                    {
                      v55 = (char *)(v60 + 32);
                      if ( !*(_DWORD *)(v60 + 12) )
                      {
                        v55 = 0LL;
                      }
                      break;
                    }
                    goto LABEL_116;
                  }
                  v64 = v61 + 56;
                }
                else
                {
                  v64 = v61 + 40;
                }
                if ( v64 <= v59 )
                {
                  if ( *(_BYTE *)(v60 + 10) )
                  {
                    v55 = (char *)(v60 + 24);
                  }
                  break;
                }
              }
            }
LABEL_116:
            if ( ++v57 >= v56 )
            {
              break;
            }
            continue;
          }
        }
      }
LABEL_121:
      RaidGetIoStartingLbaAndLength(v55, (__int64)&v159, (__int64)&v156);
      DbgLogRequest(
        *(_QWORD *)(a1 + 24),
        47,
        v159,
        ZoneIndexFromUnitAndLba,
        *(unsigned __int8 *)(ZoneIndexFromUnitAndLba + *(_QWORD *)(a1 + 3352)),
        1LL,
        0LL);
    }
LABEL_124:
    v65 = a3;
  }
  v66 = *v53;
  if ( (_BYTE)v66 == 40 )
  {
    v66 = *(_DWORD *)(SecurityContext + 20);
  }
  switch ( v66 )
  {
    case 0:
    case 2:
    case 7:
    case 9:
    case 18:
    case 19:
    case 23:
    case 32:
    case 36:
    case 37:
      v67 = a1 + 24;
      goto LABEL_157;
    case 8:
      v67 = a1 + 24;
      if ( !*(_BYTE *)(*(_QWORD *)(a1 + 24) + 427LL) )
      {
        goto LABEL_129;
      }
      goto LABEL_157;
    case 16:
      v77 = *(_QWORD *)(a1 + 24);
      v67 = a1 + 24;
      if ( !v77 || (*(_BYTE *)(v77 + 564) & 0x10) == 0 )
      {
        goto LABEL_129;
      }
LABEL_157:
      if ( (v152 & 0x100800) != 0 )
      {
        goto LABEL_130;
      }
      goto LABEL_132;
    default:
LABEL_129:
      v67 = a1 + 24;
LABEL_130:
      v152 = v67;
      a3 = v65 | 8;
      v160->Parameters.QueryDirectory.FileName = 0LL;
      if ( RaidUnitCheckAndAcquirePoFx(a1) )
      {
        ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1784));
        v152 = v67;
      }
      else if ( *(_QWORD *)(*(_QWORD *)v67 + 4896LL) )
      {
LABEL_132:
        v152 = v67;
        if ( KeGetCurrentIrql() >= 2u || *(char *)(a1 + 448) < 0 || (*(_BYTE *)(a1 + 449) & 1) != 0 )
        {
          v78 = *(_QWORD *)v67;
          v79 = 0;
          v80 = (_BYTE *)(v78 + 108);
          v81 = a2->Tail.Overlay.CurrentStackLocation;
          if ( *(_QWORD *)(v78 + 4896) )
          {
            if ( (*v80 & 1) != 0 )
            {
              _InterlockedIncrement64((volatile signed __int64 *)(v78 + 5216));
              if ( (*v80 & 2) != 0 )
              {
                _InterlockedIncrement64((volatile signed __int64 *)(v78 + 5224));
              }
            }
            PoFxActivateComponent(**(POHANDLE **)(v78 + 4896), 0, 2u);
            v79 = 2;
          }
          if ( *(char *)(a1 + 449) < 0
            && ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1784)) )
          {
            if ( (*v80 & 1) != 0 )
            {
              _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2088));
              if ( (*v80 & 2) != 0 )
              {
                _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2096));
              }
            }
            v82 = *(_QWORD *)(a1 + 1792);
            if ( (*(_DWORD *)(v82 + 148) & 1) != 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v82 + 144));
              v82 = *(_QWORD *)(a1 + 1792);
            }
            PoFxActivateComponent(*(POHANDLE *)v82, 0, 2u);
            v79 |= 1u;
            ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1784));
          }
          v81->Parameters.QueryDirectory.FileName = (_UNICODE_STRING *)v79;
        }
        else
        {
          v68 = *(_QWORD *)v67;
          v69 = 5;
          v70 = 0;
          v71 = (_BYTE *)(v68 + 108);
          v72 = a2->Tail.Overlay.CurrentStackLocation;
          if ( *(_QWORD *)(v68 + 4896) )
          {
            if ( (*v71 & 1) != 0 )
            {
              _InterlockedIncrement64((volatile signed __int64 *)(v68 + 5216));
              if ( (*v71 & 2) != 0 )
              {
                _InterlockedIncrement64((volatile signed __int64 *)(v68 + 5224));
              }
            }
            v54 = *(_DWORD *)(v68 + 92) == 0;
            v73 = 5;
            v74 = *(POHANDLE **)(v68 + 4896);
            if ( v54 )
            {
              v73 = 1;
            }
            PoFxActivateComponent(*v74, 0, v73);
            v70 = 2;
          }
          if ( *(char *)(a1 + 449) < 0
            && ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1784)) )
          {
            if ( (*v71 & 1) != 0 )
            {
              _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2088));
              if ( (*v71 & 2) != 0 )
              {
                _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2096));
              }
            }
            v75 = *(_QWORD *)(a1 + 1792);
            if ( (*(_DWORD *)(v75 + 148) & 1) != 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v75 + 144));
              v75 = *(_QWORD *)(a1 + 1792);
            }
            v76 = *(POHANDLE *)v75;
            if ( !*(_DWORD *)(a1 + 972) )
            {
              v69 = 1;
            }
            PoFxActivateComponent(v76, 0, v69);
            v70 |= 1u;
            ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1784));
          }
          v72->Parameters.QueryDirectory.FileName = (_UNICODE_STRING *)v70;
        }
      }
      v83 = -1LL;
      if ( v170 )
      {
        v84 = 0LL;
        if ( *(_DWORD *)(a1 + 3304) != -1 || *(_DWORD *)(a1 + 3288) != -1 || *(_DWORD *)(a1 + 3292) )
        {
          v85 = *(void **)(a1 + 8);
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'TCaR');
          v87 = Pool2;
          v84 = Pool2;
          if ( Pool2 || !v85 )
          {
            if ( Pool2 )
            {
              *Pool2 = 300819165;
              if ( *(_DWORD *)(a1 + 3304) == -1 )
              {
                v88 = -1LL;
              }
              else
              {
                v88 = (unsigned int)(5000000 * *(_DWORD *)(a1 + 3304)) + KeQueryUnbiasedInterruptTime();
              }
              v87[1] = v88;
              a3 |= 0x10u;
              v87[5] = a2;
              v87[6] = a1;
            }
          }
          else
          {
            RaidLogAllocationFailure(v85, 64LL, 56LL, 1413701970);
          }
          SecurityContext = v155;
        }
        if ( *v151 == 40 )
        {
          v157 = SecurityContext;
          if ( v84 )
          {
            *((_QWORD *)v84 + 2) = *(_QWORD *)(SecurityContext + 96);
            *(_QWORD *)(SecurityContext + 96) = v84;
          }
          v89 = *(_DWORD *)(a1 + 3296);
          v90 = a1 + 24;
          v152 = a1 + 24;
          *(_DWORD *)(SecurityContext + 40) = v89;
        }
        else
        {
          if ( v84 )
          {
            *((_QWORD *)v84 + 2) = *(_QWORD *)(SecurityContext + 48);
            *(_QWORD *)(SecurityContext + 48) = v84;
          }
          v90 = v152;
          *(_DWORD *)(SecurityContext + 20) = *(_DWORD *)(a1 + 3296);
        }
      }
      else
      {
        v90 = v152;
      }
      v167 = KfRaiseIrql(2u);
      if ( (*(_BYTE *)(*(_QWORD *)v90 + 4596LL) & 1) == 0
        || ProcNumber.Group >= (unsigned int)g_RaidPerfRedirectGroupCount
        || (Number = ProcNumber.Number,
            (unsigned int)ProcNumber.Number >= *((_DWORD *)g_RaidDPCRedirectionProcessors + ProcNumber.Group))
        || (v92 = (unsigned __int64)(ProcNumber.Number + (ProcNumber.Group << 6)) << 7,
            *(_DWORD *)((char *)g_RaidPerProcessorState + v92 + 80)) )
      {
        v171 = 0;
      }
      else
      {
        v171 = 1;
        _InterlockedExchange((volatile __int32 *)((char *)g_RaidPerProcessorState + v92 + 80), 2);
      }
      v93 = v160;
      v94 = 0;
      v95 = a2;
      *((_BYTE *)&a2->Tail.CompletionKey + 21) = -87;
      v93->Parameters.CreatePipe.Parameters = (_NAMED_PIPE_CREATE_PARAMETERS *)a1;
      if ( *(_QWORD *)v90 )
      {
        v96 = *(_QWORD *)(a1 + 504);
        if ( v96 )
        {
          if ( *(_QWORD *)(*(_QWORD *)v90 + 4840LL) )
          {
            v97 = 0;
            memset(&LockHandle, 0, sizeof(LockHandle));
            if ( *(_DWORD *)(v96 + 8) )
            {
              do
              {
                v98 = (KSPIN_LOCK *)(v96 + ((v97 + 1LL) << 6));
                KeAcquireInStackQueuedSpinLock(v98 + 5, &LockHandle);
                if ( (KSPIN_LOCK *)*v98 != v98 && *(_QWORD *)(*v98 + 40) < v83 )
                {
                  v83 = *(_QWORD *)(*v98 + 40);
                }
                KeReleaseInStackQueuedSpinLock(&LockHandle);
                ++v97;
              }
              while ( v97 < *(_DWORD *)(v96 + 8) );
            }
            v99 = 0LL;
            if ( v83 != -1LL )
            {
              v99 = v83;
            }
            if ( v99 )
            {
              v94 = KeQueryUnbiasedInterruptTime() - v99 > *(_QWORD *)(*(_QWORD *)v152 + 4840LL);
            }
            v95 = a2;
          }
        }
      }
      v100 = v151;
      if ( *v151 == 40 )
      {
        v101 = v155;
        *(_DWORD *)(v155 + 4) = 0;
        *(_DWORD *)(v101 + 28) = 0;
      }
      else
      {
        v101 = v157;
      }
      inserted = RaidInsertDeviceQueue(a1 + 656, (__int64)v95, a3, Number, v94, &v158, &v154, &v153);
      if ( !inserted )
      {
        goto LABEL_256;
      }
      if ( v94 )
      {
        ++*(_QWORD *)(a1 + 2016);
      }
      if ( *v100 != 40 )
      {
        goto LABEL_248;
      }
      HighPart = v158.HighPart;
      *(_DWORD *)(v101 + 4) = v158.LowPart;
      *(_DWORD *)(v101 + 28) = HighPart;
      if ( !*(_DWORD *)(a1 + 2292) )
      {
        goto LABEL_248;
      }
      if ( *(_BYTE *)(v101 + 2) != 40 )
      {
        v104 = (char *)(v101 + 72);
        goto LABEL_241;
      }
      v104 = 0LL;
      if ( *(_DWORD *)(v101 + 20) )
      {
        goto LABEL_241;
      }
      v105 = *(_DWORD *)(v101 + 56);
      v106 = 0;
      if ( !v105 )
      {
        goto LABEL_241;
      }
      break;
  }
  while ( 2 )
  {
    v107 = *(unsigned int *)(v101 + 4LL * v106 + 120);
    if ( (unsigned int)v107 < 0x80 )
    {
      goto LABEL_236;
    }
    v108 = *(unsigned int *)(v101 + 16);
    if ( (unsigned int)v107 >= (unsigned int)v108 )
    {
      goto LABEL_236;
    }
    v109 = v107 + v101;
    v110 = (unsigned int)v107;
    v111 = *(_DWORD *)(v107 + v101) - 64;
    if ( v111 )
    {
      v112 = v111 - 1;
      if ( v112 )
      {
        if ( v112 == 1 && v110 + 40 <= v108 )
        {
          if ( *(_DWORD *)(v109 + 12) )
          {
            v104 = (char *)(v109 + 32);
          }
          goto LABEL_241;
        }
        goto LABEL_236;
      }
      v113 = v110 + 56;
    }
    else
    {
      v113 = v110 + 40;
    }
    if ( v113 > v108 )
    {
LABEL_236:
      if ( ++v106 >= v105 )
      {
        goto LABEL_241;
      }
      continue;
    }
    break;
  }
  if ( *(_BYTE *)(v109 + 10) )
  {
    v104 = (char *)(v109 + 24);
  }
LABEL_241:
  if ( v104
    && ((unsigned int)IsReadWriteRequest(*(_DWORD *)(v101 + 20), *v104)
     || !v115 && (v114 == 66 || v114 == 53 || v114 == -111)) )
  {
    *(_DWORD *)(v101 + 48) = v153;
  }
LABEL_248:
  switch ( v154 )
  {
    case 1:
      _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2248));
      break;
    case 4:
      _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2256));
      break;
    case 5:
      _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2264));
      break;
    case 6:
      _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2272));
      break;
  }
LABEL_256:
  if ( (a3 & 8) == 0 && *(_BYTE *)(a1 + 695) && *(char *)(a1 + 449) >= 0 )
  {
    RaUnitRequestPowerUp(a1);
  }
  if ( inserted )
  {
    goto LABEL_277;
  }
  v116 = a2;
  memset(&v161, 0, sizeof(v161));
  v117 = 0;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -88;
  p_Tail = &a2->Tail;
  v119 = *(_QWORD *)(a1 + 664);
  if ( *(_DWORD *)(*(_QWORD *)(v119 + 48) + 904LL) > 1u )
  {
    v120 = *(_QWORD *)(v119 + 48);
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    v122 = *(_DWORD *)(v120 + 904);
    v123 = CurrentProcessorNumber / *(_DWORD *)(v120 + 912);
    v117 = v123;
    if ( v123 >= v122 )
    {
      v117 = v123 % v122;
    }
  }
  v124 = v119 + 320LL * v117;
  if ( v124 && *(_DWORD *)(*(_QWORD *)(v124 + 48) + 924LL) || *(int *)(v124 + 40) > 0 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v124, &v161);
    if ( !StorIsIoGatewayPaused(v124) && *(int *)(v124 + 40) <= 0 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v161);
      goto LABEL_270;
    }
    v127 = *(_LIST_ENTRY **)(v124 + 16);
    if ( v127->Flink == (_LIST_ENTRY *)(v124 + 8) )
    {
      p_Tail->Overlay.DeviceQueueEntry.DeviceListEntry.Flink = (_LIST_ENTRY *)(v124 + 8);
      a2->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Blink = v127;
      v127->Flink = &p_Tail->Overlay.DeviceQueueEntry.DeviceListEntry;
      *(_QWORD *)(v124 + 16) = p_Tail;
      ++*(_DWORD *)(v124 + 24);
      if ( (*((_BYTE *)&a2->Tail.CompletionKey + 22) & 0x20) == 0 )
      {
        goto LABEL_276;
      }
      QosEntryForDeviceEntry = (_QWORD *)RaidGetQosEntryForDeviceEntry((__int64)&a2->Tail);
      v129 = v124 + 264;
      v130 = *(_QWORD **)(v129 + 8);
      if ( *v130 == v129 )
      {
        *QosEntryForDeviceEntry = v129;
        QosEntryForDeviceEntry[1] = v130;
        *v130 = QosEntryForDeviceEntry;
        *(_QWORD *)(v129 + 8) = QosEntryForDeviceEntry;
        goto LABEL_276;
      }
    }
LABEL_303:
    __fastfail(3u);
  }
LABEL_270:
  v125 = *(_DWORD *)(v124 + 128);
  if ( v125 )
  {
    v136 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v124 + 152) + 64LL) + 912LL);
    v137 = v125 * (HIDWORD(KeGetPcr()[1].LockArray) % v136) / v136;
    v138 = v137;
    IoResource = ExpInterlockedPopEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(v124 + 64) + 8 * v137));
    if ( !IoResource )
    {
      v139 = *(_DWORD *)(v124 + 128);
      v140 = 1;
      if ( v139 <= 1 )
      {
LABEL_294:
        v116 = a2;
        goto LABEL_295;
      }
      while ( !IoResource )
      {
        v141 = ExpInterlockedPopEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(v124 + 64) + 8LL * ((v140 + v138) % v139)));
        v139 = *(_DWORD *)(v124 + 128);
        ++v140;
        IoResource = v141;
        if ( v140 >= v139 )
        {
          if ( !v141 )
          {
            goto LABEL_294;
          }
          break;
        }
      }
    }
    LODWORD(IoResource->Next) = v138;
    goto LABEL_294;
  }
  IoResource = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v124 + 64));
LABEL_295:
  if ( IoResource
    || *(_DWORD *)(v124 + 136) < *(_DWORD *)(v124 + 144)
    && (RaAttemptHighWaterMarkIncrease((unsigned int *)v124), (IoResource = RaAllocateIoResource(v124 + 64)) != 0LL) )
  {
    if ( (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(v124 + 192)) >= *(_DWORD *)(v124 + 36) )
    {
      *(_DWORD *)(v124 + 36) = *(_DWORD *)(v124 + 192);
    }
    v146 = IoResource + 3;
    v163 = IoResource + 3;
    v164 = IoResource + 53;
    *((_QWORD *)&v162 + 1) = IoResource + 69;
    v147 = (void *)*((_QWORD *)&IoResource[50].Next + 1);
    v148 = *((_DWORD *)&IoResource[49].Next + 2);
    LOBYTE(IoResource[4].Next) &= 0x9Cu;
    Next = IoResource[52].Next;
    LODWORD(IoResource[3].Next) = 523124044;
    *((_QWORD *)&IoResource[3].Next + 1) = 0LL;
    WORD1(IoResource[4].Next) = -1;
    BYTE4(IoResource[4].Next) = -1;
    *((_DWORD *)&IoResource[4].Next + 2) = 0;
    *((_QWORD *)&IoResource[9].Next + 1) = 0LL;
    IoResource[10].Next = 0LL;
    *((_QWORD *)&IoResource[11].Next + 1) = 0LL;
    *((_QWORD *)&IoResource[12].Next + 1) = 0LL;
    IoResource[12].Next = 0LL;
    IoResource[15].Next = 0LL;
    IoResource[13].Next = 0LL;
    *((_QWORD *)&IoResource[13].Next + 1) = 0LL;
    *((_QWORD *)&IoResource[16].Next + 1) = 0LL;
    IoResource[17].Next = 0LL;
    *((_QWORD *)&IoResource[10].Next + 1) = 0LL;
    *((_QWORD *)&IoResource[46].Next + 1) = 0LL;
    IoResource[47].Next = 0LL;
    *((_QWORD *)&IoResource[47].Next + 1) = 0LL;
    IoResource[48].Next = 0LL;
    *((_DWORD *)&IoResource[49].Next + 2) = v148;
    *((_QWORD *)&IoResource[50].Next + 1) = v147;
    if ( v147 )
    {
      memset_0(v147, 0, v148);
    }
    LOBYTE(v146[1].Next) &= ~0x80u;
    BYTE1(v146[1].Next) &= 0xF0u;
    v146[48].Next = 0LL;
    *((_DWORD *)&v146[46].Next + 3) = 0;
    *((_DWORD *)&v146[48].Next + 2) = 0;
    v146[49].Next = Next;
    (*(void (__fastcall **)(_QWORD, _IRP *, __int128 *, _QWORD))(a1 + 648))(*(_QWORD *)(a1 + 640), v116, &v162, 0LL);
    v131 = 1;
  }
  else
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v124, &v161);
    v142 = *(_LIST_ENTRY **)(v124 + 16);
    if ( v142->Flink != (_LIST_ENTRY *)(v124 + 8) )
    {
      goto LABEL_303;
    }
    p_Tail->Overlay.DeviceQueueEntry.DeviceListEntry.Flink = (_LIST_ENTRY *)(v124 + 8);
    a2->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Blink = v142;
    v142->Flink = &p_Tail->Overlay.DeviceQueueEntry.DeviceListEntry;
    *(_QWORD *)(v124 + 16) = p_Tail;
    ++*(_DWORD *)(v124 + 24);
    *(_DWORD *)(v124 + 40) = 1;
    if ( (*((_BYTE *)&a2->Tail.CompletionKey + 22) & 0x20) != 0 )
    {
      v143 = (_QWORD *)RaidGetQosEntryForDeviceEntry((__int64)p_Tail);
      v144 = v124 + 264;
      v145 = *(_QWORD **)(v144 + 8);
      if ( *v145 != v144 )
      {
        goto LABEL_303;
      }
      *v143 = v144;
      v143[1] = v145;
      *v145 = v143;
      *(_QWORD *)(v144 + 8) = v143;
    }
LABEL_276:
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v161);
LABEL_277:
    v131 = 0;
  }
  if ( v171 == 1
    && (*(_BYTE *)(*(_QWORD *)v152 + 4596LL) & 1) != 0
    && ProcNumber.Group < (unsigned int)g_RaidPerfRedirectGroupCount
    && (unsigned int)ProcNumber.Number < *((_DWORD *)g_RaidDPCRedirectionProcessors + ProcNumber.Group) )
  {
    v132 = (char *)g_RaidPerProcessorState;
    v133 = (unsigned __int64)(ProcNumber.Number + (ProcNumber.Group << 6)) << 7;
    _InterlockedExchange((volatile __int32 *)((char *)g_RaidPerProcessorState + v133 + 80), 1);
    v134 = ExpInterlockedFlushSList((PSLIST_HEADER)&v132[v133 + 64]);
    while ( v134 )
    {
      v54 = (BYTE1(v134[-1].Next) & 1) == 0;
      v135 = v134 - 2;
      v134 = v134->Next;
      if ( !v54 )
      {
        RaidAdapterPoFxIdleComponentFromMiniport(*((_QWORD *)&v135[13].Next + 1), *((_DWORD *)&v135[46].Next + 3));
        BYTE1(v135[1].Next) &= ~1u;
      }
      ((void (__fastcall *)(PSLIST_ENTRY))v135[41].Next)(v135);
    }
    _InterlockedExchange(
      (volatile __int32 *)g_RaidPerProcessorState
    + 32 * (unsigned __int64)(ProcNumber.Number + (ProcNumber.Group << 6))
    + 20,
      0);
  }
  KeLowerIrql(v167);
  return v131;
}
