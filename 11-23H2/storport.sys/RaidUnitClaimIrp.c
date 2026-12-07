/*
 * XREFs of RaidUnitClaimIrp
 * Callers:
 *     RaUnitStartIo
 *     RaUnitStartResetIo
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage
 *     IsUniqueTaggingEnabled
 *     McTemplateK0dud_EtwWriteTransfer
 *     RaidGetSystemAddressForMdl
 *     RaidSrbExGetBidirectionalData
 *     RaidUnitReenablePendingTimer
 *     StorpDataInBufferAllocateMdlAndLockPages
 *     TranslateToExtendedSrb
 */

__int64 __fastcall RaidUnitClaimIrp(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _MDL *v5; // rbp
  __int64 v7; // r15
  PIRP v8; // r9
  __int64 SecurityContext; // rdi
  __int64 v10; // r13
  __int64 v11; // rbx
  bool v12; // zf
  __int64 v13; // rcx
  char v14; // r14
  __int64 v15; // r12
  unsigned int v16; // r11d
  _DWORD *v17; // rsi
  __int64 v18; // r9
  __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  __int64 v21; // r10
  __int64 v22; // r8
  int v23; // ecx
  int v24; // ecx
  unsigned __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  void *v30; // r10
  unsigned __int8 v31; // r8
  __int64 v32; // rcx
  unsigned int LowPart; // ecx
  KPROCESSOR_MODE RequestorMode; // r9
  __int64 result; // rax
  _SECURITY_QUALITY_OF_SERVICE *v36; // rsi
  __int64 *v37; // r14
  int v38; // eax
  __int64 v39; // rax
  __int64 v40; // r9
  __int64 v41; // rcx
  _IO_STACK_LOCATION *v42; // rax
  char v43; // al
  __int64 v44; // rsi
  __int64 v45; // rax
  __int64 v46; // r8
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rdx
  PIRP v50; // r15
  char v51; // bp
  __int64 v52; // r9
  _IO_SECURITY_CONTEXT *v53; // r13
  unsigned int v54; // r8d
  _PROCESSOR_NUMBER *v55; // rdx
  _SECURITY_QUALITY_OF_SERVICE *v56; // r14
  unsigned int FullCreateOptions; // r15d
  _SECURITY_QUALITY_OF_SERVICE *SecurityQos; // r12
  __int64 v59; // rcx
  __int64 v60; // rsi
  unsigned int AccessState; // r11d
  __int64 v62; // r10
  __int64 v63; // rcx
  unsigned __int64 DesiredAccess; // rdx
  char *v65; // r9
  __int64 v66; // r8
  int v67; // ecx
  int v68; // ecx
  char *v69; // rax
  unsigned __int64 v70; // rcx
  int AccessState_high; // eax
  unsigned __int8 *p_ContextTrackingMode; // r14
  unsigned __int8 v73; // r11
  __int64 v74; // rdx
  __int64 v75; // rdi
  __int64 i; // r10
  __int64 v77; // rcx
  unsigned __int64 v78; // r8
  __int64 v79; // r9
  int v80; // ecx
  int v81; // ecx
  int v82; // eax
  char v83; // al
  __int64 v84; // rdi
  unsigned int v85; // r11d
  __int64 v86; // rdx
  __int64 v87; // rcx
  unsigned __int64 v88; // r9
  __int64 v89; // r14
  int v90; // r15d
  __int64 v91; // rbp
  char *v92; // rcx
  int SystemAddressForMdl; // ebp
  _SECURITY_QUALITY_OF_SERVICE *v94; // rax
  __int64 v95; // rcx
  __int64 BidirectionalData; // rax
  _MDL *v97; // rcx
  unsigned __int64 v98; // rcx
  _IO_SECURITY_CONTEXT *v99; // rcx
  _SECURITY_QUALITY_OF_SERVICE *v100; // rbx
  __int64 v101; // rax
  unsigned int v102; // edi
  __int64 *v103; // rsi
  ULONGLONG UnbiasedInterruptTime; // rbp
  __int64 v105; // r14
  _SECURITY_QUALITY_OF_SERVICE *v106; // rbx
  ULONG v107; // edx
  __int64 v108; // rsi
  int v109; // edi
  _SECURITY_QUALITY_OF_SERVICE **v110; // rax
  __int64 *v111; // r8
  __int64 v112; // rdx
  __int64 v113; // rcx
  _SECURITY_IMPERSONATION_LEVEL *p_ImpersonationLevel; // rax
  __int64 v115; // rdx
  __int64 v116; // rcx
  __int64 v117; // r9
  int v118; // eax
  unsigned __int8 v119; // [rsp+31h] [rbp-D7h]
  char v120; // [rsp+32h] [rbp-D6h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+34h] [rbp-D4h] BYREF
  PIRP Irp; // [rsp+38h] [rbp-D0h]
  __int64 *v123; // [rsp+40h] [rbp-C8h]
  __int64 v124; // [rsp+50h] [rbp-B8h]
  __int64 v125; // [rsp+58h] [rbp-B0h]
  __int64 v126; // [rsp+60h] [rbp-A8h]
  __int64 v127; // [rsp+68h] [rbp-A0h]
  __int64 v128; // [rsp+70h] [rbp-98h]
  _SECURITY_QUALITY_OF_SERVICE *v129; // [rsp+78h] [rbp-90h] BYREF
  _MDL *v130; // [rsp+80h] [rbp-88h] BYREF
  _IO_SECURITY_CONTEXT *v131; // [rsp+88h] [rbp-80h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-78h] BYREF
  GUID Guid; // [rsp+A8h] [rbp-60h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = 0LL;
  v128 = a4;
  v7 = 0LL;
  Irp = a2;
  v8 = a2;
  v124 = a1;
  SecurityContext = (__int64)CurrentStackLocation->Parameters.Create.SecurityContext;
  v10 = a1;
  v11 = *(_QWORD *)(a4 + 16);
  v127 = 0LL;
  v120 = 0;
  v12 = *(_BYTE *)(SecurityContext + 2) == 40;
  *(_QWORD *)&Guid.Data1 = 0LL;
  v119 = 0;
  v130 = 0LL;
  if ( v12 )
  {
    v13 = SecurityContext + *(unsigned int *)(SecurityContext + 52);
    v127 = SecurityContext;
    *(_WORD *)v13 = 1;
    *(_DWORD *)(v13 + 4) = 4;
    *(_BYTE *)(v13 + 8) = *(_BYTE *)(v10 + 96);
    *(_BYTE *)(v13 + 9) = *(_BYTE *)(v10 + 97);
    *(_BYTE *)(v13 + 10) = *(_BYTE *)(v10 + 98);
    v14 = *(_BYTE *)(SecurityContext + 2);
    v15 = *(_QWORD *)(SecurityContext + 80);
    v129 = *(_SECURITY_QUALITY_OF_SERVICE **)(SecurityContext + 64);
    if ( v14 == 40 && !*(_DWORD *)(SecurityContext + 20) )
    {
      v16 = *(_DWORD *)(SecurityContext + 56);
      v17 = (_DWORD *)(SecurityContext + 56);
      v18 = 0LL;
      if ( !v16 )
      {
        goto LABEL_17;
      }
      while ( 1 )
      {
        v19 = *(unsigned int *)(SecurityContext + 4 * v18 + 120);
        if ( (unsigned int)v19 < 0x80 )
        {
          goto LABEL_12;
        }
        v20 = *(unsigned int *)(SecurityContext + 16);
        if ( (unsigned int)v19 > (unsigned int)v20 )
        {
          goto LABEL_12;
        }
        v21 = v19 + SecurityContext;
        v22 = (unsigned int)v19;
        v23 = *(_DWORD *)(v19 + SecurityContext) - 64;
        if ( !v23 )
        {
          goto LABEL_10;
        }
        v24 = v23 - 1;
        if ( v24 )
        {
          break;
        }
        v25 = v22 + 56;
LABEL_11:
        if ( v25 <= v20 )
        {
          v119 = *(_BYTE *)(v21 + 9);
          goto LABEL_17;
        }
LABEL_12:
        v18 = (unsigned int)(v18 + 1);
        if ( (unsigned int)v18 >= v16 )
        {
          goto LABEL_17;
        }
      }
      if ( v24 != 1 )
      {
        goto LABEL_12;
      }
LABEL_10:
      v25 = v22 + 40;
      goto LABEL_11;
    }
    v119 = 0;
    v17 = (_DWORD *)(SecurityContext + 56);
    if ( v14 == 40 )
    {
LABEL_17:
      if ( (*(_BYTE *)(SecurityContext + 24) & 0xC0) == 0xC0 )
      {
        v26 = 0LL;
        if ( *v17 )
        {
          while ( 1 )
          {
            v27 = *(unsigned int *)(SecurityContext + 4 * v26 + 120);
            if ( (unsigned int)v27 >= 0x80 )
            {
              v28 = *(unsigned int *)(SecurityContext + 16);
              if ( (unsigned int)v27 <= (unsigned int)v28 )
              {
                v29 = v27 + SecurityContext;
                if ( *(_DWORD *)(v27 + SecurityContext) == 1 && v27 + 24 <= v28 )
                {
                  break;
                }
              }
            }
            v26 = (unsigned int)(v26 + 1);
            if ( (unsigned int)v26 >= *v17 )
            {
              goto LABEL_41;
            }
          }
          if ( v29 )
          {
            v30 = *(void **)(v29 + 16);
            if ( v30 )
            {
              if ( !*v17 )
              {
                goto LABEL_33;
              }
              v31 = 0;
              while ( 1 )
              {
                v32 = *(unsigned int *)(SecurityContext + 4LL * v31 + 120);
                if ( (unsigned int)v32 >= 0x80
                  && (unsigned int)v32 < *(_DWORD *)(SecurityContext + 16)
                  && *(_DWORD *)(v32 + SecurityContext) == 160 )
                {
                  break;
                }
                if ( (unsigned int)++v31 >= *v17 )
                {
                  goto LABEL_33;
                }
              }
              v5 = *(_MDL **)(v32 + SecurityContext + 8);
              if ( v5 )
              {
                v7 = *(_QWORD *)(v29 + 16);
                v130 = *(_MDL **)(v32 + SecurityContext + 8);
              }
              else
              {
LABEL_33:
                LowPart = Irp->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
                if ( LowPart == 315412 || LowPart == 315464 )
                {
                  RequestorMode = Irp->RequestorMode;
                }
                else
                {
                  RequestorMode = 0;
                }
                v7 = *(_QWORD *)(v29 + 16);
                result = StorpDataInBufferAllocateMdlAndLockPages(&v130, *(_DWORD *)(v29 + 8), v30, RequestorMode);
                if ( (int)result < 0 )
                {
                  return result;
                }
                v5 = v130;
              }
            }
          }
        }
      }
    }
LABEL_41:
    v36 = v129;
    v37 = (__int64 *)(v10 + 24);
    v8 = Irp;
    v123 = (__int64 *)(v10 + 24);
  }
  else
  {
    v37 = (__int64 *)(a1 + 24);
    v15 = *(_QWORD *)(SecurityContext + 48);
    v36 = *(_SECURITY_QUALITY_OF_SERVICE **)(SecurityContext + 24);
    *(_BYTE *)(SecurityContext + 6) = *(_BYTE *)(a1 + 97);
    *(_BYTE *)(SecurityContext + 5) = *(_BYTE *)(a1 + 96);
    *(_BYTE *)(SecurityContext + 7) = *(_BYTE *)(a1 + 98);
    v119 = *(_BYTE *)(SecurityContext + 11);
    v39 = *(_QWORD *)(a1 + 24);
    v123 = (__int64 *)(a1 + 24);
    if ( *(_BYTE *)(v39 + 442) == 1 )
    {
      v40 = *(_QWORD *)(v11 + 760);
      if ( !v40 )
      {
        *(_BYTE *)(SecurityContext + 3) = 48;
        *(_DWORD *)(SecurityContext + 64) = -1073741670;
        return 3221225626LL;
      }
      result = TranslateToExtendedSrb(
                 v40,
                 SecurityContext,
                 *(_DWORD *)(v11 + 744),
                 v40,
                 a3,
                 (*(_DWORD *)(*(_QWORD *)(v39 + 568) + 184LL) & 0x80) != 0);
      if ( (int)result < 0 )
      {
        *(_BYTE *)(SecurityContext + 3) = 48;
        *(_DWORD *)(SecurityContext + 64) = result;
        return result;
      }
      v41 = *(_QWORD *)(v11 + 760);
      *(_BYTE *)(v11 + 16) |= 0x40u;
      v8 = Irp;
      *(_QWORD *)(v11 + 752) = SecurityContext;
      *(_QWORD *)&Guid.Data1 = SecurityContext;
      SecurityContext = v41;
      v127 = v41;
      v42 = v8->Tail.Overlay.CurrentStackLocation;
      v120 = 1;
      v123 = v37;
      v42->Parameters.WMI.ProviderId = v41;
    }
  }
  v12 = StorEtwLoggingEnabled == 0;
  *(_QWORD *)(v11 + 160) = v8;
  *(_QWORD *)(v11 + 168) = SecurityContext;
  *(_QWORD *)(v11 + 224) = v10;
  *(_QWORD *)(v11 + 104) = v8->MdlAddress;
  *(_QWORD *)(v11 + 136) = v5;
  if ( !v12 )
  {
    IoGetActivityIdIrp(v8, (LPGUID)(v11 + 728));
  }
  if ( (*(_BYTE *)(*v37 + 4596) & 1) != 0 )
  {
    if ( *(_BYTE *)(SecurityContext + 2) == 40 )
    {
      v38 = *(_DWORD *)(v127 + 96);
    }
    else
    {
      v38 = *(_DWORD *)(SecurityContext + 56);
    }
    *(_DWORD *)(v11 + 18) = v38;
  }
  else
  {
    *(_BYTE *)(v11 + 20) = -1;
    *(_WORD *)(v11 + 18) = -1;
  }
  v43 = *(_BYTE *)(v11 + 16);
  *(_DWORD *)(v11 + 24) = 0;
  *(_QWORD *)(v11 + 176) = v15;
  *(_BYTE *)(v11 + 16) = v43 & 0xE3 | 4;
  *(_QWORD *)(v11 + 184) = v36;
  *(_QWORD *)(v11 + 192) = v7;
  if ( *(_BYTE *)(SecurityContext + 2) == 40 )
  {
    v44 = v127;
    *(_QWORD *)(v127 + 96) = v11;
    if ( (unsigned int)Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage() && IsUniqueTaggingEnabled(*v37) )
    {
      LODWORD(v45) = HIDWORD(KeGetPcr()[1].LockArray);
      _InterlockedIncrement(*(volatile signed __int32 **)(8 * v45 + *(_QWORD *)(v46 + 6080)));
      v48 = v128;
      v47 = **(_QWORD **)(8 * v45 + *(_QWORD *)(v46 + 6080));
      *(_DWORD *)(v44 + 44) = HIDWORD(v47);
      *(_DWORD *)(v44 + 32) = v47;
    }
    else
    {
      v48 = v128;
      *(_DWORD *)(v44 + 32) = *(_DWORD *)v128;
    }
  }
  else
  {
    *(_QWORD *)(SecurityContext + 48) = v11;
    if ( (unsigned int)Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage() && IsUniqueTaggingEnabled(*v37) )
    {
      v48 = v128;
      *(_BYTE *)(SecurityContext + 8) = -1;
    }
    else
    {
      v48 = v128;
      *(_BYTE *)(SecurityContext + 8) = *(_BYTE *)v128;
    }
  }
  v49 = *(_QWORD *)(v48 + 8);
  if ( ((*(_DWORD *)(*v37 + 484) + 7) & 0xFFFFFFF8) != 0 )
  {
    if ( *(_BYTE *)(SecurityContext + 2) == 40 )
    {
      *(_QWORD *)(SecurityContext + 104) = v49;
    }
    else
    {
      *(_QWORD *)(SecurityContext + 56) = v49;
    }
  }
  v50 = Irp;
  v51 = 0;
  v52 = *v37;
  v126 = *v37;
  if ( !Irp->MdlAddress )
  {
    goto LABEL_93;
  }
  v53 = Irp->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  v54 = BYTE2(v53->SecurityQos);
  v55 = (_PROCESSOR_NUMBER *)&v53[1];
  v131 = v53 + 1;
  if ( (_BYTE)v54 != 40 )
  {
    SecurityQos = v53[2].SecurityQos;
    v60 = (__int64)v53;
    AccessState_high = HIDWORD(v53->AccessState);
    v56 = SecurityQos;
    v59 = *(_QWORD *)&v55->Group;
    FullCreateOptions = v54;
    if ( !(_BYTE)v54 )
    {
      v51 = (char)v53[3].SecurityQos;
    }
    goto LABEL_89;
  }
  v56 = v53[4].SecurityQos;
  FullCreateOptions = v53->FullCreateOptions;
  SecurityQos = v56;
  v59 = *(_QWORD *)&v53[2].DesiredAccess;
  ProcNumber = *v55;
  v60 = (__int64)v53;
  v125 = v59;
  if ( FullCreateOptions )
  {
    goto LABEL_88;
  }
  AccessState = (unsigned int)v53[2].AccessState;
  v62 = 0LL;
  if ( !AccessState )
  {
    goto LABEL_88;
  }
  while ( 1 )
  {
    v63 = *((unsigned int *)&v53[5].SecurityQos + v62);
    if ( (unsigned int)v63 < 0x80 )
    {
      goto LABEL_86;
    }
    DesiredAccess = v53->DesiredAccess;
    if ( (unsigned int)v63 > (unsigned int)DesiredAccess )
    {
      goto LABEL_86;
    }
    v65 = (char *)v53 + v63;
    v66 = (unsigned int)v63;
    v67 = *(_DWORD *)((char *)&v53->SecurityQos + v63) - 64;
    if ( v67 )
    {
      break;
    }
    v70 = v66 + 40;
LABEL_85:
    if ( v70 <= DesiredAccess )
    {
      if ( v65[10] )
      {
        v69 = v65 + 24;
        goto LABEL_107;
      }
LABEL_87:
      v52 = v126;
      v55 = (_PROCESSOR_NUMBER *)&v53[1];
      LOBYTE(v54) = 40;
      v59 = v125;
      goto LABEL_88;
    }
LABEL_86:
    v62 = (unsigned int)(v62 + 1);
    if ( (unsigned int)v62 >= AccessState )
    {
      goto LABEL_87;
    }
  }
  v68 = v67 - 1;
  if ( !v68 )
  {
    v70 = v66 + 56;
    goto LABEL_85;
  }
  if ( v68 != 1 || v66 + 40 > DesiredAccess )
  {
    goto LABEL_86;
  }
  if ( !*((_DWORD *)v65 + 3) )
  {
    goto LABEL_87;
  }
  v69 = v65 + 32;
LABEL_107:
  v59 = v125;
  v55 = (_PROCESSOR_NUMBER *)&v53[1];
  LOBYTE(v54) = 40;
  v52 = v126;
  if ( v69 )
  {
    v51 = *v69;
  }
LABEL_88:
  LOBYTE(AccessState_high) = ProcNumber.Group;
LABEL_89:
  if ( (AccessState_high & 0xC0) == 0 )
  {
    goto LABEL_92;
  }
  if ( v59 )
  {
    p_ContextTrackingMode = &v56[8].ContextTrackingMode;
  }
  else
  {
    p_ContextTrackingMode = &SecurityQos[8].ContextTrackingMode;
    if ( !*(_QWORD *)&SecurityQos[8].ContextTrackingMode )
    {
      goto LABEL_92;
    }
  }
  if ( FullCreateOptions <= 0x17 && (v82 = 8389124, _bittest(&v82, FullCreateOptions))
    || (v83 = *(_BYTE *)(v52 + 433), v83 == 3)
    || (unsigned __int8)(v83 - 1) <= 1u && (FullCreateOptions || ((v51 - 8) & 0x5D) != 0) )
  {
    v89 = *(_QWORD *)p_ContextTrackingMode;
    v90 = 32;
    v91 = *(_QWORD *)&SecurityQos[15].ImpersonationLevel;
    if ( Irp->RequestorMode )
    {
      v90 = 16;
    }
    if ( (*(_BYTE *)(v89 + 10) & 5) != 0 )
    {
      v92 = *(char **)(v89 + 24);
    }
    else
    {
      v92 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v89, 0, MmCached, 0LL, 0, v90 | 0x40000000u);
    }
    if ( v92 )
    {
      if ( v91 )
      {
        v91 = v91 - *(unsigned int *)(v89 + 44) - *(_QWORD *)(v89 + 32);
      }
      v94 = (_SECURITY_QUALITY_OF_SERVICE *)&v92[v91];
      SystemAddressForMdl = 0;
      v12 = BYTE2(v53->SecurityQos) == 40;
      v129 = v94;
      if ( v12 )
      {
        *(_QWORD *)(v60 + 64) = v94;
      }
      else
      {
        v131->SecurityQos = v94;
      }
      v95 = *(_QWORD *)&SecurityQos[11].ImpersonationLevel;
      if ( v95 )
      {
        SystemAddressForMdl = RaidGetSystemAddressForMdl(v95, *(_QWORD *)&SecurityQos[16].Length, v90, &v129);
        if ( SystemAddressForMdl >= 0 )
        {
          BidirectionalData = RaidSrbExGetBidirectionalData(v60);
          *(_QWORD *)(BidirectionalData + 16) = v129;
        }
      }
    }
    else
    {
      SystemAddressForMdl = -1073741670;
    }
    if ( SystemAddressForMdl != -1073741670 )
    {
      goto LABEL_92;
    }
    if ( *(_BYTE *)(SecurityContext + 2) == 40 )
    {
      if ( !v120 )
      {
        *(_DWORD *)(v127 + 44) = -1073741670;
        goto LABEL_155;
      }
    }
    else if ( !v120 )
    {
      *(_QWORD *)(SecurityContext + 48) = *(_QWORD *)(v11 + 176);
      goto LABEL_154;
    }
    SecurityContext = *(_QWORD *)&Guid.Data1;
    Irp->Tail.Overlay.CurrentStackLocation->Parameters.WMI.ProviderId = *(_QWORD *)&Guid.Data1;
LABEL_154:
    *(_DWORD *)(SecurityContext + 64) = -1073741670;
LABEL_155:
    v97 = *(_MDL **)(v11 + 136);
    if ( v97 )
    {
      MmUnlockPages(v97);
      IoFreeMdl(*(PMDL *)(v11 + 136));
      *(_QWORD *)(v11 + 136) = 0LL;
    }
    return 3221225626LL;
  }
  if ( !*(_BYTE *)(v52 + 4306) )
  {
LABEL_92:
    v10 = v124;
    v37 = v123;
    v50 = Irp;
    goto LABEL_93;
  }
  if ( (_BYTE)v54 != 40 )
  {
    *(_QWORD *)&v55->Group = 0LL;
    goto LABEL_92;
  }
  v84 = 0LL;
  if ( (v55->Group & 0xC0) == 0xC0 )
  {
    v85 = *(_DWORD *)(v60 + 56);
    v86 = 0LL;
    if ( v85 )
    {
      while ( 1 )
      {
        v87 = *(unsigned int *)(v60 + 4 * v86 + 120);
        if ( (unsigned int)v87 >= 0x80 )
        {
          v88 = *(unsigned int *)(v60 + 16);
          if ( (unsigned int)v87 <= (unsigned int)v88 && *(_DWORD *)(v87 + v60) == 1 && v87 + 24 <= v88 )
          {
            break;
          }
        }
        v86 = (unsigned int)(v86 + 1);
        if ( (unsigned int)v86 >= v85 )
        {
          goto LABEL_129;
        }
      }
      v84 = v87 + v60;
    }
  }
