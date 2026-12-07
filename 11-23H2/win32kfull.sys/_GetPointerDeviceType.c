/*
 * XREFs of _GetPointerDeviceType
 * Callers:
 *     ?_GetArcData@Edgy@@YA?AUtagARC_DATA@1@AEAUtagEDGY_DATA@@QEAX@Z
 *     ?_StoreLastUpDataAndPost@Edgy@@YAXAEAUtagEDGY_DATA@@QEAX@Z
 *     ?ContactVisualizationWorker@@YAHKPEAX_KHK@Z
 *     ?ProcessInertia@Edgy@@YAXPEBUINERTIA_INFO_INTERNAL@@@Z
 * Callees:
 *     HMValidateHandleNoSecure
 *     PHIDTtoPT
 */

__int64 __fastcall GetPointerDeviceType(int a1)
{
  __int64 v1; // rax
  unsigned int v2; // edx

  v1 = HMValidateHandleNoSecure(a1, 19);
  v2 = -1;
  if ( v1 && (*(_DWORD *)(v1 + 200) & 0x80u) != 0 )
  {
    return (unsigned int)PHIDTtoPT(*(_QWORD *)(v1 + 472));
  }
  return v2;
}
