/*
 * XREFs of ?OnDeviceRemoved@InkProcessor@@QEAAXPEAURawInputManagerDeviceObject@@@Z
 * Callers:
 *     ?InkProcessorOnInkDeviceRemoved@@YAXPEAURawInputManagerDeviceObject@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@55@Z
 *     ?FindInkDeviceByRimDeviceObject@InkProcessor@@AEBAPEAVInkDevice@@PEBURawInputManagerDeviceObject@@@Z
 *     ?RemoveInkFeedbackProvider@InkFeedbackServer@@QEAAJPEAVInkFeedbackProviderBase@@@Z
 *     ?UnlinkAndReleaseInkDevice@InkProcessor@@AEAAXPEAPEAVInkDevice@@@Z
 */

void __fastcall InkProcessor::OnDeviceRemoved(InkProcessor *this, struct RawInputManagerDeviceObject *a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  struct InkDevice *InkDeviceByRimDeviceObject; // rax
  InkFeedbackServer *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  InkProcessor *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  struct InkDevice *v13; // rax
  char *v14; // rcx
  struct InkDevice *v15; // [rsp+50h] [rbp-10h] BYREF
  const char *v16; // [rsp+58h] [rbp-8h] BYREF
  struct InkDevice *v17; // [rsp+80h] [rbp+20h] BYREF
  __int64 v18; // [rsp+90h] [rbp+30h] BYREF
  char *v19; // [rsp+98h] [rbp+38h] BYREF

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
  if ( *((_BYTE *)this + 8) )
  {
    InkDeviceByRimDeviceObject = InkProcessor::FindInkDeviceByRimDeviceObject(this, a2);
    v17 = InkDeviceByRimDeviceObject;
    if ( InkDeviceByRimDeviceObject )
    {
      InkFeedbackServer::RemoveInkFeedbackProvider(
        v7,
        (struct InkDevice *)((char *)InkDeviceByRimDeviceObject + 32),
        v8,
        v9);
      InkProcessor::UnlinkAndReleaseInkDevice(v10, &v17);
      if ( (unsigned int)dword_1C035A0A8 > 4 )
      {
        v13 = v17;
        v18 = (__int64)a2;
        if ( v17 )
        {
          v14 = (char *)v17 + 32;
        }
        else
        {
          v14 = 0LL;
        }
        LODWORD(v17) = 0;
        v15 = v13;
        v16 = "Ink device removed";
        v19 = v14;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          (__int64)v14,
          byte_1C0322E3D,
          v11,
          v12,
          (__int64)&v17,
          (void **)&v16,
          (__int64)&v15,
          (__int64)&v19,
          (__int64)&v18);
      }
    }
  }
  else if ( (unsigned int)dword_1C035A0A8 > 2 )
  {
    LODWORD(v17) = -1073741823;
    v18 = (__int64)"Ink processor not enabled";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      (__int64)&dword_1C035A0A8,
      byte_1C0322E0B,
      v4,
      v5,
      (__int64)&v17,
      (void **)&v18);
  }
  ExReleasePushLockExclusiveEx((PULONG_PTR)this, 0);
  KeLeaveCriticalRegion();
}
