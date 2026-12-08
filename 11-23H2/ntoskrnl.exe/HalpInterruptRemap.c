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
  __int64 v14; // rcx
  unsigned int v15; // edi
  int BestRouting; // ebx
  int v17; // eax
  unsigned int v18; // r13d
  int v19; // eax
  int v21; // edx
  int v22; // r8d
  unsigned int v23; // r12d
  _DWORD *v24; // rbx
  __int64 v25; // rdx
  int *v26; // r8
  unsigned int v27; // r10d
  unsigned int v28; // r11d
  int v29; // eax
  int v30; // eax
  unsigned int v31; // ecx
  __int64 v32; // rcx
  ULONG_PTR *v33; // r13
  int v34; // edx
  int v35; // eax
  int v36; // eax
  unsigned int v37; // [rsp+28h] [rbp-79h]
  unsigned int v38; // [rsp+48h] [rbp-59h] BYREF
  int v39; // [rsp+50h] [rbp-51h] BYREF
  _BYTE v40[12]; // [rsp+54h] [rbp-4Dh]
  __int64 v41; // [rsp+60h] [rbp-41h]
  __int128 v42; // [rsp+68h] [rbp-39h] BYREF
  __int128 v43; // [rsp+78h] [rbp-29h] BYREF
  __int128 v44; // [rsp+88h] [rbp-19h]
  __int64 v45; // [rsp+98h] [rbp-9h]

  v6 = (int *)a5;
  v42 = 0LL;
  v39 = 1;
  *(_QWORD *)v40 = 0LL;
  v8 = *(_BYTE *)(a5 + 8);
  v9 = (_DWORD *)(a5 + 40);
  v10 = a5 + 24;
  v11 = (unsigned __int64)*(unsigned __int8 *)(a5 + 4) >> 4;
  v41 = a5 + 40;
  v43 = 0LL;
  v13 = a4;
  *(_QWORD *)&v40[4] = a5 + 24;
  *((_BYTE *)&HalpHwToSwIrqlMap + v11) = v8;
  v38 = -1;
  v45 = 0LL;
  v14 = 1LL;
  v15 = -1;
  LODWORD(v42) = v6[3];
  BestRouting = -1073741823;
  DWORD2(v42) = v6[4];
  LODWORD(v45) = v6[1];
  v17 = *v6;
  HIDWORD(v42) = 16;
  *(_QWORD *)&v43 = 0x1FFFFFFFFLL;
  v44 = 0LL;
  if ( !v17 )
  {
    v31 = v6[14];
    a5 = 0LL;
    if ( (int)HalpInterruptGsiToLine(v31, &a5) >= 0 )
    {
      HalpInterruptApplyOverrides(&a5, &v42, (_DWORD *)&v42 + 2);
      if ( (_DWORD)v42 == 3 )
      {
        BYTE4(v42) = 1;
        DWORD2(v42) = 0;
        LODWORD(v42) = 2;
      }
      else if ( (_DWORD)v42 == 4 )
      {
        BYTE4(v42) = 1;
        DWORD2(v42) = 0;
        LODWORD(v42) = 1;
      }
      else
      {
        BYTE4(v42) = 0;
      }
      v33 = HalpInterruptLookupController(a5);
      if ( v33 )
      {
        BestRouting = HalpInterruptDestinationToTarget(v32, (__int64)&v39, (__int64)&v43 + 8);
        if ( BestRouting < 0 )
        {
          v37 = 2894;
          goto LABEL_17;
        }
        BestRouting = HalpInterruptFindBestRouting((int *)&a5, v43, (__int64)&v43);
        if ( BestRouting < 0 )
        {
          return (unsigned int)BestRouting;
        }
        HalpInterruptRemapUpdateDeliveryMode((__int64)v6, (__int64)&v42);
        if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x100) != 0 && (unsigned int)HalpInterruptModel() == 1 )
        {
          v34 = *v9;
          if ( (*v9 & 0x40000000) == 0 )
          {
            v35 = HalpIrtAllocateIndex(&v38, 1u, a1, a2, a3, v13, v6);
            BestRouting = v35;
            if ( v35 < 0 )
            {
              HalpInterruptSetProblemEx(
                0LL,
                31,
                v35,
                (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c",
                0xB77u);
              goto LABEL_8;
            }
            v15 = v38;
            *v9 ^= (*v9 ^ v38) & 0x3FFFFFFF;
            v34 = *v9;
          }
          HalpIommuUpdateRemappingTableEntry(0, v34 & 0x3FFFFFFF, (__int64)&v42);
          v36 = *v9 & 0x3FFFFFFF;
          DWORD2(v43) = 7;
          LODWORD(v44) = v36;
          v10 = (__int64)(v6 + 6);
        }
        if ( HalpInterruptIsHvMsiRemappingSupported() )
        {
          v29 = HalpHvMapIoApicDeviceInterrupt(*((_DWORD *)v33 + 64), (__int64)&v42, v10);
          BestRouting = v29;
          if ( v29 < 0 )
          {
            v37 = 2965;
            goto LABEL_26;
          }
        }
        HIDWORD(v42) &= ~0x10u;
        v30 = HalpInterruptSetRemappedLineStateInternal((__int64)v33, (int *)&a5, (__int64)&v42);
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
  if ( v17 != 3 )
  {
    HalpInterruptSetProblemEx(0LL, 19, 2, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0xBAEu);
    return (unsigned int)BestRouting;
  }
  v18 = a6;
  if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x100) == 0 )
  {
LABEL_23:
    if ( HalpInterruptIsHvMsiRemappingSupported() )
    {
      v29 = HalpHvMapDeviceMsiRange(v28, v27, v26, v13, (__int64)v6, v18);
      BestRouting = v29;
      if ( v29 < 0 )
      {
        v37 = 2791;
LABEL_26:
        v22 = v29;
        v21 = 31;
        goto LABEL_18;
      }
      return 0;
    }
    v30 = HalpPopulateMsiMessages((__int64)&v39, (__int64)v6, v18);
LABEL_52:
    BestRouting = v30;
    if ( v30 < 0 )
    {
      goto LABEL_9;
    }
    return 0;
  }
  if ( (*v9 & 0x40000000) != 0 )
  {
    v15 = *v9 & 0x3FFFFFFF;
    goto LABEL_15;
  }
  v19 = HalpIrtAllocateIndex(&v38, a6, a1, a2, a3, a4, v6);
  BestRouting = v19;
  if ( v19 >= 0 )
  {
    v15 = v38;
LABEL_15:
    BestRouting = HalpInterruptDestinationToTarget(v14, (__int64)&v39, (__int64)&v43 + 8);
    if ( BestRouting < 0 )
    {
      v37 = 2758;
LABEL_17:
      v21 = 19;
      v22 = 1;
LABEL_18:
      HalpInterruptSetProblemEx(0LL, v21, v22, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", v37);
      goto LABEL_9;
    }
    HalpInterruptRemapUpdateDeliveryMode((__int64)v6, (__int64)&v42);
    v23 = 0;
    if ( v18 )
    {
      v24 = v9;
      do
      {
        *v24 ^= (*v24 ^ (v23 + v15)) & 0x3FFFFFFF;
        v25 = *v24 & 0x3FFFFFFF;
        LODWORD(v45) = *(v24 - 9);
        HalpIommuUpdateRemappingTableEntry(1, v25, (__int64)&v42);
        ++v23;
        v24 += 22;
      }
      while ( v23 < v18 );
    }
    v13 = a4;
    goto LABEL_23;
  }
  HalpInterruptSetProblemEx(0LL, 31, v19, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0xAB6u);
LABEL_8:
  v15 = v38;
LABEL_9:
  if ( v15 != -1 && (*v9 & 0x40000000) == 0 )
  {
    HalpIrtFreeIndex(v15, a6, *v6);
  }
  return (unsigned int)BestRouting;
}
