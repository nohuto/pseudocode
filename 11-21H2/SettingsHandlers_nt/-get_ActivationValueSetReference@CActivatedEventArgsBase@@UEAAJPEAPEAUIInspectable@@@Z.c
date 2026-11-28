/*
 * XREFs of ?get_ActivationValueSetReference@CActivatedEventArgsBase@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801E21B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$__invoke@P6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@Z @ 0x180014268 (--$__invoke@P6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800225FC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CActivatedEventArgsBase::get_ActivationValueSetReference(
        CActivatedEventArgsBase *this,
        struct IInspectable **a2)
{
  char *v4; // rsi
  char *v6; // [rsp+30h] [rbp+8h] BYREF
  void (__stdcall *v7)(PSRWLOCK); // [rsp+38h] [rbp+10h] BYREF

  v4 = (char *)this + 120;
  AcquireSRWLockShared((PSRWLOCK)this + 15);
  *a2 = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 7);
  *a2 = (struct IInspectable *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    v6 = v4;
    v7 = ReleaseSRWLockShared;
    wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>((__int64 (__fastcall **)(_QWORD))&v7, &v6);
  }
  return 0LL;
}
