/*
 * XREFs of StorpAdapterInitializePoFxPower
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     McTemplateK0pqtqqt_EtwWriteTransfer
 *     memmove
 *     RaidAdapterPoFxSetDeviceIdleTimeout
 *     RaidAllocatePool
 *     RaidGetStorPoFxComponent
 *     RaidGetTotalStorPoFxDeviceSize
 *     RaidpPortGetAdapter
 *     RaidRegisterForRuntimePowerManagement
 *     RaidSetD3Cold
 *     RaidStorPoFxComponentVersionAndSizeIsValid
 *     RaidStorPoFxDeviceVersionAndSizeIsValid
 */

__int64 __fastcall StorpAdapterInitializePoFxPower(__int64 a1, __int64 a2, bool *a3)
{
  _DWORD *Adapter; // rax
  __int64 v6; // rbx
  char v8; // al
  int *v9; // rcx
  int *StorPoFxComponent; // rax
  int *v11; // rbp
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned int TotalStorPoFxDeviceSize; // eax
  size_t v16; // r15
  _DWORD *Pool; // r14
  POHANDLE v18; // rax
  int v19; // eax
  __int64 v20; // r8
  int v21; // eax
  unsigned __int8 v22; // r8
  bool v23; // cl
  char v24; // r8
  char v25; // al
  __int64 v26; // r8
  unsigned int v27; // edx
  __int64 v28; // r8
  __int64 v29; // rdx
  unsigned int v30; // [rsp+28h] [rbp-40h]
  POHANDLE Handle; // [rsp+78h] [rbp+10h] BYREF

  if ( a3 )
  {
    *a3 = 0;
  }
  if ( !a2 )
  {
    return 3238002694LL;
  }
  Adapter = RaidpPortGetAdapter(a1);
  v6 = (__int64)Adapter;
  if ( !Adapter )
  {
    return 3238002694LL;
  }
  if ( RuntimePowerDisabled )
  {
    *((_BYTE *)Adapter + 110) |= 4u;
    return 0LL;
  }
  v8 = *((_BYTE *)Adapter + 107);
  if ( (v8 & 0x20) != 0 )
  {
    return 3221225473LL;
  }
  if ( *(_QWORD *)(v6 + 4896) )
  {
    if ( a3 )
    {
      *a3 = (v8 & 0x10) != 0;
    }
    return 0LL;
  }
  if ( !RaidStorPoFxDeviceVersionAndSizeIsValid((int *)a2) )
  {
    return 3238002694LL;
  }
  if ( *(_DWORD *)(a2 + 8) != 1 )
  {
    return 3238002694LL;
  }
  StorPoFxComponent = (int *)RaidGetStorPoFxComponent(v9, 0);
  v11 = StorPoFxComponent;
  if ( !StorPoFxComponent
    || !RaidStorPoFxComponentVersionAndSizeIsValid(StorPoFxComponent)
    || (unsigned int)(*(_DWORD *)(v13 + 8) - 1) > 7 )
  {
    return 3238002694LL;
  }
  v14 = *((_QWORD *)v11 + 2) - 0x481F895FDCAF9C10LL;
  if ( *((_QWORD *)v11 + 2) == 0x481F895FDCAF9C10LL )
  {
    v14 = *((_QWORD *)v11 + 3) - 0x3356F5D2CED492A4LL;
  }
  if ( v14 )
  {
    return 3238002694LL;
  }
  Handle = (POHANDLE)(v12 & (unsigned __int64)Handle);
  if ( (int)RaidRegisterForRuntimePowerManagement(*(PDEVICE_OBJECT *)(v6 + 8), (int *)a2, v6, &Handle) < 0 )
  {
    return 3238002689LL;
  }
  TotalStorPoFxDeviceSize = RaidGetTotalStorPoFxDeviceSize((int *)a2);
  v16 = TotalStorPoFxDeviceSize;
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, TotalStorPoFxDeviceSize + 144, 0x4F506152u, *(void **)(v6 + 8));
  if ( Pool )
  {
    v18 = Handle;
    Pool[4] = 0;
    *(_QWORD *)Pool = v18;
    v19 = Pool[5] | 3;
    Pool[5] = v19;
    if ( v11[2] == 1 )
    {
      Pool[5] = v19 | 0x100;
    }
    *((_QWORD *)Pool + 1) = Pool + 36;
    memmove(Pool + 36, (const void *)a2, v16);
    LOBYTE(v20) = *(_BYTE *)(v6 + 107);
    if ( (((*(_BYTE *)(a2 + 12) & 4) != 0) & ((unsigned __int8)v20 >> 3)) != 0
      && (v21 = RaidSetD3Cold(*(_DEVICE_OBJECT **)(v6 + 8), 1, v20), LOBYTE(v20) = *(_BYTE *)(v6 + 107), v21 >= 0) )
    {
      v22 = v20 | 0x10;
      *(_BYTE *)(v6 + 107) = v22;
      if ( a3 )
      {
        *a3 = 1;
        v22 = *(_BYTE *)(v6 + 107);
      }
    }
    else
    {
      v22 = v20 & 0xEF;
      *(_BYTE *)(v6 + 107) = v22;
    }
    if ( (*(_DWORD *)(a2 + 12) & 8) != 0 )
    {
      v22 |= 0x40u;
      *(_BYTE *)(v6 + 107) = v22;
    }
    if ( (*(_DWORD *)(a2 + 12) & 0x200) != 0 )
    {
      *(_BYTE *)(v6 + 108) |= 0x80u;
    }
    v23 = (*(_BYTE *)(a2 + 12) & 0x40) != 0 && (v22 >> 4) & (*(_BYTE *)(v6 + 112) >> 1) & 1;
    v24 = *(_BYTE *)(v6 + 110) | 0x40;
    if ( !v23 )
    {
      v24 = *(_BYTE *)(v6 + 110) & 0xBF;
    }
    *(_BYTE *)(v6 + 110) = v24;
    if ( (*(_DWORD *)(a2 + 12) & 0x40) != 0 )
    {
      *(_BYTE *)(v6 + 108) |= 8u;
    }
    if ( (v24 & 0x40) != 0 )
    {
      v25 = *(_BYTE *)(v6 + 108);
      if ( (v25 & 8) != 0 )
      {
        *(_BYTE *)(v6 + 108) = v25 & 0xF7;
      }
    }
    if ( (*(_DWORD *)(a2 + 12) & 0x400) != 0 )
    {
      *(_BYTE *)(v6 + 109) |= 1u;
    }
    PoFxSetComponentLatency(*(POHANDLE *)Pool, 0, 0xFFFFFFFFFFFFFFFFuLL);
    PoFxSetComponentResidency(*(POHANDLE *)Pool, 0, 0xFFFFFFFFFFFFFFFFuLL);
    if ( *(char *)(v6 + 107) >= 0 && *(_DWORD *)a2 >= 2u && (*(_DWORD *)(a2 + 12) & 0x10) != 0 )
    {
      *(_DWORD *)(v6 + 4912) = *(_DWORD *)(a2 + 16);
    }
    v27 = *(_DWORD *)(v6 + 4912);
    *(_QWORD *)(v6 + 4896) = Pool;
    RaidAdapterPoFxSetDeviceIdleTimeout(v6, v27, v26, 0);
    if ( StorEtwLoggingEnabled )
    {
      v29 = *(unsigned int *)(v6 + 56);
      if ( (_DWORD)v29 != -1 && (byte_1C0093A02 & 0x10) != 0 )
      {
        v30 = (*(unsigned __int8 *)(v6 + 107) >> 4) & 1;
        McTemplateK0pqtqqt_EtwWriteTransfer(
          v30,
          v29,
          v28,
          **(_QWORD **)(v6 + 4896),
          v29,
          v30,
          *(_DWORD *)(v6 + 4912),
          v11[2],
          (*(unsigned __int8 *)(v6 + 110) >> 6) & 1);
      }
    }
    PoFxStartDevicePowerManagement(**(POHANDLE **)(v6 + 4896));
    return 0LL;
  }
  PoFxUnregisterDevice(Handle);
  return 3238002691LL;
}