LABEL_129:
  v10 = v124;
  v37 = v123;
  v50 = Irp;
  *(_QWORD *)(v60 + 64) = 0LL;
  if ( v84 )
  {
    *(_QWORD *)(v84 + 16) = 0LL;
  }
LABEL_93:
  v73 = *(_BYTE *)(v10 + 1780);
  v74 = *(_QWORD *)(v11 + 168);
  if ( v119 > v73 )
  {
    v73 = v119;
  }
  v75 = *(_QWORD *)(v128 + 24);
  if ( *(_BYTE *)(v74 + 2) == 40 )
  {
    if ( !*(_DWORD *)(v74 + 20) )
    {
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v74 + 56); i = (unsigned int)(i + 1) )
      {
        v77 = *(unsigned int *)(v74 + 4 * i + 120);
        if ( (unsigned int)v77 < 0x80 )
        {
          continue;
        }
        v78 = *(unsigned int *)(v74 + 16);
        if ( (unsigned int)v77 > (unsigned int)v78 )
        {
          continue;
        }
        v79 = (unsigned int)v77;
        v80 = *(_DWORD *)(v77 + v74) - 64;
        if ( v80 )
        {
          v81 = v80 - 1;
          if ( v81 )
          {
            if ( v81 != 1 || v79 + 40 > v78 )
            {
              continue;
            }
            *(_QWORD *)(v11 + 200) = *(_QWORD *)(v79 + v74 + 24);
            *(_BYTE *)(v11 + 208) = *(_BYTE *)(v79 + v74 + 9);
            *(_QWORD *)(v79 + v74 + 24) = v75;
            goto LABEL_161;
          }
          v98 = v79 + 56;
        }
        else
        {
          v98 = v79 + 40;
        }
        if ( v98 <= v78 )
        {
          *(_QWORD *)(v11 + 200) = *(_QWORD *)(v79 + v74 + 16);
          *(_BYTE *)(v11 + 208) = *(_BYTE *)(v79 + v74 + 9);
          *(_QWORD *)(v79 + v74 + 16) = v75;
LABEL_161:
          *(_BYTE *)(v79 + v74 + 9) = v73;
          *(_BYTE *)(v11 + 16) |= 0x20u;
        }
      }
    }
  }
  else
  {
    *(_QWORD *)(v11 + 200) = *(_QWORD *)(v74 + 32);
    *(_BYTE *)(v11 + 208) = *(_BYTE *)(v74 + 11);
    *(_QWORD *)(v74 + 32) = v75;
    *(_BYTE *)(v74 + 11) = v73;
    *(_BYTE *)(v11 + 16) |= 0x20u;
  }
  v99 = v50->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( BYTE2(v99->SecurityQos) == 40 )
  {
    v100 = v99[4].SecurityQos;
  }
  else
  {
    v100 = v99[2].SecurityQos;
  }
  v101 = *(_QWORD *)&v100[14].Length;
  if ( *(_BYTE *)(v101 + 2) == 40 )
  {
    v102 = *(_DWORD *)(v101 + 40);
  }
  else
  {
    v102 = *(_DWORD *)(v101 + 20);
  }
  if ( !*(_BYTE *)(v10 + 3280) && v102 <= 2 )
  {
    v102 = 3;
  }
  if ( *v37 && *(_QWORD *)(*v37 + 4840) )
  {
    v103 = (__int64 *)(v10 + 504);
    goto LABEL_177;
  }
  v103 = (__int64 *)(v10 + 504);
  if ( (**(_BYTE **)(v10 + 504) & 1) != 0 )
  {
LABEL_177:
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  }
  else
  {
    UnbiasedInterruptTime = 0LL;
  }
  LOBYTE(v100[1].ImpersonationLevel) |= 2u;
  v105 = *v103;
  memset(&LockHandle, 0, sizeof(LockHandle));
  ProcNumber = 0;
  v106 = v100 + 4;
  KeGetCurrentProcessorNumberEx(&ProcNumber);
  v107 = KeGetProcessorIndexFromNumber(&ProcNumber) % *(_DWORD *)(v105 + 8);
  *(_QWORD *)&v106[3].ImpersonationLevel = UnbiasedInterruptTime;
  v106[3].Length = v107;
  v108 = v105 + ((v107 + 1LL) << 6);
  if ( v102 - 1 > 0xFFFFFFFC )
  {
    v102 = 10;
  }
  v109 = 2 * v102;
  *(_DWORD *)&v106[2].ContextTrackingMode = v109;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v108 + 40), &LockHandle);
  v110 = *(_SECURITY_QUALITY_OF_SERVICE ***)(v108 + 8);
  if ( *v110 != (_SECURITY_QUALITY_OF_SERVICE *)v108 )
  {
    goto LABEL_207;
  }
  *(_QWORD *)&v106->Length = v108;
  *(_QWORD *)&v106->ContextTrackingMode = v110;
  *v110 = v106;
  *(_QWORD *)(v108 + 8) = v106;
  if ( *(_DWORD *)(v108 + 48) >= 0xFFFFFFFE )
  {
    *(_DWORD *)(v108 + 48) = v109;
  }
  if ( (*(_BYTE *)v105 & 1) == 0 )
  {
    v106[4].Length &= ~1u;
    goto LABEL_193;
  }
  v111 = (__int64 *)(v108 + 16);
  v112 = *(_QWORD *)(v108 + 24);
  if ( v112 == v108 + 16 )
  {
LABEL_187:
    v113 = *v111;
    p_ImpersonationLevel = &v106[1].ImpersonationLevel;
    if ( *(__int64 **)(*v111 + 8) == v111 )
    {
      *(_QWORD *)p_ImpersonationLevel = v113;
      *(_QWORD *)&v106[2].Length = v111;
      *(_QWORD *)(v113 + 8) = p_ImpersonationLevel;
      *v111 = (__int64)p_ImpersonationLevel;
      v106[4].Length |= 1u;
      goto LABEL_193;
    }
LABEL_207:
    __fastfail(3u);
  }
  while ( *(_QWORD *)&v106[3].ImpersonationLevel
        + (unsigned __int64)(unsigned int)(5000000 * *(_DWORD *)&v106[2].ContextTrackingMode) < *(_QWORD *)(v112 + 24)
                                                                                              + (unsigned __int64)(unsigned int)(5000000 * *(_DWORD *)(v112 + 16)) )
  {
    v112 = *(_QWORD *)(v112 + 8);
    if ( (__int64 *)v112 == v111 )
    {
      goto LABEL_187;
    }
  }
  *(_QWORD *)&v106[1].ImpersonationLevel = *(_QWORD *)v112;
  *(_QWORD *)(*(_QWORD *)v112 + 8LL) = (char *)v106 + 16;
  *(_QWORD *)v112 = (char *)v106 + 16;
  v106[4].Length |= 1u;
  *(_QWORD *)&v106[2].Length = v112;
LABEL_193:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( StorEtwLoggingEnabled )
  {
    Guid = 0LL;
    IoGetActivityIdIrp(v50, &Guid);
    if ( byte_1C0093A02 < 0 )
    {
      McTemplateK0dud_EtwWriteTransfer(v116, v115, &Guid, v117, 3);
    }
  }
  if ( *(char *)(v10 + 449) < 0 || *(_QWORD *)(*v123 + 4896) )
  {
    if ( (*(_DWORD *)(v10 + 456) & 4) != 0 )
    {
      v118 = 1;
    }
    else
    {
      v118 = (unsigned __int8)_interlockedbittestandset((volatile signed __int32 *)(v10 + 456), 2u);
    }
    if ( !*(_BYTE *)(v10 + 3308) )
    {
      if ( !v118 )
      {
        RaidUnitReenablePendingTimer(v10, 0);
      }
      return 0LL;
    }
LABEL_199:
    RaidUnitReenablePendingTimer(v10, 1);
    result = 0LL;
    *(_BYTE *)(v10 + 3308) = 0;
  }
  else
  {
    if ( *(_BYTE *)(v10 + 3308) )
    {
      goto LABEL_199;
    }
    return 0LL;
  }
  return result;
}
