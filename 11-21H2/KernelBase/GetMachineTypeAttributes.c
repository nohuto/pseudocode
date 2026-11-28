/*
 * XREFs of GetMachineTypeAttributes @ 0x18014A900
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     __chkstk_1 @ 0x1800C6033 (__chkstk_1.c)
 */

HRESULT __cdecl GetMachineTypeAttributes(USHORT Machine, MACHINE_ATTRIBUTES *MachineTypeAttributes)
{
  MACHINE_ATTRIBUTES v2; // ebx
  int v3; // r14d
  ULONG *p_ReturnLength; // rdi
  NTSTATUS v6; // eax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  void *v9; // rsp
  void *v10; // rsp
  ULONG v11; // r8d
  int v12; // ecx
  int v13; // edx
  ULONG ReturnLength; // [rsp+30h] [rbp+0h] BYREF
  __int64 InputBuffer; // [rsp+38h] [rbp+8h] BYREF
  _BYTE SystemInformation[24]; // [rsp+40h] [rbp+10h] BYREF

  v2 = 0;
  v3 = Machine;
  InputBuffer = 0LL;
  p_ReturnLength = (ULONG *)SystemInformation;
  ReturnLength = 20;
  v6 = NtQuerySystemInformationEx(
         SystemSupportedProcessorArchitectures2,
         &InputBuffer,
         8u,
         SystemInformation,
         0x14u,
         &ReturnLength);
  if ( v6 == -1073741789 )
  {
    v7 = ReturnLength + 15LL;
    if ( v7 <= ReturnLength )
      v7 = 0xFFFFFFFFFFFFFF0LL;
    v8 = v7 & 0xFFFFFFFFFFFFFFF0uLL;
    v9 = alloca(v8);
    v10 = alloca(v8);
    p_ReturnLength = &ReturnLength;
    v6 = NtQuerySystemInformationEx(
           SystemSupportedProcessorArchitectures2,
           &InputBuffer,
           8u,
           &ReturnLength,
           ReturnLength,
           &ReturnLength);
  }
  if ( v6 < 0 )
    return v6 | 0x10000000;
  v11 = *p_ReturnLength;
  v12 = 0;
  while ( (_WORD)v11 )
  {
    if ( (unsigned __int16)v11 == v3 )
    {
      v13 = (v11 >> 15) & 2 | 1;
      if ( (v11 & 0x20000) == 0 )
        v13 = (v11 >> 15) & 2;
      v2 = v13;
      if ( (v11 & 0x100000) != 0 )
        v2 = v13 | 4;
      break;
    }
    v11 = p_ReturnLength[++v12];
  }
  *MachineTypeAttributes = v2;
  return 0;
}
