/*
 * XREFs of ??R?$default_delete@VPrivacyEvents@Diagnostics@Microsoft@@@std@@QEBAXPEAVPrivacyEvents@Diagnostics@Microsoft@@@Z @ 0x1801ADB74
 * Callers:
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801ACFD8 (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VPrivacyEvents@Diagnostics@Microsoft@@U?$default_delete@VPrivacyEvents@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801AD598 (--1-$unique_ptr@VPrivacyEvents@Diagnostics@Microsoft@@U-$default_delete@VPrivacyEvents@Diagnosti.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801AD638 (--1PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::default_delete<Microsoft::Diagnostics::PrivacyEvents>::operator()(
        __int64 a1,
        Microsoft::Diagnostics::PrivacyEvents *a2)
{
  if ( a2 )
  {
    Microsoft::Diagnostics::PrivacyEvents::~PrivacyEvents(a2);
    operator delete(a2);
  }
}
