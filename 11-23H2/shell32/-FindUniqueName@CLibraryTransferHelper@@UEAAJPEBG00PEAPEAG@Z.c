/*
 * XREFs of ?FindUniqueName@CLibraryTransferHelper@@UEAAJPEBG00PEAPEAG@Z @ 0x1805A07C0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CLibraryTransferHelper::FindUniqueName(
        CLibraryTransferHelper *this,
        char *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  __int64 result; // rax
  const WCHAR *ExtensionW; // rax
  const WCHAR *v9; // rbx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-248h] BYREF

  if ( a3 && *a3 )
    return (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 2) + 48LL))(*((_QWORD *)this + 2), a2);
  result = StringCchCopyW((char *)pszPath, 260LL, a2);
  if ( (int)result >= 0 )
  {
    ExtensionW = PathFindExtensionW(pszPath);
    v9 = ExtensionW;
    if ( ExtensionW )
    {
      if ( !StrCmpICW(ExtensionW, L".library-ms") )
        *v9 = 0;
    }
    return (*(__int64 (__fastcall **)(_QWORD, WCHAR *, const WCHAR *, const unsigned __int16 *, unsigned __int16 **))(**((_QWORD **)this + 2) + 48LL))(
             *((_QWORD *)this + 2),
             pszPath,
             L".library-ms",
             a4,
             a5);
  }
  return result;
}
