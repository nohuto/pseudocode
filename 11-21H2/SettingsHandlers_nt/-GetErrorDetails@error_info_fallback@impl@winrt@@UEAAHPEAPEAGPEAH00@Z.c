/*
 * XREFs of ?GetErrorDetails@error_info_fallback@impl@winrt@@UEAAHPEAPEAGPEAH00@Z @ 0x18012B4E0
 * Callers:
 *     <none>
 * Callees:
 *     WINRT_IMPL_SysAllocString @ 0x180010504 (WINRT_IMPL_SysAllocString.c)
 */

__int64 __fastcall winrt::impl::error_info_fallback::GetErrorDetails(
        winrt::impl::error_info_fallback *this,
        unsigned __int16 **a2,
        int *a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5)
{
  __int64 v6; // rcx
  const OLECHAR *v7; // rcx
  unsigned __int16 *v8; // rax

  *a2 = 0LL;
  *a3 = *((_DWORD *)this + 2);
  *a5 = 0LL;
  v6 = *((_QWORD *)this + 2);
  if ( v6 )
    v7 = *(const OLECHAR **)(v6 + 16);
  else
    v7 = &pszDefault;
  v8 = (unsigned __int16 *)WINRT_IMPL_SysAllocString(v7);
  *a4 = v8;
  return v8 == 0LL ? 0x8007000E : 0;
}
