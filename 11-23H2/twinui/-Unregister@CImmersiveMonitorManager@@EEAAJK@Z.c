/*
 * XREFs of ?Unregister@CImmersiveMonitorManager@@EEAAJK@Z @ 0x18005BF00
 * Callers:
 *     <none>
 * Callees:
 *     ReleaseSRWLockExclusive_0 @ 0x18009AEC9 (ReleaseSRWLockExclusive_0.c)
 *     AcquireSRWLockExclusive_0 @ 0x18009AEE1 (AcquireSRWLockExclusive_0.c)
 *     memmove_0 @ 0x18009C77B (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::Unregister(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v2; // r15
  unsigned int v5; // edi
  __int64 v6; // rbx
  PVOID Ptr; // r14
  void *v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rdi
  _QWORD *v11; // rax
  __int64 v12; // rcx
  _BYTE *v13; // r8

  v2 = this + 28;
  v5 = -2147024809;
  v6 = 0LL;
  AcquireSRWLockExclusive_0(this + 28);
  Ptr = this[30].Ptr;
  v8 = 0LL;
  if ( Ptr )
  {
    while ( 1 )
    {
      v9 = *((_QWORD *)this[29].Ptr + (_QWORD)v8);
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL))(v9) == a2 )
        break;
      v8 = (char *)v8 + 1;
      if ( v8 >= Ptr )
        goto LABEL_14;
    }
    v10 = *((_QWORD *)this[29].Ptr + (_QWORD)v8);
    if ( v10 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10 + 8LL))(*((_QWORD *)this[29].Ptr + (_QWORD)v8));
      v6 = v10;
    }
    if ( v8 < this[30].Ptr )
    {
      v11 = this[29].Ptr;
      v12 = v11[(_QWORD)v8];
      if ( v12 )
      {
        v11[(_QWORD)v8] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      v13 = this[30].Ptr;
      if ( v8 != v13 - 1 )
        memmove_0(
          (char *)this[29].Ptr + 8 * (_QWORD)v8,
          (char *)this[29].Ptr + 8 * (_QWORD)v8 + 8,
          8 * (v13 - (_BYTE *)v8) - 8);
      --this[30].Ptr;
    }
    v5 = 0;
  }
LABEL_14:
  ReleaseSRWLockExclusive_0(v2);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v5;
}
