/*
 * XREFs of ?GetAnalogExclusive@CompositionSurfaceObject@@QEAA_NXZ
 * Callers:
 *     ?CreateFlipExToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEA_N@Z
 *     ?IsAnalogExclusive@CFlipToken@@UEBA_NXZ
 *     ?SignalFlipImmediate@CFlipToken@@UEAAXXZ
 * Callees:
 *     ?AcquireLockShared@CPushLock@@QEBAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

char __fastcall CompositionSurfaceObject::GetAnalogExclusive(CompositionSurfaceObject *this)
{
  CPushLock *v1; // rsi
  char v3; // di
  char v4; // bl

  v1 = (CompositionSurfaceObject *)((char *)this + 48);
  v3 = 0;
  if ( (int)CPushLock::AcquireLockShared((PULONG_PTR)this + 6) >= 0 )
  {
    v4 = *((_BYTE *)this + 153);
    CPushLock::ReleaseLock(v1);
    return v4 != 0;
  }
  return v3;
}
