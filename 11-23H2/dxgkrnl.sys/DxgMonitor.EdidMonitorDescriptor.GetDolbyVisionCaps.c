/*
 * XREFs of ?GetDolbyVisionCaps@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAUDISPLAY_DVLL_CAPS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAA@XZ
 *     ?EDID_V1_GetDolbyVisionCaps@@YAJKPEBEPEAUDISPLAY_DVLL_CAPS@@@Z
 *     ?EDID_V1_GetDolbyVisionCapsUpdated@@YAJKPEBEPEAUDISPLAY_DVLL_CAPS@@@Z
 *     ?GetRawDescriptor@EdidMonitorDescriptor@DxgMonitor@@UEBA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@PEAI@Z
 *     Feature_DolbyVisionVSVDBv4_Support__private_IsEnabledDeviceUsage
 */

__int64 __fastcall DxgMonitor::EdidMonitorDescriptor::GetDolbyVisionCaps(
        DxgMonitor::EdidMonitorDescriptor *this,
        struct DISPLAY_DVLL_CAPS *a2)
{
  unsigned int DolbyVisionCapsUpdated; // eax
  unsigned int v4; // ebx
  unsigned int v6; // [rsp+40h] [rbp+18h] BYREF
  unsigned __int8 *v7; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0;
  DxgMonitor::EdidMonitorDescriptor::GetRawDescriptor(this, &v7, &v6);
  if ( (unsigned int)Feature_DolbyVisionVSVDBv4_Support__private_IsEnabledDeviceUsage() )
  {
    DolbyVisionCapsUpdated = EDID_V1_GetDolbyVisionCapsUpdated(v6, v7, a2);
  }
  else
  {
    DolbyVisionCapsUpdated = EDID_V1_GetDolbyVisionCaps(v6, v7, a2);
  }
  v4 = DolbyVisionCapsUpdated;
  wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::~unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>((void **)&v7);
  return v4;
}
