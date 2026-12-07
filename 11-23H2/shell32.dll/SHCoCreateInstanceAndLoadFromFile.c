/*
 * XREFs of ?SHCoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z
 * Callers:
 *     ?_GetTargetPath@CFolderShortcut@@AEAAJPEAGK@Z
 *     ?GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z
 *     GetPathFromLinkFile
 * Callees:
 *     ?_AndLoadFromFile@@YAJPEAUIUnknown@@PEBGKAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SHCoCreateInstanceAndLoadFromFile(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        __int64 a3,
        const struct _GUID *a4,
        void **a5)
{
  int Instance; // ebx
  __int64 v7; // r8
  struct IUnknown *v9; // [rsp+30h] [rbp-18h] BYREF

  *a5 = 0LL;
  Instance = SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, (void **)&v9);
  if ( Instance >= 0 )
  {
    Instance = _AndLoadFromFile(v9, a2, v7, &GUID_000214f9_0000_0000_c000_000000000046, a5);
    ((void (__fastcall *)(struct IUnknown *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)Instance;
}
