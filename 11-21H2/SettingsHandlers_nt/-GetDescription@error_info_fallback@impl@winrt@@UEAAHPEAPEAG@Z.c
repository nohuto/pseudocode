/*
 * XREFs of ?GetDescription@error_info_fallback@impl@winrt@@UEAAHPEAPEAG@Z @ 0x18012B490
 * Callers:
 *     <none>
 * Callees:
 *     WINRT_IMPL_SysAllocString @ 0x180010504 (WINRT_IMPL_SysAllocString.c)
 */

__int64 __fastcall winrt::impl::error_info_fallback::GetDescription(
        winrt::impl::error_info_fallback *this,
        unsigned __int16 **a2)
{
  __int64 v2; // rcx
  const OLECHAR *v4; // rcx
  unsigned __int16 *v5; // rax

  v2 = *((_QWORD *)this + 3);
  if ( v2 )
    v4 = *(const OLECHAR **)(v2 + 16);
  else
    v4 = &pszDefault;
  v5 = (unsigned __int16 *)WINRT_IMPL_SysAllocString(v4);
  *a2 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
