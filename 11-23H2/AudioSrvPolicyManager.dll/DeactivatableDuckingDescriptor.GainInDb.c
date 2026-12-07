/*
 * XREFs of ?GainInDb@DeactivatableDuckingDescriptor@@UEBAMXZ
 * Callers:
 *     ?UpdateStreamClassGainStage@CStreamClassPolicyGains@@QEAAJK_NAEBV?$shared_ptr@VDuckingDescriptor@@@std@@HPEAUIDuckingController@@PEAH@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

float __fastcall DeactivatableDuckingDescriptor::GainInDb(DeactivatableDuckingDescriptor *this)
{
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 24LL))(*((_QWORD *)this + 3)) )
  {
    return *(float *)(*((_QWORD *)this + 1) + 8LL);
  }
  else
  {
    return 0.0;
  }
}
