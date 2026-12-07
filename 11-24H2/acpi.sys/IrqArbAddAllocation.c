/*
 * XREFs of IrqArbAddAllocation
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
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
 *     memset
 *     PcisuppIsPciDevice
 *     ProcessorDeleteDeviceIdtAssignment
 *     ProcessorGetDestinationMode
 *     ProcessorGetMsiConnectionData
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DDDssDssqq
 *     WPP_RECORDER_SF_Dq
 */

void __fastcall IrqArbAddAllocation(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r13d
  char v4; // r14
  unsigned int v6; // eax
  unsigned int v7; // eax
  int v8; // r11d
  __int64 v9; // rcx
  char *v10; // rdi
  unsigned int v11; // r15d
  __int64 v12; // rdx
  int IsPciDevice; // r14d
  int PossibleInput; // eax
  int v15; // r13d
  unsigned __int8 v16; // bl
  bool v17; // zf
  __int64 v18; // rcx
  __int16 v19; // bx
  __int64 v20; // rax
  BOOL v21; // r10d
  __int64 v22; // r11
  int v23; // r8d
  __int64 v24; // r9
  int v25; // edx
  int v26; // r9d
  int v27; // edx
  char *Pool2; // rax
  int v29; // edx
  int v30; // ecx
  __int64 v31; // r8
  unsigned int i; // ebx
  __int64 v33; // r8
  int v34; // eax
  char *v35; // rcx
  __int128 v36; // xmm0
  unsigned int v37; // edx
  BOOL v38; // eax
  char v39; // bl
  int v40; // eax
  int v41; // ecx
  int v42; // r8d
  int v43; // ebx
  const char *v44; // r9
  const char *v45; // rdx
  const char *v46; // r8
  UCHAR v47; // r14
  NTSTATUS v48; // eax
  int Flags; // [rsp+20h] [rbp-E0h]
  int Flagsa; // [rsp+20h] [rbp-E0h]
  PVOID UserData; // [rsp+28h] [rbp-D8h]
  PVOID Owner; // [rsp+30h] [rbp-D0h]
  char v53; // [rsp+80h] [rbp-80h] BYREF
  char v54; // [rsp+81h] [rbp-7Fh] BYREF
  unsigned __int8 v55; // [rsp+82h] [rbp-7Eh] BYREF
  char v56; // [rsp+83h] [rbp-7Dh]
  char v57; // [rsp+84h] [rbp-7Ch]
  char v58; // [rsp+85h] [rbp-7Bh]
  int v59; // [rsp+88h] [rbp-78h]
  char v60[4]; // [rsp+8Ch] [rbp-74h]
  unsigned int v61; // [rsp+90h] [rbp-70h] BYREF
  int v62; // [rsp+94h] [rbp-6Ch] BYREF
  __int64 v63; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v64; // [rsp+A0h] [rbp-60h] BYREF
  int v65; // [rsp+A4h] [rbp-5Ch] BYREF
  PVOID P; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v67; // [rsp+B0h] [rbp-50h]
  __int64 v68; // [rsp+B8h] [rbp-48h]
  __int128 v69; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v70; // [rsp+D0h] [rbp-30h]
  __int128 v71; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v72; // [rsp+F0h] [rbp-10h]
  _QWORD v73[12]; // [rsp+100h] [rbp+0h] BYREF

  P = 0LL;
  v65 = 0;
  v4 = 0;
  v64 = 0;
  v62 = 0;
  v69 = 0LL;
  v53 = 0;
  v70 = 0LL;
  v68 = a1;
  v71 = 0LL;
  v54 = 0;
  v72 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    Owner = *(PVOID *)(*(_QWORD *)(a2 + 32) + 32LL);
    WPP_RECORDER_SF_Dq(WPP_GLOBAL_Control->AutoLogContext, a2, a3, 0xDu, Flags);
  }
  v6 = *(_DWORD *)a2;
  v63 = 0LL;
  v57 = 0;
  v58 = 0;
  v67 = v6;
  v7 = IrqArbGsivFromIrq(v6);
  v9 = *(_QWORD *)(a2 + 40);
  v10 = 0LL;
  v61 = 0;
  LOBYTE(v3) = 0;
  v11 = v7;
  v59 = v3;
  v56 = 0;
  v12 = *(_QWORD *)(v9 + 40);
  if ( (*(_BYTE *)(v12 + 4) & 0x20) == 0 )
  {
    IsPciDevice = PcisuppIsPciDevice(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL), (bool *)&v53);
    if ( IsPciDevice < 0 )
    {
LABEL_32:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(UserData) = IsPciDevice;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x14u,
          0x11u,
          (LPGUID)&WPP_a7cbb71da2803f118d26d72a062fa390_Traceguids,
          UserData);
      }
      if ( DWORD1(v70) )
      {
        ProcessorDeleteDeviceIdtAssignment(*(void **)(*(_QWORD *)(a2 + 32) + 32LL), v11, DWORD1(v70), 1);
      }
      if ( v57 )
      {
        --*(_DWORD *)(v63 + 28);
      }
      if ( v58 )
      {
        IcRemovePossibleReference(v11, (*(_BYTE *)(a2 + 64) & 2) != 0);
      }
      if ( v10 && !(_BYTE)v3 )
      {
        ExFreePoolWithTag(v10, 0);
      }
      return;
    }
    v4 = v53;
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
        (LPGUID)&WPP_a7cbb71da2803f118d26d72a062fa390_Traceguids);
    }
    return;
  }
  LOBYTE(v8) = 0;
  v55 = 0;
  *(_DWORD *)v60 = v8;
  if ( v11 < 0xFFF00000 )
  {
    PossibleInput = IcGetPossibleInput(v11, v12, &v55);
    if ( PossibleInput >= 0 )
    {
      v8 = (unsigned __int8)v8;
      if ( PossibleInput != 263 )
      {
        v8 = 1;
      }
      *(_DWORD *)v60 = v8;
    }
  }
  v15 = 3;
  if ( !v4 || (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 4LL) & 2) != 0 )
  {
    if ( !IrqArbpLookupIsaOverrideByGsiv(v11, &v61) || (v16 = byte_1400884B4[8 * v61], v16 == 0xFF) )
    {
      v19 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 4LL);
      if ( IcIsInterruptTypeSecondary(v11) )
      {
        v56 = 1;
        IsPciDevice = AcpiIrqTranslateSecondaryInterruptToNtResources(v11, (__int64)&v71);
        if ( IsPciDevice < 0 )
        {
          goto LABEL_31;
        }
        v16 = v72 | ((v19 & 1) == 0);
        goto LABEL_46;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 4LL) & 2) != 0
        || !ACPIInternalInterruptPolarityCacheGetPolarity(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL), v67, &v62) )
      {
        v16 = (v19 & 1) == 0 ? 3 : 0;
      }
      else
      {
        v16 = v62 | ((v19 & 1) == 0);
      }
      LOBYTE(v8) = v60[0];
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
      IsPciDevice = LinkNodeCrackPrt(*(_DEVICE_OBJECT **)(*(_QWORD *)(a2 + 32) + 32LL), &v63, &v64, 1);
      if ( IsPciDevice < 0 )
      {
        goto LABEL_31;
      }
      if ( !v63 )
      {
        v11 = v64;
        LOBYTE(v8) = v60[0];
        goto LABEL_21;
      }
      IsPciDevice = LinkNodeGetPossibleResources(v63, &P, &v54);
      if ( IsPciDevice < 0 )
      {
        goto LABEL_31;
      }
      ExFreePoolWithTag(P, 0);
      v16 = v54 & 2 | 1;
      if ( (int)LinkNodeGetPossibleGsiv(v63, &v64) < 0 )
      {
        if ( *(_DWORD *)(v18 + 28) )
        {
          IsPciDevice = -1073741823;
          goto LABEL_31;
        }
        *(_DWORD *)(v63 + 36) = v11;
      }
      v57 = 1;
      ++*(_DWORD *)(v63 + 28);
