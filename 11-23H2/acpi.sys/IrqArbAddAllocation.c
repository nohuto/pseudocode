/*
 * XREFs of IrqArbAddAllocation
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     ACPIInternalInterruptPolarityCacheGetPolarity
 *     AcpiIrqTranslateSecondaryInterruptToNtResources
 *     IcAddPossibleReference
 *     IcGetPossibleInput
 *     IcIsInterruptTypeSecondary
 *     IcRemovePossibleReference
 *     IcSetPossibleInput
 *     IrqArbGetDeviceIrql
 *     IrqArbGsivFromIrq
 *     IrqArbpLookupIsaOverrideByGsiv
 *     LinkNodeCrackPrt
 *     LinkNodeGetPossibleGsiv
 *     LinkNodeGetPossibleResources
 *     MsiGetTargetInfo
 *     PcisuppIsPciDevice
 *     ProcessorDeleteDeviceIdtAssignment
 *     ProcessorGetDestinationMode
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DDDssDssqq
 *     WPP_RECORDER_SF_Dq
 */

void __fastcall IrqArbAddAllocation(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  char v4; // bl
  __int64 v6; // r13
  unsigned int v7; // eax
  unsigned int v8; // eax
  int v9; // r11d
  __int64 v10; // rcx
  char *v11; // rsi
  unsigned int v12; // r12d
  __int64 v13; // rdx
  int IsPciDevice; // r14d
  int PossibleInput; // eax
  unsigned __int8 v16; // di
  __int64 v17; // rcx
  __int16 v18; // di
  bool v19; // zf
  __int64 v20; // rax
  BOOL v21; // ecx
  __int64 v22; // rdx
  unsigned int v23; // r13d
  void *v24; // r8
  int v25; // r9d
  int v26; // edx
  char *Pool2; // rax
  int v28; // edx
  int v29; // ecx
  int v30; // edi
  char *v31; // rbx
  int v32; // eax
  __int128 v33; // xmm0
  int v34; // ecx
  BOOL v35; // eax
  char v36; // di
  int v37; // eax
  int v38; // r9d
  int v39; // ebx
  UCHAR v40; // di
  const char *v41; // r9
  const char *v42; // rdx
  const char *v43; // r8
  NTSTATUS v44; // eax
  int Flags; // [rsp+20h] [rbp-E0h]
  int Flagsa; // [rsp+20h] [rbp-E0h]
  PVOID UserData; // [rsp+28h] [rbp-D8h]
  PVOID Owner; // [rsp+30h] [rbp-D0h]
  char v49; // [rsp+80h] [rbp-80h] BYREF
  char v50; // [rsp+81h] [rbp-7Fh] BYREF
  unsigned __int8 v51; // [rsp+82h] [rbp-7Eh] BYREF
  char v52; // [rsp+83h] [rbp-7Dh]
  char v53; // [rsp+84h] [rbp-7Ch]
  char v54; // [rsp+85h] [rbp-7Bh]
  int v55; // [rsp+88h] [rbp-78h]
  char v56[4]; // [rsp+8Ch] [rbp-74h]
  int v57; // [rsp+90h] [rbp-70h] BYREF
  __int64 v58; // [rsp+98h] [rbp-68h]
  __int64 v59; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v60; // [rsp+A8h] [rbp-58h] BYREF
  int v61; // [rsp+ACh] [rbp-54h]
  int v62; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v63; // [rsp+B8h] [rbp-48h] BYREF
  PVOID P; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v65; // [rsp+C8h] [rbp-38h]
  __int128 v66; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v67; // [rsp+E0h] [rbp-20h]
  __int128 v68; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v69; // [rsp+100h] [rbp+0h]

  P = 0LL;
  v62 = 0;
  v4 = 0;
  v60 = 0;
  v57 = 0;
  v66 = 0LL;
  v49 = 0;
  v67 = 0LL;
  v65 = a1;
  v68 = 0LL;
  v50 = 0;
  v69 = 0LL;
  v6 = a2 + 32;
  v58 = a2 + 32;
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v58 = a2 + 32;
  }
  else
  {
    Owner = *(PVOID *)(*(_QWORD *)v6 + 32LL);
    WPP_RECORDER_SF_Dq(WPP_GLOBAL_Control->AutoLogContext, a2, a3, 0xDu, Flags);
  }
  v7 = *(_DWORD *)a2;
  v59 = 0LL;
  v53 = 0;
  v54 = 0;
  v61 = v7;
  v8 = IrqArbGsivFromIrq(v7);
  v10 = *(_QWORD *)(a2 + 40);
  v11 = 0LL;
  LODWORD(v63) = 0;
  LOBYTE(v3) = 0;
  v12 = v8;
  v55 = v3;
  v52 = 0;
  v13 = *(_QWORD *)(v10 + 40);
  if ( (*(_BYTE *)(v13 + 4) & 0x20) == 0 )
  {
    IsPciDevice = PcisuppIsPciDevice(*(_QWORD *)(*(_QWORD *)v6 + 32LL), (bool *)&v49);
    if ( IsPciDevice < 0 )
    {
LABEL_108:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(UserData) = IsPciDevice;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x14u,
          0x11u,
          (LPGUID)&WPP_939ab7ce094a3f0c5044c61116540ed5_Traceguids,
          UserData);
      }
      if ( DWORD1(v67) )
      {
        ProcessorDeleteDeviceIdtAssignment(*(void **)(*(_QWORD *)v6 + 32LL), v12, DWORD1(v67), 1);
      }
      if ( v53 )
      {
        --*(_DWORD *)(v59 + 28);
      }
      if ( v54 )
      {
        IcRemovePossibleReference(v12, (*(_BYTE *)(a2 + 64) & 2) != 0);
      }
      if ( v11 && !(_BYTE)v3 )
      {
        ExFreePoolWithTag(v11, 0);
      }
      return;
    }
    v4 = v49;
  }
  if ( (*(_BYTE *)(a2 + 64) & 2) != 0 && v4 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0xEu,
        (LPGUID)&WPP_939ab7ce094a3f0c5044c61116540ed5_Traceguids);
    }
    return;
  }
  LOBYTE(v9) = 0;
  v51 = 0;
  *(_DWORD *)v56 = v9;
  if ( v12 < 0xFFF00000 )
  {
    PossibleInput = IcGetPossibleInput(v12, v13, &v51);
    if ( PossibleInput >= 0 )
    {
      v9 = (unsigned __int8)v9;
      if ( PossibleInput != 263 )
      {
        v9 = 1;
      }
      *(_DWORD *)v56 = v9;
    }
  }
  if ( !v4 || (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 4LL) & 2) != 0 )
  {
    if ( !IrqArbpLookupIsaOverrideByGsiv(v12, &v63) || (v16 = byte_1C006E524[8 * (unsigned int)v63], v16 == 0xFF) )
    {
      v18 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 4LL);
      if ( IcIsInterruptTypeSecondary(v12) )
      {
        v52 = 1;
        IsPciDevice = AcpiIrqTranslateSecondaryInterruptToNtResources(v12, (__int64)&v68);
        if ( IsPciDevice >= 0 )
        {
          v16 = v69 | ((v18 & 1) == 0);
          goto LABEL_22;
        }
        goto LABEL_107;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 4LL) & 2) != 0
        || !ACPIInternalInterruptPolarityCacheGetPolarity(*(_QWORD *)(*(_QWORD *)v6 + 32LL), v61, &v57) )
      {
        v16 = (v18 & 1) == 0 ? 3 : 0;
      }
      else
      {
        v16 = v57 | ((v18 & 1) == 0);
      }
      LOBYTE(v9) = v56[0];
      if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 4LL) & 2) != 0 )
      {
        v16 |= 4u;
      }
    }
  }
  else
  {
    v16 = 3;
    if ( (*(_BYTE *)(a2 + 64) & 2) == 0 )
    {
      IsPciDevice = LinkNodeCrackPrt(*(_DEVICE_OBJECT **)(*(_QWORD *)v6 + 32LL), &v59, &v60, 1);
      if ( IsPciDevice >= 0 )
      {
        if ( !v59 )
        {
          v12 = v60;
LABEL_22:
          LOBYTE(v9) = v56[0];
          goto LABEL_40;
        }
        IsPciDevice = LinkNodeGetPossibleResources(v59, &P, &v50);
        if ( IsPciDevice >= 0 )
        {
          ExFreePoolWithTag(P, 0);
          v16 = v50 & 2 | 1;
          if ( (int)LinkNodeGetPossibleGsiv(v59, &v60) < 0 )
          {
            if ( *(_DWORD *)(v17 + 28) )
            {
              IsPciDevice = -1073741823;
              goto LABEL_107;
            }
            *(_DWORD *)(v59 + 36) = v12;
          }
          v53 = 1;
          ++*(_DWORD *)(v59 + 28);
          goto LABEL_22;
        }
      }
LABEL_107:
      LOBYTE(v3) = v55;
      goto LABEL_108;
    }
  }
