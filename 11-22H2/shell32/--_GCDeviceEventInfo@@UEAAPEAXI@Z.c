/*
 * XREFs of ??_GCDeviceEventInfo@@UEAAPEAXI@Z @ 0x1801B0D20
 * Callers:
 *     ?CreateInstance@CDeviceEventInfo@@SAJAEBU_GUID@@PEBGH11PEAPEAV1@@Z @ 0x18035B6E4 (-CreateInstance@CDeviceEventInfo@@SAJAEBU_GUID@@PEBGH11PEAPEAV1@@Z.c)
 *     ?HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z @ 0x18035C330 (-HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z.c)
 *     ?_StandardDestroyCB@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@CAHPEAVCDeviceEventInfo@@PEAX@Z @ 0x1803618B0 (-_StandardDestroyCB@-$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@CAHPEAVCDeviceEv.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180362D10 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CDeviceEventInfo@@UEAA@XZ @ 0x18035AC94 (--1CDeviceEventInfo@@UEAA@XZ.c)
 */

CDeviceEventInfo *__fastcall CDeviceEventInfo::`scalar deleting destructor'(CDeviceEventInfo *this, char a2)
{
  CDeviceEventInfo::~CDeviceEventInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
