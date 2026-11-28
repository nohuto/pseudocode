/*
 * XREFs of QueryProcessMachine @ 0x180002060
 * Callers:
 *     GetProcessInformation @ 0x180071A80 (GetProcessInformation.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     __chkstk_1 @ 0x1800C6033 (__chkstk_1.c)
 */

__int64 __fastcall QueryProcessMachine(__int64 a1, _QWORD *a2)
{
  ULONG *p_ReturnLength; // rbx
  NTSTATUS v4; // edx
  ULONG v5; // ecx
  __int64 v6; // r8
  __int64 v7; // r9
  __int16 v8; // r8
  int v9; // eax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  void *v13; // rsp
  void *v14; // rsp
  ULONG ReturnLength; // [rsp+30h] [rbp+0h] BYREF
  __int64 v16; // [rsp+38h] [rbp+8h]
  __int64 InputBuffer; // [rsp+40h] [rbp+10h] BYREF
  _BYTE SystemInformation[24]; // [rsp+48h] [rbp+18h] BYREF

  InputBuffer = a1;
  LOWORD(v16) = 0;
  p_ReturnLength = (ULONG *)SystemInformation;
  ReturnLength = 20;
  v4 = NtQuerySystemInformationEx(
         SystemSupportedProcessorArchitectures2,
         &InputBuffer,
         8u,
         SystemInformation,
         0x14u,
         &ReturnLength);
  if ( v4 == -1073741789 )
  {
    v11 = ReturnLength + 15LL;
    if ( v11 <= ReturnLength )
      v11 = 0xFFFFFFFFFFFFFF0LL;
    v12 = v11 & 0xFFFFFFFFFFFFFFF0uLL;
    v13 = alloca(v12);
    v14 = alloca(v12);
    p_ReturnLength = &ReturnLength;
    v4 = NtQuerySystemInformationEx(
           SystemSupportedProcessorArchitectures2,
           &InputBuffer,
           8u,
           &ReturnLength,
           ReturnLength,
           &ReturnLength);
  }
  if ( v4 >= 0 )
  {
    v5 = *p_ReturnLength;
    LODWORD(v6) = 0;
    if ( !(unsigned __int16)*p_ReturnLength )
      return (unsigned int)-1073741816;
    v7 = 0LL;
    while ( (v5 & 0x80000) == 0 )
    {
      v6 = (unsigned int)(v6 + 1);
      v7 = (unsigned int)v6;
      v5 = p_ReturnLength[v6];
      if ( !(_WORD)v5 )
        return (unsigned int)-1073741816;
    }
    v8 = p_ReturnLength[v7];
    LOWORD(v16) = v8;
    v9 = 0;
    if ( (v5 & 0x10000) != 0 )
      v9 = 2;
    HIDWORD(v16) = v9;
    if ( (v5 & 0x20000) != 0 )
    {
      v9 |= 1u;
      HIDWORD(v16) = v9;
    }
    if ( (v5 & 0x100000) != 0 )
      HIDWORD(v16) = v9 | 4;
    if ( v8 )
      *a2 = v16;
    else
      return (unsigned int)-1073741816;
  }
  return (unsigned int)v4;
}
