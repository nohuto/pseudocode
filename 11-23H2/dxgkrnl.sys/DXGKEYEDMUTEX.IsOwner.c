/*
 * XREFs of ?IsOwner@DXGKEYEDMUTEX@@QEAAEI@Z
 * Callers:
 *     ?AcquireSync@DXGKEYEDMUTEX@@SAJI_KHPEAT_LARGE_INTEGER@@PEA_KPEAXI2_N@Z
 *     ?ReleaseSync@DXGKEYEDMUTEX@@QEAAJI_K0PEAXI_N@Z
 *     ?SignalAbandonedInternal@DXGKEYEDMUTEX@@QEAAXIH@Z
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 */

bool __fastcall DXGKEYEDMUTEX::IsOwner(DXGKEYEDMUTEX *this, __int64 a2)
{
  char v2; // bl

  v2 = 0;
  if ( !*((_DWORD *)this + 14) && (_DWORD)a2 && *((_DWORD *)this + 15) == (_DWORD)a2 )
  {
    return *((_QWORD *)this + 8) == (_QWORD)DXGPROCESS::GetCurrent((__int64)this, a2);
  }
  return v2;
}
