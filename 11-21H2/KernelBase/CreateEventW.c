/*
 * XREFs of CreateEventW @ 0x180062180
 * Callers:
 *     BaseCopyStream @ 0x18001E5FC (BaseCopyStream.c)
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18002D900 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     GetLocaleInfoHelper @ 0x18004E6C0 (GetLocaleInfoHelper.c)
 *     GetUserDefaultLCID @ 0x180050BB0 (GetUserDefaultLCID.c)
 *     GetCurrentNlsCache @ 0x180050DC0 (GetCurrentNlsCache.c)
 *     NlsCheckStaleCache @ 0x1800513CC (NlsCheckStaleCache.c)
 *     BasepCopyFileExW @ 0x180063440 (BasepCopyFileExW.c)
 *     WerpLaunchAeDebug @ 0x18013AB64 (WerpLaunchAeDebug.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180052B20 (BaseFormatObjectAttributes.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

HANDLE __stdcall CreateEventW(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        BOOL bManualReset,
        BOOL bInitialState,
        LPCWSTR lpName)
{
  void *v4; // rbx
  _OBJECT_ATTRIBUTES *v8; // r8
  NTSTATUS v9; // eax
  ULONG v10; // ecx
  LPVOID lpSecurityDescriptor; // rdx
  int v13; // ecx
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-50h] BYREF
  HANDLE EventHandle; // [rsp+38h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  int v17; // [rsp+50h] [rbp-30h] BYREF
  __int64 v18; // [rsp+58h] [rbp-28h]
  __int64 v19; // [rsp+60h] [rbp-20h]
  int v20; // [rsp+68h] [rbp-18h]
  LPVOID v21; // [rsp+70h] [rbp-10h]
  __int64 v22; // [rsp+78h] [rbp-8h]

  v4 = 0LL;
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    v9 = BaseFormatObjectAttributes(
           (__int64)&v17,
           (__int64)lpEventAttributes,
           (__int64)&DestinationString,
           &ObjectAttributes);
    if ( v9 < 0 )
    {
LABEL_15:
      BaseSetLastNTError(v9);
      return v4;
    }
    v8 = ObjectAttributes;
  }
  else if ( lpEventAttributes )
  {
    lpSecurityDescriptor = lpEventAttributes->lpSecurityDescriptor;
    v13 = -lpEventAttributes->bInheritHandle;
    v17 = 48;
    v18 = 0LL;
    v20 = v13 & 2;
    v19 = 0LL;
    v21 = lpSecurityDescriptor;
    v22 = 0LL;
    if ( pfnAdjustObjectAttributesForPrivateNamespace )
      pfnAdjustObjectAttributesForPrivateNamespace(&v17);
    v8 = (_OBJECT_ATTRIBUTES *)&v17;
  }
  else
  {
    v8 = 0LL;
  }
  v9 = NtCreateEvent(&EventHandle, 0x1F0003u, v8, (EVENT_TYPE)!bManualReset, bInitialState);
  if ( v9 < 0 )
    goto LABEL_15;
  if ( v9 == 0x40000000 )
    v10 = 183;
  else
    v10 = 0;
  RtlSetLastWin32Error(v10);
  return EventHandle;
}
