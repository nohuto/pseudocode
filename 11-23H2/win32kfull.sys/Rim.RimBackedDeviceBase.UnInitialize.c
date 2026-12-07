/*
 * XREFs of ?UnInitialize@RimBackedDeviceBase@Rim@@UEAAXXZ
 * Callers:
 *     ??1InkDevice@@UEAA@XZ
 *     ??_ERimBackedDeviceBase@Rim@@UEAAPEAXI@Z
 *     ?UnInitialize@InkDevice@@UEAAXXZ
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall Rim::RimBackedDeviceBase::UnInitialize(Rim::RimBackedDeviceBase *this)
{
  (*(void (__fastcall **)(Rim::RimBackedDeviceBase *))(*(_QWORD *)this + 32LL))(this);
  if ( *((_QWORD *)this + 2) )
  {
    RawInputManagerDeviceObjectDereference();
    *((_QWORD *)this + 2) = 0LL;
  }
}
