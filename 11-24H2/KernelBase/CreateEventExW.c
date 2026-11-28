/*
 * XREFs of CreateEventExW @ 0x180067DA0
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180028D64 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     WerpLaunchAeDebug @ 0x18008D64C (WerpLaunchAeDebug.c)
 *     BaseCopyStream @ 0x1800D5294 (BaseCopyStream.c)
 *     ?on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z @ 0x18017E290 (-on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BaseGetNamedObjectDirectory @ 0x180068810 (BaseGetNamedObjectDirectory.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HANDLE __stdcall CreateEventExW(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        LPCWSTR lpName,
        DWORD dwFlags,
        DWORD dwDesiredAccess)
{
  _OBJECT_ATTRIBUTES *v4; // rdi
  char v6; // si
  int NamedObjectDirectory; // eax
  ULONG v9; // ecx
  LPVOID v11; // rdx
  bool bInheritHandle; // cf
  LPVOID lpSecurityDescriptor; // r15
  int v14; // ebx
  __int64 v15; // [rsp+30h] [rbp-50h] BYREF
  HANDLE EventHandle; // [rsp+38h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  __int128 v18; // [rsp+50h] [rbp-30h] BYREF
  __int128 v19; // [rsp+60h] [rbp-20h]
  LPVOID v20; // [rsp+70h] [rbp-10h]
  __int64 v21; // [rsp+78h] [rbp-8h]

  v4 = 0LL;
  v20 = 0LL;
  LODWORD(v21) = 0;
  EventHandle = 0LL;
  v6 = dwFlags;
  v18 = 0LL;
  v19 = 0LL;
  DestinationString = 0LL;
  if ( (dwFlags & 0xFFFFFFFC) != 0 )
  {
    BaseSetLastNTError(-1073741583);
    return 0LL;
  }
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    v15 = 0LL;
    if ( lpEventAttributes )
    {
      lpSecurityDescriptor = lpEventAttributes->lpSecurityDescriptor;
      v14 = lpEventAttributes->bInheritHandle ? 2 : 0;
    }
    else
    {
      v14 = 0;
      lpSecurityDescriptor = 0LL;
    }
    NamedObjectDirectory = BaseGetNamedObjectDirectory(&v15);
    if ( NamedObjectDirectory < 0 )
      goto LABEL_16;
    *((_QWORD *)&v18 + 1) = v15;
    *(_QWORD *)&v19 = &DestinationString;
    DWORD2(v19) = v14 | 0x80;
    v20 = lpSecurityDescriptor;
  }
  else
  {
    if ( !lpEventAttributes )
      goto LABEL_4;
    v11 = lpEventAttributes->lpSecurityDescriptor;
    bInheritHandle = lpEventAttributes->bInheritHandle;
    *((_QWORD *)&v18 + 1) = 0LL;
    *(_QWORD *)&v19 = 0LL;
    v20 = v11;
    DWORD2(v19) = bInheritHandle ? 2 : 0;
  }
  v21 = 0LL;
  LODWORD(v18) = 48;
  if ( pfnAdjustObjectAttributesForPrivateNamespace )
    pfnAdjustObjectAttributesForPrivateNamespace(&v18);
  v4 = (_OBJECT_ATTRIBUTES *)&v18;
LABEL_4:
  NamedObjectDirectory = NtCreateEvent(&EventHandle, dwDesiredAccess, v4, (EVENT_TYPE)((v6 & 1) == 0), (v6 & 2) != 0);
  if ( NamedObjectDirectory < 0 )
  {
LABEL_16:
    BaseSetLastNTError(NamedObjectDirectory);
    return 0LL;
  }
  if ( NamedObjectDirectory == 0x40000000 )
    v9 = 183;
  else
    v9 = 0;
  RtlSetLastWin32Error(v9);
  return EventHandle;
}
