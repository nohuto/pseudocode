/*
 * XREFs of ?SignalDone@CEventResult@@QEAAXJ@Z
 * Callers:
 *     ?_DestroyView@CDefView@@AEAAJH@Z
 *     ?_StopCollection@CDefView@@AEAAXXZ
 *     ?AddItem@CEnumLock@@QEAAJPEAU_ITEMID_CHILD@@@Z
 *     ?SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z
 *     ?v_RunTask@CCheckLocationIndexedTask@@MEAAXXZ
 *     ?v_RunTask@CCheckSaveLocationTask@@MEAAXXZ
 *     ?v_RunTask@CSaveLocationsTask@@MEAAXXZ
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     <none>
 */

void __fastcall CEventResult::SignalDone(CEventResult *this, int a2)
{
  if ( !*((_DWORD *)this + 5)
    || !*((_DWORD *)this + 6) && _InterlockedIncrement((volatile signed __int32 *)this + 6) == 1 )
  {
    *((_DWORD *)this + 4) = a2;
    SetEvent(*((HANDLE *)this + 1));
  }
}
