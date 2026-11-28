/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180165502
 * Callers:
 *     ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z @ 0x180165770 (-_GetClipboard@@YAJPEAPEAUIDataObject@@@Z.c)
 *     ?ContactPinned_@CommonPeopleTelemetry@@QEAAXW4PeopleEventSource@@I@Z @ 0x18039837C (-ContactPinned_@CommonPeopleTelemetry@@QEAAXW4PeopleEventSource@@I@Z.c)
 *     ?ContactUnpinned_@CommonPeopleTelemetry@@QEAAXW4PeopleEventSource@@I@Z @ 0x1803983F4 (-ContactUnpinned_@CommonPeopleTelemetry@@QEAAXW4PeopleEventSource@@I@Z.c)
 *     ??1CreateObjectHandler@@UEAA@XZ @ 0x1804751CC (--1CreateObjectHandler@@UEAA@XZ.c)
 *     ??$CriticalFailure@AEAIH@ShellInfraCriticalFailureProvider@@SAXAEAI$$QEAH@Z @ 0x180565248 (--$CriticalFailure@AEAIH@ShellInfraCriticalFailureProvider@@SAXAEAI$$QEAH@Z.c)
 *     ??$LoadSchemaFailed@AEAW4LoadSchemaFailureType@BannerTelemetry@@J@BannerTelemetry@@SAXAEAW4LoadSchemaFailureType@0@$$QEAJ@Z @ 0x1805FF47C (--$LoadSchemaFailed@AEAW4LoadSchemaFailureType@BannerTelemetry@@J@BannerTelemetry@@SAXAEAW4LoadS.c)
 *     ??$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@AEBJ@BannerTelemetry@@SAX$$QEAW4LoadSchemaFailureType@0@AEBJ@Z @ 0x1805FF4F4 (--$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@AEBJ@BannerTelemetry@@SAX$$QEAW4Loa.c)
 *     ??$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@J@BannerTelemetry@@SAX$$QEAW4LoadSchemaFailureType@0@$$QEAJ@Z @ 0x1805FF56C (--$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@J@BannerTelemetry@@SAX$$QEAW4LoadSc.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1800689DC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  _QWORD v7[5]; // [rsp+30h] [rbp-58h] BYREF
  int v8; // [rsp+58h] [rbp-30h]
  int v9; // [rsp+5Ch] [rbp-2Ch]
  __int64 v10; // [rsp+60h] [rbp-28h]
  int v11; // [rsp+68h] [rbp-20h]
  int v12; // [rsp+6Ch] [rbp-1Ch]

  v10 = a6;
  v11 = 4;
  v12 = 0;
  v7[4] = a5;
  v8 = 4;
  v9 = 0;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
}
