/*
 * XREFs of GetOsManufacturingMode @ 0x1800AC1D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __cdecl GetOsManufacturingMode(PBOOL pbEnabled)
{
  BOOL v1; // edi
  ULONG v3; // ebx
  int SystemInformation; // eax
  _DWORD *Heap; // rax
  _DWORD *v6; // rsi
  int v7; // eax
  bool v8; // zf
  SIZE_T Size; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v3 = 0;
  if ( !pbEnabled )
  {
    v3 = 87;
    goto LABEL_15;
  }
  SystemInformation = NtQuerySystemInformation(SystemManufacturingInformation, 0LL, 0, (PULONG)&Size);
  if ( SystemInformation >= 0 )
  {
    v3 = 13;
    goto LABEL_15;
  }
  if ( SystemInformation == -1073741820 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, (unsigned int)Size);
    v6 = Heap;
    if ( !Heap )
    {
      v3 = 8;
      goto LABEL_15;
    }
    v7 = NtQuerySystemInformation(SystemManufacturingInformation, Heap, Size, (PULONG)&Size);
    if ( v7 < 0 )
      v3 = RtlNtStatusToDosError(v7);
    else
      *pbEnabled = *v6 & 1;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  }
  else
  {
    v3 = RtlNtStatusToDosError(SystemInformation);
  }
  v8 = v3 == 0;
  if ( v3 )
  {
LABEL_15:
    RtlSetLastWin32Error(v3);
    v8 = v3 == 0;
  }
  LOBYTE(v1) = v8;
  return v1;
}
