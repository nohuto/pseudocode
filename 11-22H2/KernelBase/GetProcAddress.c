/*
 * XREFs of GetProcAddress @ 0x180011E40
 * Callers:
 *     sub_18000F6BC @ 0x18000F6BC (sub_18000F6BC.c)
 *     sub_18000FD8C @ 0x18000FD8C (sub_18000FD8C.c)
 *     sub_180011AB0 @ 0x180011AB0 (sub_180011AB0.c)
 *     sub_180011C2C @ 0x180011C2C (sub_180011C2C.c)
 *     sub_1800128E0 @ 0x1800128E0 (sub_1800128E0.c)
 *     AddDependencyToProcessPackageGraph @ 0x180015030 (AddDependencyToProcessPackageGraph.c)
 *     sub_1800270DC @ 0x1800270DC (sub_1800270DC.c)
 *     PathCchCanonicalizeEx_0 @ 0x180028AA0 (PathCchCanonicalizeEx_0.c)
 *     sub_18002B300 @ 0x18002B300 (sub_18002B300.c)
 *     sub_1800B6758 @ 0x1800B6758 (sub_1800B6758.c)
 *     sub_1800B67E4 @ 0x1800B67E4 (sub_1800B67E4.c)
 *     sub_1800B6A70 @ 0x1800B6A70 (sub_1800B6A70.c)
 *     sub_1800B6AF0 @ 0x1800B6AF0 (sub_1800B6AF0.c)
 *     sub_1800FB9E4 @ 0x1800FB9E4 (sub_1800FB9E4.c)
 *     sub_18012C7A4 @ 0x18012C7A4 (sub_18012C7A4.c)
 *     sub_180139E00 @ 0x180139E00 (sub_180139E00.c)
 *     sub_180139E60 @ 0x180139E60 (sub_180139E60.c)
 *     sub_18013A210 @ 0x18013A210 (sub_18013A210.c)
 *     sub_180145A88 @ 0x180145A88 (sub_180145A88.c)
 * Callees:
 *     sub_180011F48 @ 0x180011F48 (sub_180011F48.c)
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

FARPROC __stdcall GetProcAddress(HMODULE hModule, LPCSTR lpProcName)
{
  PVOID v3; // rbx
  PVOID ImageBaseAddress; // rcx
  NTSTATUS ProcedureAddressForCaller; // eax
  __int64 v6; // rdi
  __int64 v7; // rcx
  FARPROC result; // rax
  void *v9; // rax
  _STRING DestinationString; // [rsp+30h] [rbp-38h] BYREF
  PVOID *Callback; // [rsp+68h] [rbp+0h]
  PVOID ProcedureAddress; // [rsp+78h] [rbp+10h] BYREF

  v3 = hModule;
  if ( (unsigned __int64)lpProcName <= 0xFFFF )
  {
    v9 = (void *)sub_180011F48(hModule, 0LL);
    ProcedureAddressForCaller = LdrGetProcedureAddressForCaller(
                                  v9,
                                  0LL,
                                  (ULONG)lpProcName,
                                  &ProcedureAddress,
                                  0,
                                  Callback);
    v6 = (unsigned __int8)v3 & 3;
  }
  else
  {
    RtlInitString(&DestinationString, lpProcName);
    if ( v3 )
    {
      if ( ((unsigned __int8)v3 & 3) != 0 )
        ImageBaseAddress = 0LL;
      else
        ImageBaseAddress = v3;
    }
    else
    {
      ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
    }
    ProcedureAddressForCaller = LdrGetProcedureAddressForCaller(
                                  ImageBaseAddress,
                                  &DestinationString,
                                  0,
                                  &ProcedureAddress,
                                  0,
                                  Callback);
    v6 = (unsigned __int8)v3 & 3;
  }
  v7 = (unsigned int)ProcedureAddressForCaller;
  if ( ProcedureAddressForCaller < 0 )
    goto LABEL_12;
  if ( v3 )
  {
    if ( v6 )
      v3 = 0LL;
  }
  else
  {
    v3 = NtCurrentPeb()->ImageBaseAddress;
  }
  result = (FARPROC)ProcedureAddress;
  if ( ProcedureAddress == v3 )
  {
    v7 = (unsigned int)((unsigned __int64)lpProcName > 0xFFFF) - 1073741512;
LABEL_12:
    sub_18002BF60(v7);
    return 0LL;
  }
  return result;
}
