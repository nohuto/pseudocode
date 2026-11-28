/*
 * XREFs of ?put_ActivationValueSetReference@CActivatedEventArgsBase@@UEAAJPEAUIInspectable@@@Z @ 0x180401960
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActivatedEventArgsBase::put_ActivationValueSetReference(RTL_SRWLOCK *this, struct IInspectable *a2)
{
  RTL_SRWLOCK *v4; // rbx
  struct IInspectable *Ptr; // [rsp+30h] [rbp+8h] BYREF

  v4 = this + 15;
  AcquireSRWLockExclusive(this + 15);
  if ( this[7].Ptr != a2 )
  {
    Ptr = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&Ptr);
    Ptr = (struct IInspectable *)this[7].Ptr;
    this[7].Ptr = a2;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&Ptr);
  }
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  return 0LL;
}
