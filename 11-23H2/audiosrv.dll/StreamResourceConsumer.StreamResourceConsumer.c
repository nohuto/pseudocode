/*
 * XREFs of ??0StreamResourceConsumer@@QEAA@PEBG0KU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 * Callers:
 *     ?GetStreamResourceConsumptionFromMap@CConstraintModel@@QEAAJPEBG0KU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAKPEAPEAU_ResourceInfo@@@Z
 *     ?ParseStreamIDInfo@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEAPEAVResourceConsumer@@@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

StreamResourceConsumer *__fastcall StreamResourceConsumer::StreamResourceConsumer(
        StreamResourceConsumer *this,
        char *a2,
        const unsigned __int16 *a3,
        int a4,
        struct _GUID *a5,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a6)
{
  char *v7; // r11

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &StreamResourceConsumer::`vftable';
  *((_DWORD *)this + 235) = a4;
  *((struct _GUID *)this + 59) = *a5;
  *((_DWORD *)this + 240) = a6;
  StringCchCopyW((char *)this + 16, 201LL, a2);
  StringCchCopyW((char *)this + 418, 261LL, v7);
  return this;
}
