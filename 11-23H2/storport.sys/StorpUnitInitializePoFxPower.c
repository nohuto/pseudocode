/*
 * XREFs of StorpUnitInitializePoFxPower
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     memmove
 *     RaidAdapterFindUnit
 *     RaidAllocatePool
 *     RaidGetStorPoFxComponent
 *     RaidGetTotalStorPoFxDeviceSize
 *     RaidpPortGetAdapter
 *     RaidRegisterForRuntimePowerManagement
 *     RaidStorPoFxComponentVersionAndSizeIsValid
 *     RaidStorPoFxDeviceVersionAndSizeIsValid
 */

__int64 __fastcall StorpUnitInitializePoFxPower(__int64 a1, __int64 a2, int *a3, _BYTE *a4)
{
  _DWORD *Adapter; // rcx
  __int64 v7; // r10
  _QWORD *Unit; // rax
  __int64 v9; // rbx
  int *v11; // rcx
  int *StorPoFxComponent; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  _DEVICE_OBJECT *v16; // rcx
  unsigned int TotalStorPoFxDeviceSize; // eax
  size_t v18; // rbp
  char *Pool; // rsi
  POHANDLE v20; // rax
  _EX_RUNDOWN_REF_CACHE_AWARE *v21; // rcx
  POHANDLE Handle; // [rsp+50h] [rbp+18h] BYREF

  LODWORD(Handle) = 0;
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( !a3 )
  {
    return 3238002694LL;
  }
  Adapter = RaidpPortGetAdapter(a1);
  if ( !Adapter )
  {
    return 3238002694LL;
  }
  if ( !v7 )
  {
    return 3238002694LL;
  }
  if ( *(_WORD *)v7 != 1 )
  {
    return 3238002694LL;
  }
  if ( *(_DWORD *)(v7 + 4) < 4u )
  {
    return 3238002694LL;
  }
  LOWORD(Handle) = *(_WORD *)(v7 + 8);
  BYTE2(Handle) = *(_BYTE *)(v7 + 10);
  Unit = RaidAdapterFindUnit((__int64)Adapter, (int)Handle);
  v9 = (__int64)Unit;
  if ( !Unit )
  {
    return 3238002694LL;
  }
  if ( RuntimePowerDisabled )
  {
    *((_BYTE *)Unit + 451) |= 0x20u;
    return 0LL;
  }
  if ( *((char *)Unit + 449) < 0 )
  {
    return 3238002689LL;
  }
  if ( !RaidStorPoFxDeviceVersionAndSizeIsValid(a3) )
  {
    return 3238002694LL;
  }
  if ( a3[2] != 1 )
  {
    return 3238002694LL;
  }
  StorPoFxComponent = (int *)RaidGetStorPoFxComponent(v11, 0);
  if ( !StorPoFxComponent
    || !RaidStorPoFxComponentVersionAndSizeIsValid(StorPoFxComponent)
    || (unsigned int)(*(_DWORD *)(v14 + 8) - 1) > 1 )
  {
    return 3238002694LL;
  }
  v15 = *(_QWORD *)(v13 + 16) - 0x40880B3A585D326BLL;
  if ( *(_QWORD *)(v13 + 16) == 0x40880B3A585D326BLL )
  {
    v15 = *(_QWORD *)(v13 + 24) + 0x41A796F04F77C677LL;
  }
  if ( v15 )
  {
    return 3238002694LL;
  }
  v16 = *(_DEVICE_OBJECT **)(v9 + 8);
  Handle = 0LL;
  if ( (int)RaidRegisterForRuntimePowerManagement(v16, a3, v9, &Handle) < 0 )
  {
    return 3238002689LL;
  }
  TotalStorPoFxDeviceSize = RaidGetTotalStorPoFxDeviceSize(a3);
  v18 = TotalStorPoFxDeviceSize;
  Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, TotalStorPoFxDeviceSize + 184, 0x4F506152u, *(void **)(v9 + 8));
  if ( Pool )
  {
    v20 = Handle;
    *((_DWORD *)Pool + 8) |= 0xEu;
    *((_DWORD *)Pool + 4) = 0;
    *(_QWORD *)Pool = v20;
    *((_QWORD *)Pool + 11) = Pool + 80;
    *((_QWORD *)Pool + 10) = Pool + 80;
    KeInitializeSpinLock((PKSPIN_LOCK)Pool + 12);
    if ( (a3[3] & 8) != 0 )
    {
      *(_BYTE *)(v9 + 449) |= 0x40u;
    }
    if ( (a3[3] & 0x200) != 0 )
    {
      *(_BYTE *)(v9 + 450) |= 4u;
    }
    *((_QWORD *)Pool + 1) = Pool + 184;
    memmove(Pool + 184, a3, v18);
    if ( a4 )
    {
      *a4 = 1;
    }
    if ( *a3 == 3 && (a3[3] & 0x20) != 0 )
    {
      *((_DWORD *)Pool + 8) |= 0x100u;
    }
    v21 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(v9 + 1784);
    *(_QWORD *)(v9 + 1792) = Pool;
    ExReInitializeRundownProtectionCacheAware(v21);
    *(_BYTE *)(v9 + 449) |= 0x80u;
    return 0LL;
  }
  PoFxUnregisterDevice(Handle);
  return 3238002691LL;
}
