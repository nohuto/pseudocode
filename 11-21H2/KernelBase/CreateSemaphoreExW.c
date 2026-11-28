/*
 * XREFs of CreateSemaphoreExW @ 0x1800525A0
 * Callers:
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x180017040 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z.c)
 *     CreateSemaphoreW @ 0x18007E420 (CreateSemaphoreW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180052B20 (BaseFormatObjectAttributes.c)
 */

HANDLE __stdcall CreateSemaphoreExW(
        LPSECURITY_ATTRIBUTES lpSemaphoreAttributes,
        LONG lInitialCount,
        LONG lMaximumCount,
        LPCWSTR lpName,
        DWORD dwFlags,
        DWORD dwDesiredAccess)
{
  _UNICODE_STRING *p_DestinationString; // r8
  NTSTATUS v10; // eax
  ULONG v11; // ecx
  NTSTATUS v13; // ecx
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-58h] BYREF
  HANDLE SemaphoreHandle; // [rsp+38h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v17[48]; // [rsp+50h] [rbp-38h] BYREF

  if ( dwFlags )
  {
    v13 = -1073741581;
    goto LABEL_12;
  }
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    p_DestinationString = &DestinationString;
  }
  else
  {
    p_DestinationString = 0LL;
  }
  v10 = BaseFormatObjectAttributes(v17, lpSemaphoreAttributes, p_DestinationString, &ObjectAttributes);
  if ( v10 < 0
    || (v10 = NtCreateSemaphore(&SemaphoreHandle, dwDesiredAccess, ObjectAttributes, lInitialCount, lMaximumCount),
        v10 < 0) )
  {
    v13 = v10;
LABEL_12:
    BaseSetLastNTError(v13);
    return 0LL;
  }
  if ( v10 == 0x40000000 )
    v11 = 183;
  else
    v11 = 0;
  RtlSetLastWin32Error(v11);
  return SemaphoreHandle;
}
