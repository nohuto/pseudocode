/*
 * XREFs of CreateEventW @ 0x180043F80
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180009B3C (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     GetCurrentNlsCache @ 0x180039910 (GetCurrentNlsCache.c)
 *     NlsCheckStaleCache @ 0x180039B10 (NlsCheckStaleCache.c)
 *     BasepCopyFileExW @ 0x18004D3E0 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x18004FFF4 (BaseCopyStream.c)
 *     WerpLaunchAeDebug @ 0x1801696F8 (WerpLaunchAeDebug.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180044DC0 (BaseFormatObjectAttributes.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

HANDLE __stdcall CreateEventW(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        BOOL bManualReset,
        BOOL bInitialState,
        LPCWSTR lpName)
{
  void *v4; // rbx
  _BOOL8 v7; // rsi
  _OBJECT_ATTRIBUTES *v8; // r8
  int v9; // eax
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
  v7 = bManualReset;
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    v9 = BaseFormatObjectAttributes(&v17, lpEventAttributes, &DestinationString, &ObjectAttributes);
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
  v9 = NtCreateEvent(&EventHandle, 0x1F0003u, v8, (EVENT_TYPE)!v7, bInitialState);
  if ( v9 < 0 )
    goto LABEL_15;
  if ( v9 == 0x40000000 )
    v10 = 183;
  else
    v10 = 0;
  RtlSetLastWin32Error(v10);
  return EventHandle;
}
