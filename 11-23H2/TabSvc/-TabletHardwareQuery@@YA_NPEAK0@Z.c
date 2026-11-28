/*
 * XREFs of ?TabletHardwareQuery@@YA_NPEAK0@Z @ 0x18002F698
 * Callers:
 *     ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ @ 0x18001EE08 (-UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     _Init_thread_footer @ 0x180010C5C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180010CCC (_Init_thread_header.c)
 *     ?IsTouchDisabled@@YA_NXZ @ 0x180023270 (-IsTouchDisabled@@YA_NXZ.c)
 */

bool __fastcall TabletHardwareQuery(unsigned int *a1, unsigned int *a2)
{
  int SystemMetrics; // ebx
  int v5; // eax

  if ( dword_18003F130 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_18003F130);
    if ( dword_18003F130 == -1 )
    {
      byte_18003EE1C = IsTouchDisabled();
      Init_thread_footer(&dword_18003F130);
    }
  }
  SystemMetrics = 0;
  v5 = 0;
  if ( !byte_18003EE1C )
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
