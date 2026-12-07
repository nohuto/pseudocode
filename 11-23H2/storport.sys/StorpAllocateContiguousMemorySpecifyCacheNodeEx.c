/*
 * XREFs of StorpAllocateContiguousMemorySpecifyCacheNodeEx
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     _guard_dispatch_icall_nop
 *     RaidAllocatePool
 *     RaidpPortGetAdapter
 */

__int64 StorpAllocateContiguousMemorySpecifyCacheNodeEx(__int64 a1, SIZE_T a2, ...)
{
  _DWORD *Adapter; // rax
  PHYSICAL_ADDRESS v4; // r10
  PHYSICAL_ADDRESS v5; // r11
  ULONG Protect; // edx
  PVOID Pool; // rax
  __int64 *v8; // rbx
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  __int64 v11; // rax
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF
  va_list va; // [rsp+70h] [rbp+18h]
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF
  va_list va1; // [rsp+78h] [rbp+20h]
  PHYSICAL_ADDRESS BoundaryAddressMultiple; // [rsp+80h] [rbp+28h]
  __int64 v17; // [rsp+88h] [rbp+30h]
  __int64 PreferredNode; // [rsp+90h] [rbp+38h]
  __int64 *v19; // [rsp+98h] [rbp+40h]
  PHYSICAL_ADDRESS *v20; // [rsp+A0h] [rbp+48h]
  va_list va2; // [rsp+A8h] [rbp+50h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v12 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v14 = va_arg(va2, _QWORD);
  BoundaryAddressMultiple.QuadPart = va_arg(va2, _QWORD);
  v17 = va_arg(va2, _QWORD);
  PreferredNode = va_arg(va2, _QWORD);
  v19 = va_arg(va2, __int64 *);
  v20 = va_arg(va2, PHYSICAL_ADDRESS *);
  Adapter = RaidpPortGetAdapter(a1);
  if ( !Adapter )
  {
    return 3238002694LL;
  }
  Protect = 4;
  if ( (_DWORD)v17 != 1 )
  {
    Protect = 516;
    if ( (_DWORD)v17 == 2 )
    {
      Protect = 1028;
    }
  }
  if ( *((_BYTE *)Adapter + 768) && Adapter[197] == 3 )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64 *, _QWORD, _DWORD, _QWORD, _DWORD, PHYSICAL_ADDRESS *))(*(_QWORD *)(*((_QWORD *)Adapter + 95) + 8LL) + 272LL))(
            *((_QWORD *)Adapter + 95),
            (__int64 *)va,
            (__int64 *)va1,
            (unsigned int)a2,
            0,
            0LL,
            PreferredNode,
            v20);
    v8 = v19;
    *v19 = v11;
  }
  else
  {
    if ( (*(_DWORD *)(*((_QWORD *)Adapter + 71) + 184LL) & 0x2000) != 0 && a2 <= 0x1000 )
    {
      Pool = RaidAllocatePool(
               POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
               0x1000uLL,
               0x45416152u,
               *((void **)Adapter + 1));
    }
    else
    {
      Pool = MmAllocateContiguousNodeMemory(a2, v5, v4, BoundaryAddressMultiple, Protect, PreferredNode);
    }
    v8 = v19;
    *v19 = (__int64)Pool;
    if ( Pool )
    {
      PhysicalAddress = MmGetPhysicalAddress(Pool);
      *v20 = PhysicalAddress;
    }
  }
  return *v8 == 0 ? 0xC1000003 : 0;
}
