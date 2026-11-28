/*
 * XREFs of IppWaitNlp @ 0x1C018B400
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_s @ 0x1C016F0E0 (WPP_SF_s_ea_1C016F0E0.c)
 *     IpngpDereferenceDriver @ 0x1C016F580 (IpngpDereferenceDriver.c)
 */

__int64 __fastcall IppWaitNlp(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 448));
  IpngpDereferenceDriver();
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_a08b46dc6c9133112be15d78efb53d80_Traceguids,
      *(const char **)(a1 + 8));
  }
  return v2;
}
