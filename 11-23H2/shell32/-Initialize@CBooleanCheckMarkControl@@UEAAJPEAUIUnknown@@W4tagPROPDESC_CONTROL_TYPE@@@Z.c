/*
 * XREFs of ?Initialize@CBooleanCheckMarkControl@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x1803E3A20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetWindowTheme@CBooleanCheckMarkControl@@UEAAJPEBG0@Z @ 0x1803E3F20 (-SetWindowTheme@CBooleanCheckMarkControl@@UEAAJPEBG0@Z.c)
 */

__int64 __fastcall CBooleanCheckMarkControl::Initialize(CBooleanCheckMarkControl *a1, __int64 a2, int a3)
{
  CBooleanCheckMarkControl::SetWindowTheme(a1, 0LL, 0LL);
  return a3 != 0 ? 0x80004001 : 0;
}
