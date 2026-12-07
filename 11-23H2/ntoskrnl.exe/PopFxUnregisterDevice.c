/*
 * XREFs of PopFxUnregisterDevice
 * Callers:
 *     PoFxUnregisterDevice
 *     PopFxUnregisterDeviceOrWait
 * Callees:
 *     IoReleaseRemoveLockAndWaitEx
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     PoFxActivateComponent
 *     PopDiagTraceFxDeviceUnregistration
 *     PopFxAssignDeviceToDevNode
 *     PopFxComponentRelationsCleanup
 *     PopFxDestroyDeviceDpm
 *     PopFxDeviceRelationsCleanup
 *     PopFxRemoveDevice
 *     PopPepUnregisterDevice
 *     PopPluginUnregisterDevice
 *     PopPlUnregisterDevice
 */

void __fastcall PopFxUnregisterDevice(POHANDLE Handle)
{
  ULONG v2; // eax
  ULONG i; // edi
  unsigned int v4; // edi
  _KEVENT *v5; // rdi
  unsigned int j; // r8d
  unsigned int k; // esi
  ULONG_PTR v8; // rcx

  if ( ((_DWORD)Handle[206] & 1) == 0 )
  {
    v2 = *((_DWORD *)Handle + 207);
    for ( i = 0; i < v2; ++i )
    {
      PoFxActivateComponent(Handle, i, 2u);
      v2 = *((_DWORD *)Handle + 207);
    }
    v4 = 0;
    if ( v2 )
    {
      do
      {
        KeWaitForSingleObject(
          (PVOID)(*(_QWORD *)(*((_QWORD *)Handle + 104) + 8LL * v4++) + 104LL),
          Executive,
          0,
          0,
          0LL);
      }
      while ( v4 < *((_DWORD *)Handle + 207) );
    }
  }
  v5 = (_KEVENT *)*((_QWORD *)Handle + 6);
  if ( v5 )
  {
    PopFxRemoveDevice((__int64)Handle, Handle);
    PopDiagTraceFxDeviceUnregistration((__int64)v5);
    PopFxAssignDeviceToDevNode((__int64)v5, 0LL);
  }
  for ( j = 0; j < *((_DWORD *)Handle + 207); ++j )
  {
    if ( *(int *)(*(_QWORD *)(*((_QWORD *)Handle + 104) + 8LL * j) + 96LL) > 0 )
    {
      _InterlockedDecrement(&PopFxResidentComponentCount);
    }
  }
  IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(Handle + 60), 0LL, 0x20u);
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)Handle + 206, 0, 0) & 1) == 0 )
  {
    PopFxDeviceRelationsCleanup((__int64)Handle);
    for ( k = 0; k < *((_DWORD *)Handle + 207); ++k )
    {
      PopFxComponentRelationsCleanup(*(_QWORD *)(*((_QWORD *)Handle + 104) + 8LL * k));
    }
  }
  PopPepUnregisterDevice(*((char **)Handle + 7));
  v8 = *((_QWORD *)Handle + 8);
  if ( v8 )
  {
    PopPluginUnregisterDevice(v8, *((_QWORD *)Handle + 9));
  }
  PopPlUnregisterDevice((__int64)Handle);
  if ( v5 )
  {
    KeSetEvent(v5 + 4, 0, 0);
  }
  if ( ((_DWORD)Handle[206] & 1) != 0 )
  {
    PopFxDestroyDeviceDpm((__int64)v5, (__int64)Handle);
  }
}
