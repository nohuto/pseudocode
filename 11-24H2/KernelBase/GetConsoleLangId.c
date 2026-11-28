/*
 * XREFs of GetConsoleLangId @ 0x18003B704
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x18003AFD0 (_KernelBaseBaseDllInitialize.c)
 *     SetTEBLangID @ 0x1800C0470 (SetTEBLangID.c)
 * Callees:
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall GetConsoleLangId(_WORD *a1)
{
  HANDLE ConsoleHandle; // rdi
  int v3; // eax
  __int64 result; // rax
  _IO_STATUS_BLOCK v5[2]; // [rsp+50h] [rbp-B0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-90h] BYREF
  __int64 InputBuffer; // [rsp+80h] [rbp-80h] BYREF
  int v8; // [rsp+88h] [rbp-78h]
  int v9; // [rsp+8Ch] [rbp-74h]
  int v10; // [rsp+90h] [rbp-70h]
  _IO_STATUS_BLOCK *v11; // [rsp+98h] [rbp-68h]
  int v12; // [rsp+A0h] [rbp-60h]
  ULONG_PTR *p_Information; // [rsp+A8h] [rbp-58h]

  memset(v5, 0, sizeof(v5));
  ConsoleHandle = NtCurrentPeb()->ProcessParameters->ConsoleHandle;
  memset_0(&InputBuffer, 0, 0xC0uLL);
  IoStatusBlock = 0LL;
  if ( (__int64)ConsoleHandle <= 0 )
  {
    v3 = -1073741816;
    goto LABEL_3;
  }
  InputBuffer = 0LL;
  v11 = v5;
  p_Information = &v5[0].Information;
  v12 = 2;
  v5[0].Pointer = (PVOID)0x201000008LL;
  v10 = 10;
  v8 = 1;
  v9 = 1;
  v3 = NtDeviceIoControlFile(ConsoleHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x500016u, &InputBuffer, 0x30u, 0LL, 0);
  if ( v3 < 0 )
  {
LABEL_3:
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v3);
    return 0LL;
  }
  result = 1LL;
  *a1 = v5[0].Information;
  return result;
}
