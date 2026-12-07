/*
 * XREFs of ??_GCDeviceEventInfo@@UEAAPEAXI@Z
 * Callers:
 *     ?_StandardDestroyCB@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@CAHPEAVCDeviceEventInfo@@PEAX@Z
 *     ?CreateInstance@CDeviceEventInfo@@SAJAEBU_GUID@@PEBGH11PEAPEAV1@@Z
 *     ?HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z
 * Callees:
 *     ??1CDeviceEventInfo@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

LPVOID *__fastcall CDeviceEventInfo::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CDeviceEventInfo::~CDeviceEventInfo(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
