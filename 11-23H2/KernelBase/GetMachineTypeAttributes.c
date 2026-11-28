/*
 * XREFs of GetMachineTypeAttributes @ 0x180087AD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     __chkstk_1 @ 0x1800EBBE3 (__chkstk_1.c)
 */

HRESULT __cdecl GetMachineTypeAttributes(USHORT Machine, MACHINE_ATTRIBUTES *MachineTypeAttributes)
{
  MACHINE_ATTRIBUTES v2; // ebx
  int v3; // r14d
  ULONG *p_ReturnLength; // rdi
  NTSTATUS v6; // eax
  ULONG v7; // r8d
  int v8; // ecx
  int v10; // edx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  void *v13; // rsp
  void *v14; // rsp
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
    v11 = ReturnLength + 15LL;
    if ( v11 <= ReturnLength )
      v11 = 0xFFFFFFFFFFFFFF0LL;
    v12 = v11 & 0xFFFFFFFFFFFFFFF0uLL;
    v13 = alloca(v12);
    v14 = alloca(v12);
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
  v7 = *p_ReturnLength;
  v8 = 0;
  while ( (_WORD)v7 )
  {
    if ( (unsigned __int16)v7 == v3 )
    {
      v10 = (v7 >> 15) & 2 | 1;
      if ( (v7 & 0x20000) == 0 )
        v10 = (v7 >> 15) & 2;
      v2 = v10;
      if ( (v7 & 0x100000) != 0 )
        v2 = v10 | 4;
      break;
    }
    v7 = p_ReturnLength[++v8];
  }
  *MachineTypeAttributes = v2;
  return 0;
}
