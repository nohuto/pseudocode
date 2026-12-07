/*
 * XREFs of LdrResRelease
 * Callers:
 *     <none>
 * Callees:
 *     LdrpTraceLoadMUIDll
 *     LdrRemoveLoadAsDataTable
 *     LdrUnloadAlternateResourceModuleEx
 *     NtUnmapViewOfSection
 *     RtlCultureNameToLCID
 *     RtlGetCurrentServiceSessionId
 *     RtlInitUnicodeString
 */

NTSTATUS LdrResRelease(PVOID DllHandle, PCWSTR CultureNameOrId, ULONG Flags)
{
  _BYTE *v6; // r14
  _BYTE *v7; // rcx
  unsigned __int8 *v8; // rsi
  unsigned __int8 *v9; // rcx
  NTSTATUS v11; // eax
  NTSTATUS v12; // edi
  unsigned __int64 v13; // rdi
  int v14; // [rsp+20h] [rbp-58h] BYREF
  const wchar_t *v15; // [rsp+28h] [rbp-50h]
  int v16; // [rsp+30h] [rbp-48h] BYREF
  const wchar_t *v17; // [rsp+38h] [rbp-40h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF
  DWORD Lcid; // [rsp+80h] [rbp+8h] BYREF
  PVOID BaseModule; // [rsp+98h] [rbp+20h] BYREF

  v14 = 2621478;
  v15 = L"LdrResRelease Enter";
  v16 = 2490404;
  v17 = L"LdrResRelease Exit";
  v6 = (_BYTE *)(&SharedUserData + 901);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v7 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  else
  {
    v7 = (_BYTE *)(&SharedUserData + 901);
  }
  if ( (*v7 & 1) != 0 )
  {
    v8 = (_BYTE *)(&SharedUserData + 900);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v9 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v9 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)&v14, *v9);
  }
  else
  {
    v8 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( !DllHandle )
  {
    return STATUS_INVALID_PARAMETER;
  }
  BaseModule = 0LL;
  if ( (Flags & 0x8800) == 0x8800 )
  {
    return 0;
  }
  if ( (unsigned __int64)CultureNameOrId >= 0x10000 )
  {
    if ( *CultureNameOrId )
    {
      RtlInitUnicodeString(&DestinationString, CultureNameOrId);
      if ( !RtlCultureNameToLCID(&DestinationString, &Lcid) )
      {
        return STATUS_INVALID_PARAMETER;
      }
    }
    else
    {
      Lcid = 0;
    }
    LOWORD(CultureNameOrId) = Lcid;
  }
  if ( (Flags & 0xC00) != 0 )
  {
    v11 = LdrRemoveLoadAsDataTable(DllHandle, &BaseModule, 0LL, Flags);
    v12 = v11;
    if ( v11 < 0 )
    {
      if ( v11 != STATUS_RESOURCE_IN_USE && v11 != STATUS_ENTRYPOINT_NOT_FOUND )
      {
        goto LABEL_30;
      }
      goto LABEL_29;
    }
  }
  else
  {
    BaseModule = DllHandle;
  }
  v13 = (unsigned __int64)BaseModule;
  LdrUnloadAlternateResourceModuleEx(BaseModule, (unsigned __int16)CultureNameOrId);
  if ( (Flags & 0xC00) != 0 && v13 )
  {
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID)(v13 & 0xFFFFFFFFFFFFFFFCuLL));
  }
LABEL_29:
  v12 = 0;
LABEL_30:
  if ( RtlGetCurrentServiceSessionId() )
  {
    v6 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  if ( (*v6 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v8 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)&v16, *v8);
  }
  return v12;
}
