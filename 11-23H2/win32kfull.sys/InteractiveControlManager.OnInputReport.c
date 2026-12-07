/*
 * XREFs of ?OnInputReport@InteractiveControlManager@@QEAAJPEAURawInputManagerDeviceObject@@PEAXK@Z
 * Callers:
 *     EditionRimDeviceReadNotification
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?FindDevice@InteractiveControlManager@@AEAAJKPEAXPEAPEAVInteractiveControlDevice@@PEAK@Z
 *     ?QueueAndGenerateInput@InteractiveControlDevice@@QEAAJPEAXK@Z
 */

__int64 __fastcall InteractiveControlManager::OnInputReport(
        InteractiveControlManager *this,
        struct RawInputManagerDeviceObject *a2,
        CHAR *a3,
        unsigned int a4)
{
  int Device; // eax
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int v9; // ebx
  InteractiveControlDevice *v11; // [rsp+30h] [rbp-18h] BYREF
  __int64 v12; // [rsp+38h] [rbp-10h] BYREF

  v11 = 0LL;
  Device = InteractiveControlManager::FindDevice(this, 0, a2, &v11, 0LL);
  v9 = Device;
  if ( Device >= 0 )
  {
    Device = InteractiveControlDevice::QueueAndGenerateInput(v11, a3, a4, v8);
    v9 = Device;
    if ( Device < 0 && (unsigned int)dword_1C035A0E0 > 2 )
    {
      goto LABEL_6;
    }
  }
  else if ( (unsigned int)dword_1C035A0E0 > 2 )
  {
LABEL_6:
    LODWORD(v11) = Device;
    v12 = (__int64)"Function failed.";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1C035A0E0,
      byte_1C0322F8E,
      v7,
      v8,
      (void **)&v12,
      (__int64)&v11);
  }
  return v9;
}
