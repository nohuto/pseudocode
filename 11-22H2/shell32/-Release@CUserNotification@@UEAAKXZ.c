/*
 * XREFs of ?Release@CUserNotification@@UEAAKXZ @ 0x18048B390
 * Callers:
 *     ?Release@CUserNotification@@W7EAAKXZ @ 0x180176530 (-Release@CUserNotification@@W7EAAKXZ.c)
 *     CUserNotification_CreateInstance @ 0x18048B860 (CUserNotification_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CUserNotification@@AEAA@XZ @ 0x18048B284 (--1CUserNotification@@AEAA@XZ.c)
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