LABEL_40:
  v19 = (*(_BYTE *)(a2 + 64) & 2) == 0;
  v49 = 0;
  if ( !v19 )
  {
    v49 = 1;
    if ( (_BYTE)v9 )
    {
      if ( ((v16 ^ v51) & 0xFFFFFFFB) != 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x14u,
            0xFu,
            (LPGUID)&WPP_939ab7ce094a3f0c5044c61116540ed5_Traceguids);
        }
        LOBYTE(v3) = v55;
        IsPciDevice = -1073741823;
        goto LABEL_108;
      }
    }
  }
  v20 = *(_QWORD *)(a2 + 40);
  v21 = 0;
  v22 = *(_QWORD *)(v20 + 40);
  v63 = v22;
  if ( (*(_WORD *)(v22 + 4) & 2) != 0 )
  {
    v23 = *(_DWORD *)(v22 + 12) - *(_DWORD *)(v22 + 8) + 1;
  }
  else
  {
    v23 = 1;
    v21 = (*(_BYTE *)(v20 + 36) & 1) != 0;
  }
  v24 = *(void **)(a2 + 72);
  v25 = v21 | 2;
  P = v24;
  if ( (*(_BYTE *)(v22 + 4) & 8) == 0 )
  {
    v25 = v21;
  }
  v61 = v25;
  v51 = v16 & 8;
  v50 = v16 & 1;
  LODWORD(Owner) = v25;
  v57 = !(v16 & 1) | ((v16 & 8) != 0 ? 2 : 0);
  IsPciDevice = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, void *, unsigned int, int, PVOID, int, __int128 *))ProcessorReserveIdtEntries)(
                  *(_QWORD *)(*(_QWORD *)v58 + 32LL),
                  v22,
                  v12,
                  v24,
                  v23,
                  v57,
                  Owner,
                  1,
                  &v66);
  if ( IsPciDevice >= 0
    || v23 > 1
    && (IsPciDevice = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, PVOID, int, int, int, int, __int128 *))ProcessorReserveIdtEntries)(
                        *(_QWORD *)(*(_QWORD *)v58 + 32LL),
                        *(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL),
                        v12,
                        P,
                        1,
                        !(v16 & 1) | (unsigned __int8)((v16 & 8) != 0 ? 2 : 0),
                        v61,
                        1,
                        &v66),
        v23 = 1,
        IsPciDevice >= 0) )
  {
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 4LL) & 2) == 0 )
    {
      if ( !v56[0] )
      {
        IsPciDevice = IcSetPossibleInput(v12, (__int64)&v66, v16, (*(_BYTE *)(v63 + 4) & 8) != 0);
        if ( IsPciDevice < 0 )
        {
          goto LABEL_106;
        }
      }
      IcAddPossibleReference(v12, (*(_BYTE *)(a2 + 64) & 2) != 0);
      v54 = 1;
    }
    *(_DWORD *)v56 = 0;
    if ( (v16 & 4) == 0 )
    {
      v26 = 1;
      if ( (*(_BYTE *)(*(_QWORD *)(a2 + 40) + 36LL) & 1) != 0 )
      {
        v26 = 3;
      }
      *(_DWORD *)v56 = v26;
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 88LL * (v23 - 1) + 120, 'IpcA');
    v11 = Pool2;
    if ( Pool2 )
    {
      *((_DWORD *)Pool2 + 1) = 4;
      *(_DWORD *)Pool2 = 1;
      v28 = 4;
      v29 = *(_DWORD *)(*(_QWORD *)v58 + 40LL);
      if ( v29 && v29 != 2 )
      {
        v28 = 5;
        *((_DWORD *)Pool2 + 1) = 5;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 40) + 36LL) & 4) != 0 )
      {
        v28 |= 2u;
        *((_DWORD *)Pool2 + 1) = v28;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 4LL) & 0x20) != 0 )
      {
        *((_DWORD *)Pool2 + 1) = v28 | 0x10;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 4LL) & 2) != 0 )
      {
        *((_DWORD *)Pool2 + 2) = 3;
        IsPciDevice = MsiGetTargetInfo((__int64)&v66, DWORD1(v67), (__int64)(Pool2 + 16));
        if ( IsPciDevice >= 0 )
        {
          v11[26] = BYTE8(v67);
          ProcessorGetDestinationMode((__int64)&v66, &v62);
          v30 = 0;
          if ( v23 )
          {
            v31 = v11 + 56;
            while ( 1 )
            {
              v32 = v62;
              *((_DWORD *)v31 - 6) = 3;
              v33 = v66;
              *((_DWORD *)v31 - 3) = 0;
              *((_DWORD *)v31 - 2) = 1;
              *(_OWORD *)v31 = v33;
              v34 = v30 + DWORD1(v67);
              *((_DWORD *)v31 + 12) = v32;
              *((_DWORD *)v31 - 5) = v34;
              *((_DWORD *)v31 + 8) = v30 + v12;
              IsPciDevice = IrqArbGetDeviceIrql(&v11[88 * v30 + 32], &v11[88 * v30 + 40]);
              if ( IsPciDevice < 0 )
              {
                goto LABEL_106;
              }
              v31 += 88;
              if ( ++v30 >= v23 )
              {
                goto LABEL_93;
              }
            }
          }
          goto LABEL_93;
        }
      }
      else
      {
        if ( v59 )
        {
          *((_DWORD *)Pool2 + 2) = 2;
          *((_QWORD *)Pool2 + 2) = v59;
        }
        else
        {
          *((_DWORD *)Pool2 + 2) = 1;
        }
        *((_DWORD *)Pool2 + 8) = 0;
        v19 = v52 == 0;
        *((_DWORD *)Pool2 + 9) = DWORD1(v67);
        *(_OWORD *)(Pool2 + 56) = v66;
        v35 = (!v19 || v51) && !v50;
        v36 = v16 & 0xA;
        *((_DWORD *)v11 + 12) = v35;
        switch ( v36 )
        {
          case 10:
            v37 = 3;
            break;
          case 8:
            v37 = 4;
            break;
          case 2:
            v37 = 2;
            break;
          default:
            v37 = v36 == 0;
            break;
        }
        *((_DWORD *)v11 + 11) = v37;
        *((_DWORD *)v11 + 22) = IrqArbGsivFromIrq(*(_QWORD *)a2);
        *((_DWORD *)v11 + 23) ^= v38 & (*((_DWORD *)v11 + 23) ^ (*((_DWORD *)v11 + 1) >> 4));
        IsPciDevice = IrqArbGetDeviceIrql((_DWORD *)v11 + 8, v11 + 40);
        if ( IsPciDevice >= 0 )
        {
LABEL_93:
          v6 = v58;
          v39 = *(_DWORD *)v56;
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v40 = v49;
          }
          else
          {
            v40 = v49;
            v41 = "RTL_RANGE_LIST_ADD_SHARED";
            v42 = "RTL_RANGE_LIST_ADD_IF_CONFLICT";
            v43 = "ARBITER_RANGE_BOOT_ALLOCATED";
            if ( (v56[0] & 2) == 0 )
            {
              v41 = " ";
            }
            if ( (v56[0] & 1) == 0 )
            {
              v42 = " ";
            }
            if ( !v49 )
            {
              v43 = " ";
            }
            WPP_RECORDER_SF_DDDssDssqq(
              WPP_GLOBAL_Control->AutoLogContext,
              (__int64)v42,
              (__int64)v43,
              (__int64)v41,
              Flagsa,
              *(_DWORD *)a2,
              *(_DWORD *)(a2 + 8),
              v49,
              v43,
              " ",
              v56[0],
              v42,
              v41);
          }
          v44 = RtlAddRange(
                  *(PRTL_RANGE_LIST *)(v65 + 48),
                  *(_QWORD *)a2,
                  *(_QWORD *)(a2 + 8),
                  v40,
                  v39 | 0x10,
                  v11,
                  *(PVOID *)(*(_QWORD *)v6 + 32LL));
          IsPciDevice = v44;
          if ( v44 < 0 )
          {
            LOBYTE(v3) = v55;
            if ( v44 != STATUS_UNSUCCESSFUL )
            {
              LOBYTE(v3) = 1;
            }
            goto LABEL_108;
          }
          return;
        }
      }
    }
LABEL_106:
    v6 = v58;
    goto LABEL_107;
  }
}
