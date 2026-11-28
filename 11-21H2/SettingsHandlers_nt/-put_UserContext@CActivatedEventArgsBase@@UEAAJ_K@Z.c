/*
 * XREFs of ?put_UserContext@CActivatedEventArgsBase@@UEAAJ_K@Z @ 0x1801E2B40
 * Callers:
 *     <none>
 * Callees:
 *     ??$__invoke@P6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@Z @ 0x180014268 (--$__invoke@P6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActivatedEventArgsBase::put_UserContext(RTL_SRWLOCK *this, void *a2)
{
  RTL_SRWLOCK *v4; // rsi
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF
  void (__stdcall *v7)(PSRWLOCK); // [rsp+38h] [rbp+10h] BYREF

  v4 = this + 15;
  AcquireSRWLockExclusive(this + 15);
  this[10].Ptr = a2;
  if ( v4 )
  {
    v6 = v4;
    v7 = ReleaseSRWLockExclusive;
    wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>((__int64 (__fastcall **)(_QWORD))&v7, &v6);
  }
  return 0LL;
}
