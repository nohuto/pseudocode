/*
 * XREFs of ??1?$unique_ptr@VPrivacyEvents@Diagnostics@Microsoft@@U?$default_delete@VPrivacyEvents@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801AD598
 * Callers:
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801ACFD8 (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1UserManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801AD698 (--1UserManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$14 @ 0x18031CB27 (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$14.c)
 * Callees:
 *     ??R?$default_delete@VPrivacyEvents@Diagnostics@Microsoft@@@std@@QEBAXPEAVPrivacyEvents@Diagnostics@Microsoft@@@Z @ 0x1801ADB74 (--R-$default_delete@VPrivacyEvents@Diagnostics@Microsoft@@@std@@QEBAXPEAVPrivacyEvents@Diagnosti.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::PrivacyEvents>::~unique_ptr<Microsoft::Diagnostics::PrivacyEvents>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::PrivacyEvents>::operator()(a1);
  return result;
}
