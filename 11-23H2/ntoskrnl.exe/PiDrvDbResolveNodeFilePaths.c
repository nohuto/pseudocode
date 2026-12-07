/*
 * XREFs of PiDrvDbResolveNodeFilePaths
 * Callers:
 *     PiDrvDbSetupNodeHive
 * Callees:
 *     _SysCtxRegOpenKey
 *     CmIsStateSeparationEnabled
 *     ExpAllocateStringRoutine
 *     PiDrvDbGetNodeSystemRoot
 *     PiDrvDbResolveFilePathKeyValues
 *     RtlCreateUnicodeString
 *     RtlFreeUnicodeString
 *     RtlInitUnicodeString
 *     RtlUnicodeStringPrintf
 *     ZwClose
 */

__int64 __fastcall PiDrvDbResolveNodeFilePaths(__int64 a1, __int64 a2)
{
  char v4; // di
  int v5; // eax
  __int64 v6; // rdx
  int v7; // ebx
  __int64 v9; // rcx
  int NodeSystemRoot; // eax
  const UNICODE_STRING *v11; // r9
  unsigned int v12; // eax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  const UNICODE_STRING *v14; // [rsp+70h] [rbp+30h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp+40h] BYREF

  Handle = 0LL;
  v14 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  v4 = 1;
  if ( (*(_DWORD *)(a1 + 492) & 1) == 0
    || (v5 = SysCtxRegOpenKey(0LL, a2, L"Setup\\ResolveFilePaths", 0, 0x20019u, &Handle), v7 = v5, v5 == -1073741772) )
  {
    v7 = 0;
    goto LABEL_4;
  }
  if ( v5 >= 0 )
  {
    v9 = *(unsigned int *)(a1 + 64);
    if ( (v9 & 1) == 0 && (unsigned __int8)CmIsStateSeparationEnabled(v9, v6) )
    {
      v4 = 3;
    }
    if ( (v9 & 8) != 0 )
    {
      v12 = *(unsigned __int16 *)(a1 + 18) + 38;
      if ( v12 > 0xFFFE )
      {
        v7 = -2147483643;
        goto LABEL_4;
      }
      DestinationString.Length = 0;
      DestinationString.MaximumLength = v12;
      DestinationString.Buffer = (wchar_t *)ExpAllocateStringRoutine(v12);
      if ( DestinationString.Buffer )
      {
        v7 = RtlUnicodeStringPrintf(&DestinationString, L"%ws\\%wZ", L"\\DriverStore\\Nodes", a1 + 16);
        if ( v7 < 0 )
        {
          goto LABEL_4;
        }
        goto LABEL_11;
      }
    }
    else if ( RtlCreateUnicodeString(&DestinationString, L"\\SystemRoot") )
    {
LABEL_11:
      NodeSystemRoot = PiDrvDbGetNodeSystemRoot(a1, &v14);
      v11 = v14;
      if ( NodeSystemRoot < 0 )
      {
        v11 = 0LL;
      }
      v7 = PiDrvDbResolveFilePathKeyValues(a2, v4, &DestinationString, v11);
      goto LABEL_4;
    }
    v7 = -1073741670;
  }
LABEL_4:
  RtlFreeUnicodeString(&DestinationString);
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v7;
}
