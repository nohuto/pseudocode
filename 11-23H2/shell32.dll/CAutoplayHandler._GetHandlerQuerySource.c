/*
 * XREFs of ?_GetHandlerQuerySource@CAutoplayHandler@@AEAAJPEAPEAUIQuerySource@@PEAPEAUHKEY__@@@Z
 * Callers:
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z
 *     ?QueryDynamicInfo@CAutoplayHandler@@UEAAJPEBGKPEAPEAGPEAH@Z
 * Callees:
 *     ?_GetHandlerQuerySourceEx@CAutoplayHandler@@AEAAJPEAUHKEY__@@PEAPEAUIQuerySource@@@Z
 */

__int64 __fastcall CAutoplayHandler::_GetHandlerQuerySource(CAutoplayHandler *this, struct IQuerySource **a2, HKEY *a3)
{
  __int64 result; // rax

  result = CAutoplayHandler::_GetHandlerQuerySourceEx(this, -2147483647LL, a2);
  if ( (int)result < 0 )
  {
    result = CAutoplayHandler::_GetHandlerQuerySourceEx(this, -2147483646LL, a2);
    if ( (int)result >= 0 && a3 )
    {
      *a3 = HKEY_LOCAL_MACHINE;
    }
  }
  else
  {
    *((_DWORD *)this + 53) = 1;
    if ( a3 )
    {
      *a3 = HKEY_CURRENT_USER;
    }
  }
  return result;
}
