/*
 * XREFs of SetProcessValidCallTargets @ 0x1800EE030
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __cdecl SetProcessValidCallTargets(
        HANDLE hProcess,
        PVOID VirtualAddress,
        SIZE_T RegionSize,
        ULONG NumberOfOffsets,
        PCFG_CALL_TARGET_INFO OffsetInformation)
{
  PCFG_CALL_TARGET_INFO v5; // r15
  BOOL v6; // ebx
  NTSTATUS v9; // eax
  ULONG v10; // edi
  int v11; // ecx
  ULONG_PTR *p_Flags; // rax
  __int64 v13; // rdx
  ULONG v15; // esi
  _MEMORY_RANGE_ENTRY VirtualAddresses; // [rsp+30h] [rbp-40h] BYREF
  __int64 VmInformation; // [rsp+40h] [rbp-30h] BYREF
  ULONG *v18; // [rsp+48h] [rbp-28h]
  PCFG_CALL_TARGET_INFO v19; // [rsp+50h] [rbp-20h]
  __int64 v20; // [rsp+58h] [rbp-18h]
  __int64 v21; // [rsp+60h] [rbp-10h]
  ULONG v22; // [rsp+A8h] [rbp+38h] BYREF

  v5 = OffsetInformation;
  v6 = 0;
  v18 = &v22;
  VirtualAddresses.VirtualAddress = VirtualAddress;
  VirtualAddresses.NumberOfBytes = RegionSize;
  VmInformation = NumberOfOffsets;
  v22 = 0;
  v19 = OffsetInformation;
  v20 = 0LL;
  v21 = 0LL;
  v9 = NtSetInformationVirtualMemory(
         hProcess,
         VmCfgCallTargetInformation,
         1uLL,
         &VirtualAddresses,
         &VmInformation,
         0x28u);
  v10 = v22;
  v11 = v9;
  if ( v9 < 0 && v22 < NumberOfOffsets )
  {
    v15 = v22;
    do
    {
      v18 = &v22;
      VmInformation = 1LL;
      v19 = &v5[v15];
      v20 = 0LL;
      v21 = 0LL;
      v11 = NtSetInformationVirtualMemory(
              hProcess,
              VmCfgCallTargetInformation,
              1uLL,
              &VirtualAddresses,
              &VmInformation,
              0x28u);
      if ( v11 < 0 )
        break;
      ++v10;
      ++v15;
    }
    while ( v15 < NumberOfOffsets );
  }
  if ( v10 )
  {
    p_Flags = &v5->Flags;
    v13 = v10;
    do
    {
      *p_Flags |= 2uLL;
      p_Flags += 2;
      --v13;
    }
    while ( v13 );
  }
  if ( v11 >= 0 )
    return 1;
  BaseSetLastNTError(v11);
  return v6;
}
