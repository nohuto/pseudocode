/*
 * XREFs of ?GetTriageInfo@@YAXXZ
 * Callers:
 *     FxLibraryCommonCommission
 * Callees:
 *     <none>
 */

void GetTriageInfo(void)
{
  WdfObjectTriageInfo.RawObjectSize = 104;
  unk_1400C7E74 = 8;
  unk_1400C7E78 = 10;
  unk_1400C7E9C = 8LL;
  unk_1400C7EA8 = 48;
  unk_1400C7E7C = 32;
  unk_1400C7E88 = 64;
  WdfContextTriageInfo.HeaderSize = 64;
  unk_1400C7EA4 = 32;
  WdfContextTypeTriageInfo.TypeInfoSize = 40;
  WdfFwdProgressTriageInfo.ReservedRequestList = 40;
  *(_QWORD *)&WdfIrpQueueTriageInfo.IrpQueueSize = 40LL;
  unk_1400C7DFC = 120;
  unk_1400C7E0C = 120;
  unk_1400C7E80 = 72;
  unk_1400C7E84 = 16;
  unk_1400C7E54 = 16;
  unk_1400C7E58 = 8;
  WdfQueueTriageInfo.QueueSize = 936;
  unk_1400C7E2C = 192;
  unk_1400C7E30 = 232;
  unk_1400C7E34 = 272;
  unk_1400C7E38 = 288;
  unk_1400C7E3C = 128;
  unk_1400C7E40 = 352;
  unk_1400C7E64 = 56;
  unk_1400C7E68 = 72;
  unk_1400C7E20 = 168;
  unk_1400C7E24 = 144;
  WdfRequestTriageInfo.RequestSize = 360;
  unk_1400C7E00 = 152;
  unk_1400C7E04 = 288;
  unk_1400C7E08 = 304;
  unk_1400C7E10 = 320;
  WdfDeviceTriageInfo.DeviceInitSize = 944;
  unk_1400C7E4C = 136;
  WdfIrpTriageInfo = (_WDFIRP_TRIAGE_INFO)8LL;
}
