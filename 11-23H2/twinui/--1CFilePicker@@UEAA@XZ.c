/*
 * XREFs of ??1CFilePicker@@UEAA@XZ @ 0x180329828
 * Callers:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180329728 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFi.c)
 *     ??_GCFilePicker@@UEAAPEAXI@Z @ 0x18032A0C0 (--_GCFilePicker@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1CCallerInformation@@QEAA@XZ @ 0x1803297B4 (--1CCallerInformation@@QEAA@XZ.c)
 *     ?Clear@CPickerParameters@@QEAAXXZ @ 0x18032A9DC (-Clear@CPickerParameters@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFilePicker::~CFilePicker(LPVOID *this)
{
  CCallerInformation::~CCallerInformation(this + 31);
  CPickerParameters::Clear((CPickerParameters *)(this + 7));
  CThreadRefTaker::~CThreadRefTaker((CThreadRefTaker *)this);
}
