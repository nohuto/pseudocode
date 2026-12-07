/*
 * XREFs of HalpInterruptRemap
 * Callers:
 *     HaliAddInterruptRemapping
 *     HalpInterruptConnect
 *     HalpIommuConfigureInterrupt
 *     HalpTimerConfigureInterrupt
 * Callees:
 *     HalpHvMapDeviceMsiRange
 *     HalpHvMapIoApicDeviceInterrupt
 *     HalpInterruptApplyOverrides
 *     HalpInterruptDestinationToTarget
 *     HalpInterruptFindBestRouting
 *     HalpInterruptGsiToLine
 *     HalpInterruptIsHvMsiRemappingSupported
 *     HalpInterruptLookupController
 *     HalpInterruptModel
 *     HalpInterruptRemapUpdateDeliveryMode
 *     HalpInterruptSetProblemEx
 *     HalpInterruptSetRemappedLineStateInternal
 *     HalpIommuUpdateRemappingTableEntry
 *     HalpIrtAllocateIndex
 *     HalpIrtFreeIndex
 *     HalpPopulateMsiMessages
 */

__int64 __fastcall HalpInterruptRemap(unsigned int a1, unsigned int a2, __int64 a3, char a4, __int64 a5, ULONG a6)
{
  int *v6; // r14
  char v8; // al
  _DWORD *v9; // rsi
  __int64 v10; // r15
  unsigned __int64 v11; // rdx
  char v13; // r12
  __int64 v14; // r9
  __int64 v15; // rcx
  unsigned int v16; // edi
  int BestRouting; // ebx
  int v18; // eax
  unsigned int v19; // r13d
  int v20; // eax
  int v22; // edx
  int v23; // r8d
  unsigned int v24; // r12d
  _DWORD *v25; // rbx
  __int64 v26; // rdx
  int *v27; // r8
  unsigned int v28; // r10d
  unsigned int v29; // r11d
  int v30; // eax
  int v31; // eax
  unsigned int v32; // ecx
  __int64 v33; // rcx
  ULONG_PTR *v34; // r13
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // r9
  ULONG_PTR v38; // rcx
  int v39; // edx
  int v40; // eax
  int v41; // eax
  unsigned int v42; // [rsp+28h] [rbp-79h]
  unsigned int v43; // [rsp+48h] [rbp-59h] BYREF
  int v44; // [rsp+50h] [rbp-51h] BYREF
  _BYTE v45[12]; // [rsp+54h] [rbp-4Dh]
  __int64 v46; // [rsp+60h] [rbp-41h]
  __int128 v47; // [rsp+68h] [rbp-39h] BYREF
  __int128 v48; // [rsp+78h] [rbp-29h] BYREF
  __int128 v49; // [rsp+88h] [rbp-19h]
  __int64 v50; // [rsp+98h] [rbp-9h]
  __int64 v53; // [rsp+108h] [rbp+67h]

  v53 = a3;
  v6 = (int *)a5;
  v47 = 0LL;
  v44 = 1;
  *(_QWORD *)v45 = 0LL;
  v8 = *(_BYTE *)(a5 + 8);
  v9 = (_DWORD *)(a5 + 40);
  v10 = a5 + 24;
  v11 = (unsigned __int64)*(unsigned __int8 *)(a5 + 4) >> 4;
  v46 = a5 + 40;
  v48 = 0LL;
  v13 = a4;
  *(_QWORD *)&v45[4] = a5 + 24;
  *((_BYTE *)&HalpHwToSwIrqlMap + v11) = v8;
  v14 = 0xFFFFFFFFLL;
  v43 = -1;
  v50 = 0LL;
  v15 = 1LL;
  v16 = -1;
  LODWORD(v47) = v6[3];
  BestRouting = -1073741823;
  DWORD2(v47) = v6[4];
  LODWORD(v50) = v6[1];
  v18 = *v6;
  HIDWORD(v47) = 16;
  *(_QWORD *)&v48 = 0x1FFFFFFFFLL;
  v49 = 0LL;
  if ( !v18 )
  {
    v32 = v6[14];
    a5 = 0LL;
    if ( (int)HalpInterruptGsiToLine(v32, &a5) >= 0 )
    {
      HalpInterruptApplyOverrides(&a5, &v47, (_DWORD *)&v47 + 2);
      if ( (_DWORD)v47 == 3 )
      {
        BYTE4(v47) = 1;
        DWORD2(v47) = 0;
        LODWORD(v47) = 2;
      }
      else if ( (_DWORD)v47 == 4 )
      {
        BYTE4(v47) = 1;
        DWORD2(v47) = 0;
        LODWORD(v47) = 1;
      }
      else
      {
        BYTE4(v47) = 0;
      }
      v34 = HalpInterruptLookupController(a5);
      if ( v34 )
      {
        BestRouting = HalpInterruptDestinationToTarget(v33, (__int64)&v44, (__int64)&v48 + 8);
        if ( BestRouting < 0 )
        {
          v42 = 2894;
          goto LABEL_17;
        }
        BestRouting = HalpInterruptFindBestRouting((int *)&a5, v48, (__int64)&v48);
        if ( BestRouting < 0 )
        {
          return (unsigned int)BestRouting;
        }
        HalpInterruptRemapUpdateDeliveryMode((__int64)v6, (__int64)&v47);
        v38 = HalpInterruptController;
        if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x100) != 0
          && (unsigned int)HalpInterruptModel(HalpInterruptController, v35, v36, v37) == 1 )
        {
          v39 = *v9;
          if ( (*v9 & 0x40000000) == 0 )
          {
            v40 = HalpIrtAllocateIndex(&v43, 1u, a1, a2, v53, v13, v6);
            BestRouting = v40;
            if ( v40 < 0 )
            {
              HalpInterruptSetProblemEx(
                0LL,
                31,
                v40,
                (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c",
                0xB77u);
              goto LABEL_8;
            }
            v16 = v43;
            *v9 ^= (*v9 ^ v43) & 0x3FFFFFFF;
            v39 = *v9;
          }
          HalpIommuUpdateRemappingTableEntry(0, v39 & 0x3FFFFFFF, (__int64)&v47);
          v41 = *v9 & 0x3FFFFFFF;
          DWORD2(v48) = 7;
          LODWORD(v49) = v41;
          v10 = (__int64)(v6 + 6);
        }
        if ( (unsigned __int8)HalpInterruptIsHvMsiRemappingSupported(v38, v35, v36, v37) )
        {
          v30 = HalpHvMapIoApicDeviceInterrupt(*((_DWORD *)v34 + 64), (__int64)&v47, v10);
          BestRouting = v30;
          if ( v30 < 0 )
          {
            v42 = 2965;
            goto LABEL_26;
          }
        }
        HIDWORD(v47) &= ~0x10u;
        v31 = HalpInterruptSetRemappedLineStateInternal((__int64)v34, (int *)&a5, (__int64)&v47);
        goto LABEL_52;
      }
      HalpInterruptSetProblemEx(0LL, 17, 1, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0xB3Fu);
    }
    else
    {
      HalpInterruptSetProblemEx(0LL, 18, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0xB12u);
    }
    return (unsigned int)-1073741811;
  }
  if ( v18 != 3 )
  {
    HalpInterruptSetProblemEx(0LL, 19, 2, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0xBAEu);
    return (unsigned int)BestRouting;
  }
  v19 = a6;
  if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x100) == 0 )
  {
LABEL_23:
    if ( (unsigned __int8)HalpInterruptIsHvMsiRemappingSupported(v15, v11, a3, v14) )
    {
      v30 = HalpHvMapDeviceMsiRange(v29, v28, v27, v13, (__int64)v6, v19);
      BestRouting = v30;
      if ( v30 < 0 )
      {
        v42 = 2791;
LABEL_26:
        v23 = v30;
        v22 = 31;
        goto LABEL_18;
      }
      return 0;
    }
    v31 = HalpPopulateMsiMessages((__int64)&v44, (__int64)v6, v19);
LABEL_52:
    BestRouting = v31;
    if ( v31 < 0 )
    {
      goto LABEL_9;
    }
    return 0;
  }
  if ( (*v9 & 0x40000000) != 0 )
  {
    v16 = *v9 & 0x3FFFFFFF;
    goto LABEL_15;
  }
  v20 = HalpIrtAllocateIndex(&v43, a6, a1, a2, a3, v13, v6);
  BestRouting = v20;
  if ( v20 >= 0 )
  {
    v16 = v43;
LABEL_15:
    BestRouting = HalpInterruptDestinationToTarget(v15, (__int64)&v44, (__int64)&v48 + 8);
    if ( BestRouting < 0 )
    {
      v42 = 2758;
LABEL_17:
      v22 = 19;
      v23 = 1;
LABEL_18:
      HalpInterruptSetProblemEx(0LL, v22, v23, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", v42);
      goto LABEL_9;
    }
    HalpInterruptRemapUpdateDeliveryMode((__int64)v6, (__int64)&v47);
    v24 = 0;
    if ( v19 )
    {
      v25 = v9;
      do
      {
        *v25 ^= (*v25 ^ (v24 + v16)) & 0x3FFFFFFF;
        v26 = *v25 & 0x3FFFFFFF;
        LODWORD(v50) = *(v25 - 9);
        HalpIommuUpdateRemappingTableEntry(1, v26, (__int64)&v47);
        ++v24;
        v25 += 22;
      }
      while ( v24 < v19 );
    }
    a3 = v53;
    v13 = a4;
    goto LABEL_23;
  }
  HalpInterruptSetProblemEx(0LL, 31, v20, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0xAB6u);
LABEL_8:
  v16 = v43;
LABEL_9:
  if ( v16 != -1 && (*v9 & 0x40000000) == 0 )
  {
    HalpIrtFreeIndex(v16, a6, *v6);
  }
  return (unsigned int)BestRouting;
}
