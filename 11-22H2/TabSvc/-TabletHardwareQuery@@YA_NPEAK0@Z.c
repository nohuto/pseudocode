/*
 * XREFs of ?TabletHardwareQuery@@YA_NPEAK0@Z @ 0x18002DF38
 * Callers:
 *     ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ @ 0x18001D058 (-UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     _Init_thread_footer @ 0x180010CF8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180010D68 (_Init_thread_header.c)
 *     ?IsTouchDisabled@@YA_NXZ @ 0x180021B10 (-IsTouchDisabled@@YA_NXZ.c)
 */

bool __fastcall TabletHardwareQuery(unsigned int *a1, unsigned int *a2)
{
  int SystemMetrics; // ebx
  int v5; // eax

  if ( dword_18003C0A0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_18003C0A0);
    if ( dword_18003C0A0 == -1 )
    {
      byte_18003BDEC = IsTouchDisabled();
      Init_thread_footer(&dword_18003C0A0);
    }
  }
  SystemMetrics = 0;
  v5 = 0;
  if ( !byte_18003BDEC )
  {
    SystemMetrics = GetSystemMetrics(94);
    v5 = GetSystemMetrics(95);
  }
  if ( a1 )
    *a1 = SystemMetrics;
  if ( a2 )
    *a2 = v5;
  return SystemMetrics != 0;
}
