/*
 * XREFs of IppValidateSetAllSubInterfaceParameters @ 0x1C017FB3C
 * Callers:
 *     IpSetAllSubInterfaceParameters @ 0x1C017D920 (IpSetAllSubInterfaceParameters.c)
 * Callees:
 *     IppIsCompartmentAccessibleByThread @ 0x1C0016B9C (IppIsCompartmentAccessibleByThread.c)
 *     IppFindSubInterfaceByLuid @ 0x1C007E92C (IppFindSubInterfaceByLuid.c)
 *     IppDereferenceSubInterface @ 0x1C00824AC (IppDereferenceSubInterface.c)
 */

__int64 __fastcall IppValidateSetAllSubInterfaceParameters(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rsi
  __int64 SubInterfaceByLuid; // rdi
  unsigned int *v6; // rax
  unsigned int v7; // ecx
  unsigned int v8; // ebx

  v2 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( *(_DWORD *)(a1 + 24) != 16 )
    return 3221225485LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( (*(_DWORD *)(a1 + 48) & 0xFFFFFFFB) != 0 )
    return 3221225485LL;
  SubInterfaceByLuid = IppFindSubInterfaceByLuid(v3, v2, (_QWORD *)(v2 + 8));
  if ( !SubInterfaceByLuid )
    return 3221226021LL;
  v6 = *(unsigned int **)(a1 + 32);
  if ( v6 )
  {
    v7 = *v6;
    if ( *v6 )
    {
      if ( v7 < *(unsigned __int16 *)(v3 + 19686) || v7 > *(_DWORD *)(*(_QWORD *)(SubInterfaceByLuid + 40) + 8LL) )
      {
        v8 = -1073741811;
LABEL_12:
        IppDereferenceSubInterface((PVOID)SubInterfaceByLuid);
        return v8;
      }
    }
  }
  if ( !IppIsCompartmentAccessibleByThread(**(_QWORD **)(SubInterfaceByLuid + 8), 0LL, 1) )
  {
    v8 = -1073741275;
    goto LABEL_12;
  }
  *(_QWORD *)(a1 + 56) = SubInterfaceByLuid;
  return 0LL;
}
