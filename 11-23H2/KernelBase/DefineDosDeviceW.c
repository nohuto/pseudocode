/*
 * XREFs of DefineDosDeviceW @ 0x180177530
 * Callers:
 *     <none>
 * Callees:
 *     GetProcAddressForCaller @ 0x180011D50 (GetProcAddressForCaller.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     FreeLibrary @ 0x18003E770 (FreeLibrary.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     CsrBasepDefineDosDevice @ 0x18017AB44 (CsrBasepDefineDosDevice.c)
 */

BOOL __stdcall DefineDosDeviceW(DWORD dwFlags, LPCWSTR lpDeviceName, LPCWSTR lpTargetPath)
{
  char v5; // r14
  NTSTATUS inited; // eax
  NTSTATUS v7; // ecx
  int v8; // esi
  unsigned int v9; // ecx
  NTSTATUS v10; // eax
  NTSTATUS v11; // ecx
  HMODULE v12; // rbx
  USHORT Length; // cx
  bool v14; // zf
  void (__fastcall *ProcAddressForCaller)(__int64, int *, __int64, __int64, int *); // rax
  ULONG LoadFlags; // [rsp+30h] [rbp-29h] BYREF
  int v18; // [rsp+34h] [rbp-25h] BYREF
  PVOID BaseAddress; // [rsp+38h] [rbp-21h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+40h] [rbp-19h] BYREF
  _UNICODE_STRING Name; // [rsp+50h] [rbp-9h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp+7h] BYREF
  int v23; // [rsp+70h] [rbp+17h] BYREF
  __int64 v24; // [rsp+74h] [rbp+1Bh]
  int v25; // [rsp+7Ch] [rbp+23h]
  __int16 v26; // [rsp+80h] [rbp+27h]
  PVOID *retaddr; // [rsp+B8h] [rbp+5Fh]

  v18 = 8;
  v5 = *(_BYTE *)(BaseStaticServerData + 2508);
  if ( (dwFlags & 0xFFFFFFE0) != 0
    || (dwFlags & 6) == 4
    || !lpTargetPath && (dwFlags & 0x12) == 0
    || (dwFlags & 0x10) != 0 && (!lpDeviceName || lpTargetPath || (dwFlags & 0xD) != 0 || !v5) )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, lpDeviceName);
  if ( inited < 0 )
    goto LABEL_11;
  if ( !lpTargetPath )
  {
    RtlInitUnicodeString(&NtPathName, 0LL);
    goto LABEL_20;
  }
  if ( (dwFlags & 1) == 0 )
  {
    if ( !RtlDosPathNameToNtPathName_U(lpTargetPath, &NtPathName, 0LL, 0LL) )
    {
      v7 = -1073741773;
      goto LABEL_12;
    }
LABEL_20:
    v8 = CsrBasepDefineDosDevice(dwFlags, &DestinationString, &NtPathName);
    if ( NtPathName.Length && (dwFlags & 1) == 0 )
      RtlFreeUnicodeString(&NtPathName);
    if ( v8 < 0 )
    {
      v7 = v8;
      goto LABEL_12;
    }
    if ( (dwFlags & 8) != 0 )
      return 1;
    if ( DestinationString.Length != 4 )
      return 1;
    if ( DestinationString.Buffer[1] != 58 )
      return 1;
    v9 = RtlUpcaseUnicodeChar(*DestinationString.Buffer) - 65;
    if ( v9 >= 0x1A || v5 )
      return 1;
    v23 = 20;
    v24 = 2LL;
    v26 = 2;
    v25 = 1 << v9;
    v10 = RtlInitUnicodeStringEx(&Name, L"USER32.DLL");
    if ( v10 >= 0 )
    {
      Length = Name.Length;
      if ( !Name.Length )
        goto LABEL_36;
      do
      {
        if ( Name.Buffer[((unsigned __int64)Length >> 1) - 1] != 32 )
          break;
        v14 = Length == 2;
        Length -= 2;
        Name.Length = Length;
      }
      while ( !v14 );
      if ( !Length )
      {
LABEL_36:
        v11 = -1073741811;
        goto LABEL_31;
      }
      BaseAddress = 0LL;
      LoadFlags = 0;
      v10 = LdrLoadDll((PWSTR)1, &LoadFlags, &Name, &BaseAddress);
      if ( v10 >= 0 )
      {
        v12 = (HMODULE)BaseAddress;
        if ( BaseAddress )
        {
          ProcAddressForCaller = (void (__fastcall *)(__int64, int *, __int64, __int64, int *))GetProcAddressForCaller(
                                                                                                 BaseAddress,
                                                                                                 "BroadcastSystemMessageW",
                                                                                                 retaddr);
          if ( ProcAddressForCaller )
            ProcAddressForCaller(104LL, &v18, 537LL, 2 * (dwFlags & 2 | 0x4000LL), &v23);
        }
        goto LABEL_41;
      }
    }
    v11 = v10;
LABEL_31:
    BaseSetLastNTError(v11);
    v12 = 0LL;
LABEL_41:
    FreeLibrary(v12);
    return 1;
  }
  inited = RtlInitUnicodeStringEx(&NtPathName, lpTargetPath);
  if ( inited >= 0 )
    goto LABEL_20;
LABEL_11:
  v7 = inited;
LABEL_12:
  BaseSetLastNTError(v7);
  return 0;
}
