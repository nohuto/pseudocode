/*
 * XREFs of ??_GCDeviceEventInfo@@UEAAPEAXI@Z @ 0x1801B1190
 * Callers:
 *     ?CreateInstance@CDeviceEventInfo@@SAJAEBU_GUID@@PEBGH11PEAPEAV1@@Z @ 0x18035AEF4 (-CreateInstance@CDeviceEventInfo@@SAJAEBU_GUID@@PEBGH11PEAPEAV1@@Z.c)
 *     ?HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z @ 0x18035BB40 (-HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z.c)
 *     ?_StandardDestroyCB@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@CAHPEAVCDeviceEventInfo@@PEAX@Z @ 0x1803610E0 (-_StandardDestroyCB@-$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@CAHPEAVCDeviceEv.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180362540 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CDeviceEventInfo@@UEAA@XZ @ 0x18035A4A4 (--1CDeviceEventInfo@@UEAA@XZ.c)
 */

CDeviceEventInfo *__fastcall CDeviceEventInfo::`scalar deleting destructor'(CDeviceEventInfo *this, char a2)
{
  CDeviceEventInfo::~CDeviceEventInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
