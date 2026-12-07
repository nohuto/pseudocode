/*
 * XREFs of ?SetHandle@CConnectionInstance@@QEAAJ_K@Z
 * Callers:
 *     ?RemovePipe@CAudioDeviceGraph@@UEAAJPEAVCPipeInstance@@@Z
 *     ?ResolvePendingConnections@CPipeInstance@@QEAAJ_K0W4PIPE_CONNECTION_RESOLUTION_OPTIONS@@@Z
 *     ?UnresolvePendingConnections@CPipeInstance@@QEAAJ_K@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CConnectionInstance::SetHandle(CConnectionInstance *this, unsigned __int64 a2)
{
  unsigned int v2; // r8d

  v2 = 0;
  if ( *((_QWORD *)this + 1) > 0xFFFFFFFFFFFFFFFDuLL || a2 > 0xFFFFFFFFFFFFFFFDuLL )
  {
    *((_QWORD *)this + 1) = a2;
  }
  else
  {
    return (unsigned int)-2147024890;
  }
  return v2;
}
