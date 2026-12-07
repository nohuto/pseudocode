/*
 * XREFs of RIMPopulateExtendedMouseDeviceProperties
 * Callers:
 *     RIMCreateDev
 * Callees:
 *     ?ReadDevicePropertyFromRegistry@@YA_NPEBGPEAX1JPEAJ@Z
 *     ?RtlUnicodeStringCatString@@YAJPEAU_UNICODE_STRING@@PEBG@Z
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMRegOpenDeviceInstanceKey
 *     RIMRegOpenKey
 *     RtlUnicodeStringValidateDestWorker
 */

char __fastcall RIMPopulateExtendedMouseDeviceProperties(__int64 a1, __int64 a2, __int64 a3)
{
  HANDLE v4; // rdi
  void *v5; // rbx
  HANDLE v6; // rax
  int v7; // r9d
  size_t v8; // rcx
  const WCHAR *v9; // r8
  wchar_t *v10; // r10
  __int64 v11; // rdx
  __int16 v12; // ax
  int *v14; // [rsp+28h] [rbp-E0h]
  ULONG v15; // [rsp+30h] [rbp-D8h]
  size_t pcchDest; // [rsp+38h] [rbp-D0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C8h] BYREF
  wchar_t *ppszDest; // [rsp+50h] [rbp-B8h] BYREF
  char v19; // [rsp+58h] [rbp-B0h] BYREF

  if ( (*(_DWORD *)(a1 + 184) & 0x2000) != 0 )
  {
    LODWORD(pcchDest) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 282);
  }
  v4 = RIMRegOpenDeviceInstanceKey((UNICODE_STRING *)a1, a2, a3);
  *(_QWORD *)&DestinationString.Length = 45875200LL;
  ppszDest = 0LL;
  DestinationString.Buffer = (PWCH)&v19;
  pcchDest = 0LL;
  v5 = 0LL;
  LODWORD(v6) = RtlUnicodeStringValidateDestWorker(
                  &DestinationString,
                  &ppszDest,
                  &pcchDest,
                  0LL,
                  (const size_t)v14,
                  v15);
  v7 = (int)v6;
  if ( (int)v6 >= 0 )
  {
    v8 = pcchDest;
    v9 = L"\\Registry\\Machine\\";
    v10 = ppszDest;
    v11 = 0x7FFFLL;
    v7 = 0;
    v12 = 0;
    if ( !pcchDest )
    {
      goto LABEL_23;
    }
    do
    {
      if ( !v11 )
      {
        break;
      }
      if ( !*v9 )
      {
        break;
      }
      *v10++ = *v9++;
      --v11;
      ++v12;
      --v8;
    }
    while ( v8 );
    if ( !v8 && v11 && *v9 )
    {
LABEL_23:
      v7 = -2147483643;
    }
    LOWORD(v6) = 2 * v12;
    DestinationString.Length = (unsigned __int16)v6;
  }
  if ( v7 >= 0 )
  {
    LODWORD(v6) = RtlUnicodeStringCatString(
                    &DestinationString,
                    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows");
    if ( (int)v6 >= 0 )
    {
      v6 = RIMRegOpenKey(&DestinationString);
      v5 = v6;
    }
  }
  if ( v4 || v5 )
  {
    LODWORD(pcchDest) = 0;
    LOBYTE(v6) = ReadDevicePropertyFromRegistry(L"ForceVirtualDesktop", v4, v5, 0, (int *)&pcchDest);
    if ( (_BYTE)v6 )
    {
      LODWORD(v6) = ((_DWORD)pcchDest != 0) | *(_DWORD *)(a1 + 904) & 0xFFFFFFFE;
      *(_DWORD *)(a1 + 904) = (_DWORD)v6;
    }
    if ( v4 )
    {
      LOBYTE(v6) = ZwClose(v4);
    }
    if ( v5 )
    {
      LOBYTE(v6) = ZwClose(v5);
    }
  }
  return (char)v6;
}
