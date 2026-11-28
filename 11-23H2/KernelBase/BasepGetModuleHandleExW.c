/*
 * XREFs of BasepGetModuleHandleExW @ 0x180068C8C
 * Callers:
 *     GetModuleHandleExA @ 0x180068B80 (GetModuleHandleExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

_BOOL8 __fastcall BasepGetModuleHandleExW(char a1, void *a2, _QWORD *a3)
{
  int v5; // ebx
  PVOID v6; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  PVOID DllHandle; // [rsp+50h] [rbp+18h] BYREF

  if ( (a1 & 4) != 0 )
  {
    v6 = RtlPcToFileHeader(a2, &DllHandle);
    DllHandle = v6;
    if ( !v6 )
    {
      v5 = -1073741515;
      goto LABEL_14;
    }
    v5 = 0;
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, (PCWSTR)a2);
    v5 = LdrGetDllHandle(0LL, 0LL, &DestinationString, &DllHandle);
    if ( v5 < 0 )
      goto LABEL_6;
    v6 = DllHandle;
  }
  if ( (a1 & 2) != 0 )
    goto LABEL_8;
  v5 = LdrAddRefDll(a1 & 1, v6);
LABEL_6:
  if ( v5 >= 0 )
  {
    v6 = DllHandle;
    goto LABEL_8;
  }
LABEL_14:
  BaseSetLastNTError(v5);
  v6 = 0LL;
LABEL_8:
  if ( a3 )
    *a3 = v6;
  return v5 >= 0;
}
