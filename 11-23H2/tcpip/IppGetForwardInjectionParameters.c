/*
 * XREFs of IppGetForwardInjectionParameters @ 0x1C018F81C
 * Callers:
 *     IppInspectInjectForward @ 0x1C018FB00 (IppInspectInjectForward.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C004919C (IppFindCompartmentById.c)
 *     IppGetScopeId @ 0x1C0079918 (IppGetScopeId.c)
 *     IppFindInterfaceByIndex @ 0x1C007BE18 (IppFindInterfaceByIndex.c)
 *     IppRouteToDestination @ 0x1C00BF1C4 (IppRouteToDestination.c)
 *     memcmp @ 0x1C00D4AE0 (memcmp.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     IppFindAnySubInterfaceOnInterface @ 0x1C00E08DE (IppFindAnySubInterfaceOnInterface.c)
 *     IppGetNeighborFromPath @ 0x1C0184CD8 (IppGetNeighborFromPath.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C018F17C (IppClearForwardInjectionParametersAtDpc.c)
 */

__int64 __fastcall IppGetForwardInjectionParameters(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        char a5,
        _QWORD *a6,
        _QWORD *a7,
        _QWORD *a8,
        _QWORD *a9,
        int *a10)
{
  int v10; // ebx
  unsigned int v15; // eax
  char *v16; // rdi
  __int64 v17; // rcx
  char *v18; // rdx
  __int64 v19; // rbp
  __int64 v20; // rcx
  char *v21; // rbp
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *InterfaceByIndex; // rax
  __int64 AnySubInterfaceOnInterface; // rax
  __int64 v25; // rbx
  unsigned int ScopeId; // eax
  int v27; // ecx
  __int64 NeighborFromPath; // rax
  KIRQL NewIrql; // [rsp+60h] [rbp+8h]

  v10 = 0;
  NewIrql = 0;
  if ( !a5 )
    NewIrql = KfRaiseIrql(2u);
  v15 = *(_DWORD *)(a2 + 24);
  v16 = (char *)ForwardInjectionPerProcessorState + 112 * HIDWORD(KeGetPcr()[1].LockArray);
  if ( (int *)a1 == &Ipv4Global )
  {
    if ( v15 < 0x14 )
    {
LABEL_5:
      v10 = -1073741789;
      *a10 = 5;
      goto LABEL_34;
    }
    v17 = *(_QWORD *)(a2 + 8);
    if ( (*(_BYTE *)(v17 + 10) & 5) != 0 )
      v18 = *(char **)(v17 + 24);
    else
      v18 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v17, 0, MmCached, 0LL, 0, 0x40000000u);
    v19 = *(unsigned int *)(a2 + 16) + 16LL;
  }
  else
  {
    if ( v15 < 0x28 )
      goto LABEL_5;
    v20 = *(_QWORD *)(a2 + 8);
    if ( (*(_BYTE *)(v20 + 10) & 5) != 0 )
      v18 = *(char **)(v20 + 24);
    else
      v18 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v20, 0, MmCached, 0LL, 0, 0x40000000u);
    v19 = *(unsigned int *)(a2 + 16) + 24LL;
  }
  v21 = &v18[v19];
  if ( *v16
    && *((_QWORD *)v16 + 1) == a1
    && *((_DWORD *)v16 + 4) == a3
    && *((_DWORD *)v16 + 5) == a4
    && !memcmp(v16 + 24, v21, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL)) )
  {
    goto LABEL_31;
  }
  IppClearForwardInjectionParametersAtDpc();
  *v16 = 1;
  *((_QWORD *)v16 + 1) = a1;
  *((_DWORD *)v16 + 4) = a3;
  *((_DWORD *)v16 + 5) = a4;
  memmove(v16 + 24, v21, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
  CompartmentById = IppFindCompartmentById(a1, a3);
  *((_QWORD *)v16 + 5) = CompartmentById;
  if ( !CompartmentById )
  {
    v10 = -1073741275;
LABEL_22:
    *a10 = 284;
    goto LABEL_34;
  }
  InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a4);
  *((_QWORD *)v16 + 6) = InterfaceByIndex;
  if ( !InterfaceByIndex )
  {
    v10 = -1073741811;
    goto LABEL_22;
  }
  AnySubInterfaceOnInterface = IppFindAnySubInterfaceOnInterface((__int64)InterfaceByIndex);
  *((_QWORD *)v16 + 7) = AnySubInterfaceOnInterface;
  if ( !AnySubInterfaceOnInterface )
  {
    v10 = -1073741252;
    *a10 = 129;
    goto LABEL_34;
  }
  v25 = *((_QWORD *)v16 + 6);
  ScopeId = IppGetScopeId(v25, (__int64)v21);
  v10 = IppRouteToDestination(*((_QWORD *)v16 + 5), v21, ScopeId, v25, 0LL, (__int64 *)v16 + 8);
  if ( v10 < 0 )
  {
    v27 = 7;
LABEL_32:
    *a10 = v27;
    if ( v10 >= 0 && a5 )
      return (unsigned int)v10;
    goto LABEL_34;
  }
  NeighborFromPath = IppGetNeighborFromPath(*((__int64 **)v16 + 8));
  *((_QWORD *)v16 + 9) = NeighborFromPath;
  if ( NeighborFromPath )
  {
LABEL_31:
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v16 + 5) + 32LL));
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v16 + 6) + 152LL));
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v16 + 7) + 4LL));
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v16 + 9) + 4LL));
    *a6 = *((_QWORD *)v16 + 5);
    *a7 = *((_QWORD *)v16 + 6);
    *a8 = *((_QWORD *)v16 + 7);
    *a9 = *((_QWORD *)v16 + 9);
    v27 = 293;
    goto LABEL_32;
  }
  v10 = -1073741811;
  *a10 = 7;
LABEL_34:
  IppClearForwardInjectionParametersAtDpc();
  if ( !a5 )
    KeLowerIrql(NewIrql);
  return (unsigned int)v10;
}