LABEL_46:
      LOBYTE(v8) = v60[0];
    }
  }
LABEL_21:
  v17 = (*(_BYTE *)(a2 + 64) & 2) == 0;
  v53 = 0;
  if ( !v17 )
  {
    v53 = 1;
    if ( (_BYTE)v8 )
    {
      if ( ((v16 ^ v55) & 0xFFFFFFFB) != 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x14u,
            0xFu,
            (LPGUID)&WPP_a7cbb71da2803f118d26d72a062fa390_Traceguids);
        }
        LOBYTE(v3) = v59;
        IsPciDevice = -1073741823;
        goto LABEL_32;
      }
    }
  }
  v20 = *(_QWORD *)(a2 + 40);
  v21 = 0;
  v22 = *(_QWORD *)(v20 + 40);
  P = (PVOID)v22;
  if ( (*(_WORD *)(v22 + 4) & 2) != 0 )
  {
    v23 = *(_DWORD *)(v22 + 12) - *(_DWORD *)(v22 + 8) + 1;
    v61 = v23;
  }
  else
  {
    v17 = (*(_BYTE *)(v20 + 36) & 1) == 0;
    v23 = 1;
    v61 = 1;
    v21 = !v17;
  }
  v62 = 0;
  v24 = *(_QWORD *)(a2 + 72);
  v25 = v21 | 2;
  v17 = (*(_BYTE *)(v22 + 4) & 8) == 0;
  v62 = ((v16 & 1) == 0) | (v16 >> 2) & 2;
  if ( v17 )
  {
    v25 = v21;
  }
  LODWORD(Owner) = v25;
  IsPciDevice = ProcessorReserveIdtEntries(
                  *(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL),
                  v22,
                  v11,
                  v24,
                  v23,
                  v62,
                  Owner,
                  1,
                  &v69);
  if ( IsPciDevice >= 0 )
  {
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 4LL) & 2) != 0 )
    {
      v26 = 1;
LABEL_69:
      *(_DWORD *)v60 = 0;
      if ( (v16 & 4) == 0 )
      {
        v27 = v26;
        if ( ((unsigned __int8)v26 & *(_BYTE *)(*(_QWORD *)(a2 + 40) + 36LL)) != 0 )
        {
          v27 = 3;
        }
        *(_DWORD *)v60 = v27;
      }
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 88LL * (v61 - 1) + 120, 'IpcA');
      v10 = Pool2;
      if ( Pool2 )
      {
        *((_DWORD *)Pool2 + 1) = 4;
        *(_DWORD *)Pool2 = 1;
        v29 = 4;
        v30 = *(_DWORD *)(*(_QWORD *)(a2 + 32) + 40LL);
        if ( v30 && v30 != 2 )
        {
          v29 = 5;
          *((_DWORD *)Pool2 + 1) = 5;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(a2 + 40) + 36LL) & 4) != 0 )
        {
          v29 |= 2u;
          *((_DWORD *)Pool2 + 1) = v29;
        }
        if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 4LL) & 0x20) != 0 )
        {
          *((_DWORD *)Pool2 + 1) = v29 | 0x10;
        }
        if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 4LL) & 2) != 0 )
        {
          *((_DWORD *)Pool2 + 2) = 3;
          memset(v73, 0, 0x5CuLL);
          IsPciDevice = ProcessorGetMsiConnectionData((__int64 *)&v69, SDWORD1(v70), v31, (__int64)v73);
          if ( IsPciDevice >= 0 )
          {
            *((_QWORD *)v10 + 2) = v73[10];
            *((_WORD *)v10 + 12) = v73[11];
            v10[26] = BYTE8(v70);
            ProcessorGetDestinationMode((__int64)&v69, &v65);
            for ( i = 0; i < v61; ++i )
            {
              v33 = 88LL * i;
              v34 = v65;
              v35 = &v10[v33 + 32];
              *(_DWORD *)v35 = 3;
              v36 = v69;
              *(_DWORD *)&v10[v33 + 44] = 0;
              *(_DWORD *)&v10[v33 + 48] = 1;
              *(_OWORD *)&v10[v33 + 56] = v36;
              v37 = i + DWORD1(v70);
              *(_DWORD *)&v10[v33 + 104] = v34;
              *(_DWORD *)&v10[v33 + 36] = v37;
              *(_DWORD *)&v10[v33 + 88] = i + v11;
              IsPciDevice = IrqArbGetDeviceIrql(v35, &v10[v33 + 40]);
              if ( IsPciDevice < 0 )
              {
                goto LABEL_31;
              }
            }
LABEL_102:
            v43 = *(_DWORD *)v60;
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v47 = v53;
            }
            else
            {
              v44 = "RTL_RANGE_LIST_ADD_SHARED";
              v45 = "RTL_RANGE_LIST_ADD_IF_CONFLICT";
              v46 = "ARBITER_RANGE_BOOT_ALLOCATED";
              if ( (v60[0] & 2) == 0 )
              {
                v44 = " ";
              }
              v47 = v53;
              if ( (v60[0] & 1) == 0 )
              {
                v45 = " ";
              }
              if ( !v53 )
              {
                v46 = " ";
              }
              WPP_RECORDER_SF_DDDssDssqq(
                WPP_GLOBAL_Control->AutoLogContext,
                (__int64)v45,
                (__int64)v46,
                (__int64)v44,
                Flagsa,
                *(_DWORD *)a2,
                *(_DWORD *)(a2 + 8),
                v53,
                v46,
                " ",
                v60[0],
                v45,
                v44);
            }
            v48 = RtlAddRange(
                    *(PRTL_RANGE_LIST *)(v68 + 48),
                    *(_QWORD *)a2,
                    *(_QWORD *)(a2 + 8),
                    v47,
                    v43 | 0x10,
                    v10,
                    *(PVOID *)(*(_QWORD *)(a2 + 32) + 32LL));
            IsPciDevice = v48;
            if ( v48 < 0 )
            {
              LOBYTE(v3) = v59;
              if ( v48 != STATUS_UNSUCCESSFUL )
              {
                LOBYTE(v3) = 1;
              }
              goto LABEL_32;
            }
            return;
          }
        }
        else
        {
          if ( v63 )
          {
            *((_DWORD *)Pool2 + 2) = 2;
            *((_QWORD *)Pool2 + 2) = v63;
          }
          else
          {
            *((_DWORD *)Pool2 + 2) = 1;
          }
          *((_DWORD *)Pool2 + 8) = 0;
          v17 = v56 == 0;
          *((_DWORD *)Pool2 + 9) = DWORD1(v70);
          *(_OWORD *)(Pool2 + 56) = v69;
          v38 = (!v17 || (v16 & 8) != 0) && (v16 & 1) == 0;
          v39 = v16 & 0xA;
          *((_DWORD *)v10 + 12) = v38;
          if ( v39 != 10 )
          {
            if ( v39 == 8 )
            {
              v15 = 4;
            }
            else if ( v39 == 2 )
            {
              v15 = 2;
            }
            else
            {
              v15 = v39 == 0;
            }
          }
          *((_DWORD *)v10 + 11) = v15;
          v40 = IrqArbGsivFromIrq(*(_QWORD *)a2);
          v41 = *((_DWORD *)v10 + 1) >> 4;
          *((_DWORD *)v10 + 22) = v40;
          *((_DWORD *)v10 + 23) = *((_DWORD *)v10 + 23) & 0xFFFFFFFE | v42 & v41;
          IsPciDevice = IrqArbGetDeviceIrql((_DWORD *)v10 + 8, v10 + 40);
          if ( IsPciDevice >= 0 )
          {
            goto LABEL_102;
          }
        }
      }
      goto LABEL_31;
    }
    if ( v60[0]
      || (IsPciDevice = IcSetPossibleInput(v11, (__int64)&v69, v16, (*((_BYTE *)P + 4) & 8) != 0), IsPciDevice >= 0) )
    {
      IcAddPossibleReference(v11, (*(_BYTE *)(a2 + 64) & 2) != 0);
      v58 = v26;
      goto LABEL_69;
    }
LABEL_31:
    LOBYTE(v3) = v59;
    goto LABEL_32;
  }
}
