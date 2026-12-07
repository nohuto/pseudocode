/*
 * XREFs of ??$_Destroy_range@V?$allocator@USuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@@std@@@std@@YAXPEAUSuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@QEAU12345@AEAV?$allocator@USuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@@0@@Z
 * Callers:
 *     ??$_Uninitialized_move@PEAUSuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@V?$allocator@USuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@@std@@@std@@YAPEAUSuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@QEAU12345@0PEAU12345@AEAV?$allocator@USuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@@0@@Z
 *     ??1?$vector@USuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@V?$allocator@USuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@USuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@V?$allocator@USuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@@std@@@std@@AEAAXQEAUSuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@_K1@Z
 *     ?OnWindowArrangementEvent@CShellSnapComponent@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@AEBUWindowArrangementEventArgs@3456@@Z
 *     _std::vector_winrt::WindowsUdk::UI::Shell::SuggestedWindowPosition_std::allocator_winrt::WindowsUdk::UI::Shell::SuggestedWindowPosition___::_Emplace_reallocate_winrt::WindowsUdk::UI::Shell::SuggestedWindowPosition_const_&__::_1_::catch$3
 * Callees:
 *     ??_GRegistrationData@Shell@Internal@Windows@winrt@@QEAAPEAXI@Z
 */

winrt::Windows::Internal::Shell::RegistrationData *__fastcall std::_Destroy_range<std::allocator<winrt::WindowsUdk::UI::Shell::SuggestedWindowPosition>>(
        winrt::Windows::Internal::Shell::RegistrationData *this,
        winrt::Windows::Internal::Shell::RegistrationData *a2)
{
  winrt::Windows::Internal::Shell::RegistrationData *v3; // rbx
  winrt::Windows::Internal::Shell::RegistrationData *result; // rax

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      result = winrt::Windows::Internal::Shell::RegistrationData::`scalar deleting destructor'(v3);
      v3 = (winrt::Windows::Internal::Shell::RegistrationData *)((char *)v3 + 8);
    }
    while ( v3 != a2 );
  }
  return result;
}
