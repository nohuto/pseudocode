/*
 * XREFs of DefineDosDeviceW @ 0x180006240
 * Callers:
 *     <none>
 * Callees:
 *     CsrBasepDefineDosDevice @ 0x180006378 (CsrBasepDefineDosDevice.c)
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     FreeLibrary @ 0x18008A140 (FreeLibrary.c)
 *     GetProcAddressForCaller @ 0x18008E820 (GetProcAddressForCaller.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

BOOL __stdcall DefineDosDeviceW(DWORD dwFlags, LPCWSTR lpDeviceName, LPCWSTR lpTargetPath)
{
  char v5; // r14
  NTSTATUS inited; // eax
  int v7; // esi
  __int64 v9; // rcx
  unsigned int v10; // ecx
  NTSTATUS v11; // eax
  USHORT Length; // cx
  bool v13; // zf
  HMODULE v14; // rbx
  void (__fastcall *ProcAddressForCaller)(__int64, int *, __int64, __int64, int *); // rax
  __int64 v16; // rcx
  ULONG LoadFlags; // [rsp+30h] [rbp-39h] BYREF
  int v18; // [rsp+34h] [rbp-35h] BYREF
  PVOID BaseAddress; // [rsp+38h] [rbp-31h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+40h] [rbp-29h] BYREF
  _UNICODE_STRING Name; // [rsp+50h] [rbp-19h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-9h] BYREF
  int v23; // [rsp+70h] [rbp+7h] BYREF
  __int64 v24; // [rsp+74h] [rbp+Bh]
  int v25; // [rsp+7Ch] [rbp+13h]
  __int16 v26; // [rsp+80h] [rbp+17h]

  v18 = 8;
  v5 = *(_BYTE *)(BaseStaticServerData + 2508);
  if ( (dwFlags & 0xFFFFFFE0) == 0
    && ((dwFlags & 4) == 0 || (dwFlags & 2) != 0)
    && (lpTargetPath || (dwFlags & 0x12) != 0)
    && ((dwFlags & 0x10) == 0 || lpDeviceName && !lpTargetPath && (dwFlags & 0xD) == 0 && v5) )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, lpDeviceName);
    if ( inited >= 0 )
    {
      if ( !lpTargetPath )
      {
        RtlInitUnicodeString(&NtPathName, 0LL);
        goto LABEL_9;
      }
      if ( (dwFlags & 1) != 0 )
      {
        inited = RtlInitUnicodeStringEx(&NtPathName, lpTargetPath);
        if ( inited < 0 )
          goto LABEL_16;
      }
      else if ( !RtlDosPathNameToNtPathName_U(lpTargetPath, &NtPathName, 0LL, 0LL) )
      {
        v9 = 3221225523LL;
        goto LABEL_28;
      }
LABEL_9:
      v7 = CsrBasepDefineDosDevice(dwFlags, &DestinationString, &NtPathName);
      if ( NtPathName.Length && (dwFlags & 1) == 0 )
        RtlFreeUnicodeString(&NtPathName);
      if ( v7 >= 0 )
      {
        if ( (dwFlags & 8) != 0 )
          return 1;
        if ( DestinationString.Length != 4 )
          return 1;
        if ( DestinationString.Buffer[1] != 58 )
          return 1;
        v10 = RtlUpcaseUnicodeChar(*DestinationString.Buffer) - 65;
        if ( v10 >= 0x1A || v5 )
          return 1;
        v23 = 20;
        v25 = 1 << v10;
        v24 = 2LL;
        v26 = 2;
        v11 = RtlInitUnicodeStringEx(&Name, L"USER32.DLL");
        if ( v11 >= 0 )
        {
          Length = Name.Length;
          if ( !Name.Length )
            goto LABEL_45;
          do
          {
            if ( Name.Buffer[((unsigned __int64)Length >> 1) - 1] != 32 )
              break;
            v13 = Length == 2;
            Length -= 2;
            Name.Length = Length;
          }
          while ( !v13 );
          if ( !Length )
          {
LABEL_45:
            v16 = 3221225485LL;
            goto LABEL_46;
          }
          BaseAddress = 0LL;
          LoadFlags = 0;
          v11 = LdrLoadDll((PWSTR)1, &LoadFlags, &Name, &BaseAddress);
          if ( v11 >= 0 )
          {
            v14 = (HMODULE)BaseAddress;
            if ( BaseAddress )
            {
              ProcAddressForCaller = (void (__fastcall *)(__int64, int *, __int64, __int64, int *))GetProcAddressForCaller(BaseAddress);
              if ( ProcAddressForCaller )
                ProcAddressForCaller(104LL, &v18, 537LL, 2 * (dwFlags & 2 | 0x4000LL), &v23);
            }
            goto LABEL_43;
          }
        }
        v16 = (unsigned int)v11;
LABEL_46:
        BaseSetLastNTError(v16);
        v14 = 0LL;
LABEL_43:
        FreeLibrary(v14);
        return 1;
      }
      v9 = (unsigned int)v7;
      goto LABEL_28;
    }
LABEL_16:
    v9 = (unsigned int)inited;
LABEL_28:
    BaseSetLastNTError(v9);
    return 0;
  }
  RtlSetLastWin32Error(0x57u);
  return 0;
}
