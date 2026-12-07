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
 *     _guard_dispatch_icall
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
 *     WPP_RECORDER_SF_Lqss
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
  __int64 *v12; // r13
  _DWORD *v13; // r14
  _DWORD *v14; // rsi
  const char *v15; // rdi
  unsigned int v16; // edx
  __int64 i; // rcx
  size_t v18; // r15
  PVOID Pool2; // rax
  PVOID v20; // r14
  __int64 v21; // rax
  const char *v22; // rdx
  const char *v23; // rcx
  void *v24; // rcx
  __int64 v25; // rax
  const char *v26; // rdx
  const char *v27; // rcx
  __int64 *v28; // rax
  int v29; // esi
  void *v30; // r8
  __int64 v31; // rcx
  const char *v32; // rax
  unsigned int v33; // esi
  PVOID v34; // rax
  void *v35; // r8
  void *v36; // r14
  __int64 v37; // rcx
  const char *v38; // rax
  char v39; // si
  _OWORD *v40; // rax
  void *v41; // r8
  PVOID v42; // r13
  __int64 v43; // rcx
  const char *v44; // rax
  void *v45; // r8
  __int64 v46; // rcx
  const char *v47; // rax
  KIRQL v48; // al
  void *v49; // rcx
  KIRQL v50; // di
  void *v51; // rcx
  __int64 v52; // rax
  const char *v53; // rcx
  __int64 v54; // rcx
  const char *v55; // rax
  unsigned int v57; // ebx
  size_t v58; // [rsp+50h] [rbp-30h]
  __int128 v59; // [rsp+58h] [rbp-28h] BYREF
  size_t Size[2]; // [rsp+68h] [rbp-18h]
  void *v61; // [rsp+78h] [rbp-8h]
  _DWORD *Src; // [rsp+C8h] [rbp+48h]

  v59 = 0LL;
  v61 = 0LL;
  v5 = a4;
  *(_OWORD *)Size = 0LL;
  v6 = a3;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v9 = 0LL;
  v10 = 0LL;
  v11 = DeviceExtension;
  v12 = *(__int64 **)(DeviceExtension + 760);
  if ( a2 )
  {
    v13 = *(_DWORD **)(a2 + 8);
    v14 = *(_DWORD **)(a2 + 16);
    Src = v13;
    if ( v13 && *v13 == 1 )
    {
      v15 = byte_1400753D8;
      if ( v14 && *v14 == 1 && _bittest64((const signed __int64 *)(DeviceExtension + 1120), 0x20u) )
      {
        v16 = v14[4];
        for ( i = 0LL; (unsigned int)i < v16; i = (unsigned int)(i + 1) )
        {
          if ( LOBYTE(v14[5 * i + 5]) == 2 && (v14[5 * i + 5] & 0x200000) != 0 )
          {
            v18 = 20 * (v16 + 1);
            Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v18, 'SpcA');
            v20 = Pool2;
            if ( Pool2 )
            {
              memmove(Pool2, v14, v18);
              v24 = *(void **)(v11 + 680);
              if ( v24 )
              {
                ExFreePoolWithTag(v24, 0);
              }
              *(_QWORD *)(v11 + 680) = v20;
              v13 = Src;
            }
            else
            {
              v21 = *(_QWORD *)(v11 + 8);
              v22 = byte_1400753D8;
              v23 = byte_1400753D8;
              if ( (v21 & 0x200000000000LL) != 0 )
              {
                v22 = *(const char **)(v11 + 608);
                if ( (v21 & 0x400000000000LL) != 0 )
                {
                  v23 = *(const char **)(v11 + 616);
                }
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_Lqss(
                  WPP_GLOBAL_Control->AutoLogContext,
                  2u,
                  1u,
                  0x15u,
                  &WPP_d6d09210be433525947e6da7c5185dc5_Traceguids,
                  v18,
                  v11,
                  v22,
                  v23);
              }
              v13 = Src;
            }
            goto LABEL_28;
          }
        }
        v25 = *(_QWORD *)(DeviceExtension + 8);
        v26 = byte_1400753D8;
        v27 = byte_1400753D8;
        if ( (v25 & 0x200000000000LL) != 0 )
        {
          v26 = *(const char **)(v11 + 608);
          if ( (v25 & 0x400000000000LL) != 0 )
          {
            v27 = *(const char **)(v11 + 616);
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qss(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x11u,
            0x14u,
            &WPP_d6d09210be433525947e6da7c5185dc5_Traceguids,
            v11,
            v26,
            v27);
        }
        _InterlockedAnd64((volatile signed __int64 *)(v11 + 8), 0xFFFFFFFFFFFEFFFFuLL);
        _InterlockedAnd64((volatile signed __int64 *)(v11 + 1120), 0xFFFFFFFEFFFFFFFFuLL);
        _InterlockedAnd64((volatile signed __int64 *)(v11 + 1120), 0xFFFFFFFFFFEFFFFFuLL);
      }
LABEL_28:
      v9 = AMLIGetNamedChild(v12, 1397900127);
      v28 = AMLIGetNamedChild(v12, 1397904223);
      v10 = (volatile signed __int32 *)v28;
      if ( v9 && v28 )
      {
        v29 = AMLIEvalNameSpaceObject(v9, (__int64)&v59, 0, 0LL);
        if ( v29 < 0 )
        {
          v31 = *(_QWORD *)(v11 + 8);
          v32 = byte_1400753D8;
          if ( (v31 & 0x200000000000LL) != 0 )
          {
            v15 = *(const char **)(v11 + 608);
            if ( (v31 & 0x400000000000LL) != 0 )
            {
              v32 = *(const char **)(v11 + 616);
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Lqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              1u,
              0x17u,
              &WPP_d6d09210be433525947e6da7c5185dc5_Traceguids,
              v29,
              v11,
              v15,
              v32);
          }
          goto LABEL_82;
        }
        if ( WORD1(v59) != 3 || !LODWORD(Size[1]) || !v61 )
        {
          v52 = *(_QWORD *)(v11 + 8);
          v53 = byte_1400753D8;
          if ( (v52 & 0x200000000000LL) != 0 )
          {
            v15 = *(const char **)(v11 + 608);
            if ( (v52 & 0x400000000000LL) != 0 )
            {
              v53 = *(const char **)(v11 + 616);
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_dqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              1u,
              0x18u,
              &WPP_d6d09210be433525947e6da7c5185dc5_Traceguids,
              SBYTE2(v59),
              v11,
              v15,
              v53);
          }
          dword_140089668 = 0;
          pszDest = 0;
          FreeDataBuffs((__int64)&v59, 1LL, v30);
          v29 = -1073741823;
          goto LABEL_82;
        }
        v33 = 20 * (v13[4] + 1);
        v58 = v33;
        v34 = ExAllocatePool2(POOL_FLAG_PAGED, v33, 'SpcA');
        v36 = v34;
        if ( !v34 )
        {
          v37 = *(_QWORD *)(v11 + 8);
          v38 = byte_1400753D8;
          if ( (v37 & 0x200000000000LL) != 0 )
          {
            v15 = *(const char **)(v11 + 608);
            if ( (v37 & 0x400000000000LL) != 0 )
            {
              v38 = *(const char **)(v11 + 616);
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Lqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              1u,
              0x19u,
              &WPP_d6d09210be433525947e6da7c5185dc5_Traceguids,
              v33,
              v11,
              v15,
              v38);
          }
          dword_140089668 = 0;
          pszDest = 0;
          FreeDataBuffs((__int64)&v59, 1LL, v35);
LABEL_46:
          v29 = -1073741670;
LABEL_82:
          a3(v11, a4, (unsigned int)v29);
          if ( v9 )
          {
            AMLIDereferenceHandleEx((volatile signed __int32 *)v9);
          }
          if ( v10 )
          {
            AMLIDereferenceHandleEx(v10);
          }
          return (unsigned int)v29;
        }
        memmove(v34, Src, v33);
        v39 = LOBYTE(Size[1]) + 40;
        v40 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(LODWORD(Size[1]) + 40), 'OpcA');
        v42 = v40;
        if ( !v40 )
        {
          v43 = *(_QWORD *)(v11 + 8);
          v44 = byte_1400753D8;
          if ( (v43 & 0x200000000000LL) != 0 )
          {
            v15 = *(const char **)(v11 + 608);
            if ( (v43 & 0x400000000000LL) != 0 )
            {
              v44 = *(const char **)(v11 + 616);
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Lqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              1u,
              0x1Au,
              &WPP_d6d09210be433525947e6da7c5185dc5_Traceguids,
              v39,
              v11,
              v15,
              v44);
          }
          dword_140089668 = 0;
          pszDest = 0;
          FreeDataBuffs((__int64)&v59, 1LL, v41);
          ExFreePoolWithTag(v36, 0);
          goto LABEL_46;
        }
        *v40 = v59;
        v40[1] = *(_OWORD *)Size;
        *((_QWORD *)v40 + 4) = (char *)v40 + 40;
        memmove((char *)v40 + 40, v61, LODWORD(Size[1]));
        dword_140089668 = 0;
        pszDest = 0;
        FreeDataBuffs((__int64)&v59, 1LL, v45);
        v29 = PnpCmResourcesToBiosResources(v11, (__int64)v36, *((unsigned __int8 **)v42 + 4), *((_DWORD *)v42 + 6));
        if ( v29 < 0 )
        {
          v46 = *(_QWORD *)(v11 + 8);
          v47 = byte_1400753D8;
          if ( (v46 & 0x200000000000LL) != 0 )
          {
            v15 = *(const char **)(v11 + 608);
            if ( (v46 & 0x400000000000LL) != 0 )
            {
              v47 = *(const char **)(v11 + 616);
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Lqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              1u,
              0x1Bu,
              &WPP_d6d09210be433525947e6da7c5185dc5_Traceguids,
              v29,
              v11,
              v15,
              v47);
          }
          ExFreePoolWithTag(v36, 0);
          ExFreePoolWithTag(v42, 0);
          goto LABEL_82;
        }
        memmove(v36, Src, v58);
        v48 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
        v49 = *(void **)(v11 + 688);
        v50 = v48;
        if ( v49 )
        {
          ExFreePoolWithTag(v49, 0);
        }
        *(_QWORD *)(v11 + 688) = v42;
        KeReleaseSpinLock(&AcpiDeviceTreeLock, v50);
        v51 = *(void **)(v11 + 672);
        if ( v51 )
        {
          ExFreePoolWithTag(v51, 0);
        }
        *(_QWORD *)(v11 + 672) = v36;
      }
      else
      {
        v54 = *(_QWORD *)(v11 + 8);
        v55 = byte_1400753D8;
        if ( (v54 & 0x200000000000LL) != 0 )
        {
          v15 = *(const char **)(v11 + 608);
          if ( (v54 & 0x400000000000LL) != 0 )
          {
            v55 = *(const char **)(v11 + 616);
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qss(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            1u,
            0x16u,
            &WPP_d6d09210be433525947e6da7c5185dc5_Traceguids,
            v11,
            v15,
            v55);
        }
      }
      v5 = a4;
    }
    v6 = a3;
  }
  ACPIThermalAcquireCoolingInterfaces(v11);
  *(_BYTE *)(*(_QWORD *)(a5 + 184) + 3LL) |= 1u;
  if ( (*(_DWORD *)(v11 + 1120) & 0xC0000LL) == 0xC0000 && *(_DWORD *)(v11 + 384) == 1 )
  {
    v29 = 0;
    goto LABEL_82;
  }
  v57 = ACPIDeviceInternalDeviceRequest((_QWORD *)v11, 1LL, v6, v5, 4);
  if ( v57 == -1073741802 )
  {
    v57 = 259;
  }
  if ( v9 )
  {
    AMLIDereferenceHandleEx((volatile signed __int32 *)v9);
  }
  if ( v10 )
  {
    AMLIDereferenceHandleEx(v10);
  }
  return v57;
}
