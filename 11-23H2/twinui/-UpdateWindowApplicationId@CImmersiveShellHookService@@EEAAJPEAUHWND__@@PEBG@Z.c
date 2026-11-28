/*
 * XREFs of ?UpdateWindowApplicationId@CImmersiveShellHookService@@EEAAJPEAUHWND__@@PEBG@Z @ 0x18008A2A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::UpdateWindowApplicationId(
        CImmersiveShellHookService *this,
        HWND a2,
        const WCHAR *a3)
{
  HRESULT v5; // ebx
  LPWSTR ppwsz; // [rsp+58h] [rbp+20h] BYREF

  v5 = SHStrDupW(a3, &ppwsz);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HWND, LPWSTR))(**((_QWORD **)this + 32) + 48LL))(
           *((_QWORD *)this + 32),
           *((unsigned int *)this + 56),
           a2,
           ppwsz);
    if ( v5 < 0 )
      CoTaskMemFree(ppwsz);
  }
  return (unsigned int)v5;
}
