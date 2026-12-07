/*
 * XREFs of ACPIInitStartDevice
 * Callers:
 *     ACPIBusIrpStartDevice
 *     ACPICMButtonStart
 *     ACPIEcStartDevice
 *     ACPIFilterIrpStartDevice
 *     ACPIInternalDeviceClockIrpStartDevice
 *     ACPIProcessorContainerStartDevice
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ACPIDeviceInternalDeviceRequest
 *     ACPIInternalGetDeviceExtension
 *     ACPIThermalAcquireCoolingInterfaces
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     AMLIGetNamedChild
 *     FreeDataBuffs
 *     memmove
 *     PnpCmResourcesToBiosResources
 *     WPP_RECORDER_SF_dqss
 *     WPP_RECORDER_SF_qss
 */

__int64 __fastcall ACPIInitStartDevice(
        ULONG_PTR a1,
        __int64 a2,
        void (__fastcall *a3)(__int64, __int64, __int64),
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rdi
  void (__fastcall *v6)(__int64, __int64, __int64); // r14
  __int64 DeviceExtension; // rax
  __int64 *v9; // r12
  volatile signed __int32 *v10; // r15
  __int64 v11; // rbx
  _QWORD *v12; // r13
  _DWORD *v13; // r14
  _DWORD *v14; // rsi
  const char *v15; // rdi
  unsigned int v16; // r8d
  unsigned int v17; // edx
  _BYTE *v18; // rcx
  __int64 v19; // rax
  const char *v20; // rdx
  const char *v21; // rcx
  __int64 *v22; // rax
  int v23; // esi
  void *v24; // r8
  __int64 v25; // rcx
  const char *v26; // rax
  size_t v27; // r15
  PVOID Pool2; // rax
  PVOID v29; // r14
  __int64 v30; // rax
  const char *v31; // rdx
  const char *v32; // rcx
  void *v33; // rcx
  unsigned int v34; // esi
  PVOID v35; // rax
  void *v36; // r8
  void *v37; // r14
  __int64 v38; // rcx
  const char *v39; // rax
  char v40; // si
  _OWORD *v41; // rax
  void *v42; // r8
  PVOID v43; // r13
  __int64 v44; // rcx
  const char *v45; // rax
  void *v46; // r8
  __int64 v47; // rcx
  const char *v48; // rax
  KIRQL v49; // al
  void *v50; // rcx
  KIRQL v51; // di
  void *v52; // rcx
  __int64 v53; // rax
  const char *v54; // rcx
  __int64 v55; // rcx
  const char *v56; // rax
  unsigned int v58; // ebx
  size_t v59; // [rsp+50h] [rbp-30h]
  __int128 v60; // [rsp+58h] [rbp-28h] BYREF
  size_t Size[2]; // [rsp+68h] [rbp-18h]
  void *v62; // [rsp+78h] [rbp-8h]
  _DWORD *Src; // [rsp+C8h] [rbp+48h]

  v60 = 0LL;
  v62 = 0LL;
  v5 = a4;
  *(_OWORD *)Size = 0LL;
  v6 = a3;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v9 = 0LL;
  v10 = 0LL;
  v11 = DeviceExtension;
  v12 = *(_QWORD **)(DeviceExtension + 760);
  if ( a2 )
  {
    v13 = *(_DWORD **)(a2 + 8);
    v14 = *(_DWORD **)(a2 + 16);
    Src = v13;
    if ( v13 && *v13 == 1 )
    {
      v15 = (const char *)&qword_1C00622D0;
      if ( v14 && *v14 == 1 && _bittest64((const signed __int64 *)(DeviceExtension + 1008), 0x20u) )
      {
        v16 = v14[4];
        v17 = 0;
        if ( v16 )
        {
          v18 = v14 + 5;
          while ( *v18 != 2 || (v18[2] & 0x20) == 0 )
          {
            ++v17;
            v18 += 20;
            if ( v17 >= v16 )
            {
              goto LABEL_12;
            }
          }
          v27 = 20 * (v16 + 1);
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v27, 'SpcA');
          v29 = Pool2;
          if ( Pool2 )
          {
            memmove(Pool2, v14, v27);
            v33 = *(void **)(v11 + 680);
            if ( v33 )
            {
              ExFreePoolWithTag(v33, 0);
            }
            *(_QWORD *)(v11 + 680) = v29;
            v13 = Src;
          }
          else
          {
            v30 = *(_QWORD *)(v11 + 8);
            v31 = (const char *)&qword_1C00622D0;
            v32 = (const char *)&qword_1C00622D0;
            if ( (v30 & 0x200000000000LL) != 0 )
            {
              v31 = *(const char **)(v11 + 608);
              if ( (v30 & 0x400000000000LL) != 0 )
              {
                v32 = *(const char **)(v11 + 616);
              }
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_dqss(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                1u,
                0x15u,
                &WPP_94a568583922335cc08c125c0dbec1dc_Traceguids,
                v27,
                v11,
                v31,
                v32);
            }
            v13 = Src;
          }
        }
        else
        {
LABEL_12:
          v19 = *(_QWORD *)(DeviceExtension + 8);
          v20 = (const char *)&qword_1C00622D0;
          v21 = (const char *)&qword_1C00622D0;
          if ( (v19 & 0x200000000000LL) != 0 )
          {
            v20 = *(const char **)(v11 + 608);
            if ( (v19 & 0x400000000000LL) != 0 )
            {
              v21 = *(const char **)(v11 + 616);
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0x11u,
              0x14u,
              &WPP_94a568583922335cc08c125c0dbec1dc_Traceguids,
              v11,
              v20,
              v21);
          }
          _InterlockedAnd64((volatile signed __int64 *)(v11 + 8), 0xFFFFFFFFFFFEFFFFuLL);
          _InterlockedAnd64((volatile signed __int64 *)(v11 + 1008), 0xFFFFFFFEFFFFFFFFuLL);
          _InterlockedAnd64((volatile signed __int64 *)(v11 + 1008), 0xFFFFFFFFFFEFFFFFuLL);
        }
      }
      v9 = AMLIGetNamedChild(v12, 1397900127);
      v22 = AMLIGetNamedChild(v12, 1397904223);
      v10 = (volatile signed __int32 *)v22;
      if ( v9 && v22 )
      {
        v23 = AMLIEvalNameSpaceObject(v9, (__int64)&v60, 0, 0LL);
        if ( v23 < 0 )
        {
          v25 = *(_QWORD *)(v11 + 8);
          v26 = (const char *)&qword_1C00622D0;
          if ( (v25 & 0x200000000000LL) != 0 )
          {
            v15 = *(const char **)(v11 + 608);
            if ( (v25 & 0x400000000000LL) != 0 )
            {
              v26 = *(const char **)(v11 + 616);
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_dqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              1u,
              0x17u,
              &WPP_94a568583922335cc08c125c0dbec1dc_Traceguids,
              v23,
              v11,
              v15,
              v26);
          }
          goto LABEL_82;
        }
        if ( WORD1(v60) != 3 || !LODWORD(Size[1]) || !v62 )
        {
          v53 = *(_QWORD *)(v11 + 8);
          v54 = (const char *)&qword_1C00622D0;
          if ( (v53 & 0x200000000000LL) != 0 )
          {
            v15 = *(const char **)(v11 + 608);
            if ( (v53 & 0x400000000000LL) != 0 )
            {
              v54 = *(const char **)(v11 + 616);
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_dqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              1u,
              0x18u,
              &WPP_94a568583922335cc08c125c0dbec1dc_Traceguids,
              SBYTE2(v60),
              v11,
              v15,
              v54);
          }
          dword_1C006F938 = 0;
          pszDest = 0;
          FreeDataBuffs((__int64)&v60, 1LL, v24);
          v23 = -1073741823;
          goto LABEL_82;
        }
        v34 = 20 * (v13[4] + 1);
        v59 = v34;
        v35 = ExAllocatePool2(POOL_FLAG_PAGED, v34, 'SpcA');
        v37 = v35;
        if ( !v35 )
        {
          v38 = *(_QWORD *)(v11 + 8);
          v39 = (const char *)&qword_1C00622D0;
          if ( (v38 & 0x200000000000LL) != 0 )
          {
            v15 = *(const char **)(v11 + 608);
            if ( (v38 & 0x400000000000LL) != 0 )
            {
              v39 = *(const char **)(v11 + 616);
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_dqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              1u,
              0x19u,
              &WPP_94a568583922335cc08c125c0dbec1dc_Traceguids,
              v34,
              v11,
              v15,
              v39);
          }
          dword_1C006F938 = 0;
          pszDest = 0;
          FreeDataBuffs((__int64)&v60, 1LL, v36);
LABEL_46:
          v23 = -1073741670;
LABEL_82:
          a3(v11, a4, (unsigned int)v23);
          if ( v9 )
          {
            AMLIDereferenceHandleEx((volatile signed __int32 *)v9);
          }
          if ( v10 )
          {
            AMLIDereferenceHandleEx(v10);
          }
          return (unsigned int)v23;
        }
        memmove(v35, Src, v34);
        v40 = LOBYTE(Size[1]) + 40;
        v41 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(LODWORD(Size[1]) + 40), 'OpcA');
        v43 = v41;
        if ( !v41 )
        {
          v44 = *(_QWORD *)(v11 + 8);
          v45 = (const char *)&qword_1C00622D0;
          if ( (v44 & 0x200000000000LL) != 0 )
          {
            v15 = *(const char **)(v11 + 608);
            if ( (v44 & 0x400000000000LL) != 0 )
            {
              v45 = *(const char **)(v11 + 616);
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_dqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              1u,
              0x1Au,
              &WPP_94a568583922335cc08c125c0dbec1dc_Traceguids,
              v40,
              v11,
              v15,
              v45);
          }
          dword_1C006F938 = 0;
          pszDest = 0;
          FreeDataBuffs((__int64)&v60, 1LL, v42);
          ExFreePoolWithTag(v37, 0);
          goto LABEL_46;
        }
        *v41 = v60;
        v41[1] = *(_OWORD *)Size;
        *((_QWORD *)v41 + 4) = (char *)v41 + 40;
        memmove((char *)v41 + 40, v62, LODWORD(Size[1]));
        dword_1C006F938 = 0;
        pszDest = 0;
        FreeDataBuffs((__int64)&v60, 1LL, v46);
        v23 = PnpCmResourcesToBiosResources(v11, (__int64)v37, *((unsigned __int8 **)v43 + 4), *((_DWORD *)v43 + 6));
        if ( v23 < 0 )
        {
          v47 = *(_QWORD *)(v11 + 8);
          v48 = (const char *)&qword_1C00622D0;
          if ( (v47 & 0x200000000000LL) != 0 )
          {
            v15 = *(const char **)(v11 + 608);
            if ( (v47 & 0x400000000000LL) != 0 )
            {
              v48 = *(const char **)(v11 + 616);
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_dqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              1u,
              0x1Bu,
              &WPP_94a568583922335cc08c125c0dbec1dc_Traceguids,
              v23,
              v11,
              v15,
              v48);
          }
          ExFreePoolWithTag(v37, 0);
          ExFreePoolWithTag(v43, 0);
          goto LABEL_82;
        }
        memmove(v37, Src, v59);
        v49 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
        v50 = *(void **)(v11 + 688);
        v51 = v49;
        if ( v50 )
        {
          ExFreePoolWithTag(v50, 0);
        }
        *(_QWORD *)(v11 + 688) = v43;
        KeReleaseSpinLock(&AcpiDeviceTreeLock, v51);
        v52 = *(void **)(v11 + 672);
        if ( v52 )
        {
          ExFreePoolWithTag(v52, 0);
        }
        *(_QWORD *)(v11 + 672) = v37;
      }
      else
      {
        v55 = *(_QWORD *)(v11 + 8);
        v56 = (const char *)&qword_1C00622D0;
        if ( (v55 & 0x200000000000LL) != 0 )
        {
          v15 = *(const char **)(v11 + 608);
          if ( (v55 & 0x400000000000LL) != 0 )
          {
            v56 = *(const char **)(v11 + 616);
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qss(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            1u,
            0x16u,
            &WPP_94a568583922335cc08c125c0dbec1dc_Traceguids,
            v11,
            v15,
            v56);
        }
      }
      v5 = a4;
    }
    v6 = a3;
  }
  ACPIThermalAcquireCoolingInterfaces(v11);
  *(_BYTE *)(*(_QWORD *)(a5 + 184) + 3LL) |= 1u;
  if ( (*(_DWORD *)(v11 + 1008) & 0xC0000LL) == 0xC0000 && *(_DWORD *)(v11 + 384) == 1 )
  {
    v23 = 0;
    goto LABEL_82;
  }
  v58 = ACPIDeviceInternalDeviceRequest((_QWORD *)v11, 1LL, v6, v5, 4);
  if ( v58 == -1073741802 )
  {
    v58 = 259;
  }
  if ( v9 )
  {
    AMLIDereferenceHandleEx((volatile signed __int32 *)v9);
  }
  if ( v10 )
  {
    AMLIDereferenceHandleEx(v10);
  }
  return v58;
}
