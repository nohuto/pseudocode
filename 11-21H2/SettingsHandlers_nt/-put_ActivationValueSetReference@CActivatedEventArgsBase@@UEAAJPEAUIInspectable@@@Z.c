/*
 * XREFs of ?put_ActivationValueSetReference@CActivatedEventArgsBase@@UEAAJPEAUIInspectable@@@Z @ 0x1801E2950
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180013378 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$__invoke@P6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@Z @ 0x180014268 (--$__invoke@P6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800225FC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActivatedEventArgsBase::put_ActivationValueSetReference(RTL_SRWLOCK *this, struct IInspectable *a2)
{
  struct IInspectable *v4; // rbx
  struct IInspectable *Ptr; // [rsp+30h] [rbp+8h] BYREF
  void (__stdcall *v7)(PSRWLOCK); // [rsp+38h] [rbp+10h] BYREF

  v4 = (struct IInspectable *)&this[15];
  AcquireSRWLockExclusive(this + 15);
  if ( this[7].Ptr != a2 )
  {
    Ptr = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&Ptr);
    Ptr = (struct IInspectable *)this[7].Ptr;
    this[7].Ptr = a2;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&Ptr);
  }
  if ( v4 )
  {
    Ptr = v4;
    v7 = ReleaseSRWLockExclusive;
    wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>((__int64 (__fastcall **)(_QWORD))&v7, &Ptr);
  }
  return 0LL;
}
