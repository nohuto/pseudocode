/*
 * XREFs of ?IsRestricted@CAssocHandler@@QEAAHXZ
 * Callers:
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z
 *     ?SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z
 * Callees:
 *     ?_EnsureAppPath@CAssocHandler@@AEAAJXZ
 *     IsProgramAccessEnabled
 */

__int64 __fastcall CAssocHandler::IsRestricted(CAssocHandler *this)
{
  int v1; // edi

  v1 = 0;
  if ( !*((_BYTE *)this + 248) )
  {
    *((_BYTE *)this + 248) = 1;
    if ( (int)CAssocHandler::_EnsureAppPath(this) >= 0 )
    {
      LOBYTE(v1) = (unsigned int)IsProgramAccessEnabled(*((LPCWSTR *)this + 27)) == 0;
    }
    *((_DWORD *)this + 63) = v1;
  }
  return *((unsigned int *)this + 63);
}
