/*
 * XREFs of ?FreeTopologyList@CSpatialAudioTechnologies@@QEAAXXZ
 * Callers:
 *     ??1CSpatialProperties@@QEAA@XZ
 *     ?CreateTopologyList@CSpatialAudioTechnologies@@QEAAJPEAUHINSTANCE__@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CSpatialAudioTechnologies::FreeTopologyList(CSpatialAudioTechnologies *this)
{
  unsigned __int8 v1; // cl
  unsigned __int8 i; // bl
  void (__fastcall ***v3)(_QWORD, __int64); // r8

  EnterCriticalSection(&CriticalSection);
  if ( !--dword_1801D0158 )
  {
    v1 = g_ListOfSpatialTech;
    for ( i = 0; i < v1; ++i )
    {
      v3 = (void (__fastcall ***)(_QWORD, __int64))qword_1801D00E8[i];
      if ( v3 )
      {
        (**v3)(qword_1801D00E8[i], 1LL);
        v1 = g_ListOfSpatialTech;
      }
    }
    g_ListOfSpatialTech = 0;
  }
  LeaveCriticalSection(&CriticalSection);
}
