/*
 * XREFs of ?Init@CControlPanelEnum@@QEAAJXZ
 * Callers:
 *     ?CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_UpdateWowCache@CControlPanelEnum@@AEAAJXZ
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z
 *     ?CPLD_GetRegModules@@YAJ_NPEAUControlData@@@Z
 *     DPA_Create
 */

__int64 __fastcall CControlPanelEnum::Init(CControlPanelEnum *this)
{
  HDPA v2; // rax
  __int64 result; // rax

  v2 = DPA_Create(32);
  *((_QWORD *)this + 21) = v2;
  if ( !v2 )
  {
    return 2147942414LL;
  }
  if ( !(unsigned int)CPLD_GetModules((CControlPanelEnum *)((char *)this + 80)) )
  {
    return 2147500037LL;
  }
  result = CPLD_GetRegModules(0, (CControlPanelEnum *)((char *)this + 80));
  if ( (int)result >= 0 && (*((_DWORD *)this + 5) & 0x2000) == 0 )
  {
    return CControlPanelEnum::_UpdateWowCache(this);
  }
  return result;
}
