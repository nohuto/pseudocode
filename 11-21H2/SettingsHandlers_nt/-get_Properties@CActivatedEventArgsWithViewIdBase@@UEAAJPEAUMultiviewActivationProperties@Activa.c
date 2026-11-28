/*
 * XREFs of ?get_Properties@CActivatedEventArgsWithViewIdBase@@UEAAJPEAUMultiviewActivationProperties@Activation@ApplicationModel@Windows@@@Z @ 0x1801E24C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$__invoke@P6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@Z @ 0x180014268 (--$__invoke@P6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@Z.c)
 */

__int64 __fastcall CActivatedEventArgsWithViewIdBase::get_Properties(
        CActivatedEventArgsWithViewIdBase *this,
        struct Windows::ApplicationModel::Activation::MultiviewActivationProperties *a2)
{
  char *v4; // rsi
  char *v6; // [rsp+30h] [rbp+8h] BYREF
  void (__stdcall *v7)(PSRWLOCK); // [rsp+38h] [rbp+10h] BYREF

  v4 = (char *)this + 40;
  AcquireSRWLockShared((PSRWLOCK)this + 5);
  *(_OWORD *)a2 = *(_OWORD *)((char *)this + 24);
  if ( v4 )
  {
    v6 = v4;
    v7 = ReleaseSRWLockShared;
    wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>((__int64 (__fastcall **)(_QWORD))&v7, &v6);
  }
  return 0LL;
}
