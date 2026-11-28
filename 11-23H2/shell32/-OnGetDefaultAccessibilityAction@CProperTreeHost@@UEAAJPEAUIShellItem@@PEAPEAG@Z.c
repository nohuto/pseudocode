/*
 * XREFs of ?OnGetDefaultAccessibilityAction@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x180526390
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1802566DC (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CProperTreeHost::OnGetDefaultAccessibilityAction(
        CProperTreeHost *this,
        struct IShellItem *a2,
        unsigned __int16 **a3)
{
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  LoadStringW(g_hinst, 0x8006u, Buffer, 260);
  return SHSysAllocString(Buffer, a3);
}
