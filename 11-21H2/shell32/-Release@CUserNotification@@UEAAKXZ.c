/*
 * XREFs of ?Release@CUserNotification@@UEAAKXZ @ 0x180406420
 * Callers:
 *     ?Release@CUserNotification@@W7EAAKXZ @ 0x1801411E0 (-Release@CUserNotification@@W7EAAKXZ.c)
 *     CUserNotification_CreateInstance @ 0x180406E30 (CUserNotification_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CUserNotification@@AEAA@XZ @ 0x180406314 (--1CUserNotification@@AEAA@XZ.c)
 */

__int64 __fastcall CUserNotification::Release(CUserNotification *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CUserNotification::~CUserNotification(this);
    operator delete(this);
  }
  return v2;
}
