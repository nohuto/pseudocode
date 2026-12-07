/*
 * XREFs of ?TabletHardwareQuery@@YA_NPEAK0@Z
 * Callers:
 *     ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ
 * Callees:
 *     ?IsTouchDisabled@@YA_NXZ
 *     _Init_thread_footer
 *     _Init_thread_header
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
  {
    *a1 = SystemMetrics;
  }
  if ( a2 )
  {
    *a2 = v5;
  }
  return SystemMetrics != 0;
}
