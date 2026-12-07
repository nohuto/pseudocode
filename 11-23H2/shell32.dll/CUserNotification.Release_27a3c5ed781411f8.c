/*
 * XREFs of ?Release@CUserNotification@@UEAAKXZ
 * Callers:
 *     ?Release@CUserNotification@@W7EAAKXZ
 *     CUserNotification_CreateInstance
 * Callees:
 *     ??1CUserNotification@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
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
