/*
 * XREFs of IpDetachNlClient @ 0x1C018B1A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_s @ 0x1C016F0E0 (WPP_SF_s_ea_1C016F0E0.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C018B290 (IppDetachNlClientCompleteWorkerRoutine.c)
 */

__int64 __fastcall IpDetachNlClient(_QWORD *Context)
{
  Context[6] = Context[7];
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xEu,
      (__int64)&WPP_a08b46dc6c9133112be15d78efb53d80_Traceguids,
      *(const char **)(*Context + 8LL));
  }
  if ( _InterlockedDecrement((volatile signed __int32 *)(*Context + 72LL * *(unsigned __int16 *)(Context[5] + 4LL) + 556)) == 1 )
    IppDetachNlClientCompleteWorkerRoutine((PDEVICE_OBJECT)IppDeviceObject, Context);
  return 259LL;
}
