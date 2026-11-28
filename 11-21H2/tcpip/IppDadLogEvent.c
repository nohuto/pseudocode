/*
 * XREFs of IppDadLogEvent @ 0x1C017DD60
 * Callers:
 *     IppNotifyDadWorker @ 0x1C017E8D0 (IppNotifyDadWorker.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1C00C66E0 (__report_rangecheckfailure.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 */

void __fastcall IppDadLogEvent(const struct in_addr *a1, int a2, ULONG a3, _BYTE *a4, unsigned int a5, int a6)
{
  char v6; // bl
  NTSTATUS v8; // eax
  unsigned int v9; // r11d
  __int64 v10; // r9
  __int16 v11; // r8
  unsigned int v12; // edi
  unsigned __int16 *ErrorLogEntry; // rax
  unsigned __int16 *v14; // rbx
  ULONG AddressStringLength[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR AddressString[72]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD Src[96]; // [rsp+D0h] [rbp-30h] BYREF

  v6 = 4;
  AddressStringLength[0] = 65;
  if ( a2 == 4 )
    v8 = RtlIpv4AddressToStringExW(a1, 0, AddressString, AddressStringLength);
  else
    v8 = RtlIpv6AddressToStringExW((const struct in6_addr *)a1, a3, 0, AddressString, AddressStringLength);
  if ( v8 >= 0 )
  {
    v6 = AddressStringLength[0];
  }
  else
  {
    wcscpy((wchar_t *)AddressString, L"???");
    AddressStringLength[0] = 4;
  }
  if ( a5 )
  {
    v9 = 0;
    do
    {
      v10 = 3 * v9;
      v11 = *a4 & 0xF;
      Src[v10] = (*a4 >> 4) + 55 + ((unsigned __int8)(*a4 >> 4) < 0xAu ? 0xFFF9 : 0);
      ++v9;
      ++a4;
      Src[(unsigned int)(v10 + 1)] = v11 + ((unsigned __int8)v11 < 0xAu ? 48 : 55);
      Src[(unsigned int)(v10 + 2)] = 45;
    }
    while ( v9 < a5 );
    v12 = 3 * a5;
    if ( 2 * (unsigned __int64)(3 * a5 - 1) >= 0xC0 )
      _report_rangecheckfailure();
    Src[v12 - 1] = 0;
  }
  else
  {
    v12 = 0;
  }
  ErrorLogEntry = (unsigned __int16 *)IoAllocateErrorLogEntry(IppDeviceObject, 2 * (v6 + (unsigned __int8)v12 + 22));
  v14 = ErrorLogEntry;
  if ( ErrorLogEntry )
  {
    *((_DWORD *)ErrorLogEntry + 3) = a6;
    *((_DWORD *)ErrorLogEntry + 4) = 2;
    *((_DWORD *)ErrorLogEntry + 1) = 2883586;
    ErrorLogEntry[1] = 0;
    memmove(ErrorLogEntry + 22, AddressString, 2LL * AddressStringLength[0]);
    memmove((char *)&v14[AddressStringLength[0]] + v14[3], Src, 2LL * v12);
    IoWriteErrorLogEntry(v14);
  }
}
