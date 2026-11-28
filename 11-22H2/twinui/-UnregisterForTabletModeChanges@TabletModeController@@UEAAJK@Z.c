/*
 * XREFs of ?UnregisterForTabletModeChanges@TabletModeController@@UEAAJK@Z @ 0x18005BDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ReleaseSRWLockExclusive_0 @ 0x18009B019 (ReleaseSRWLockExclusive_0.c)
 *     AcquireSRWLockExclusive_0 @ 0x18009B031 (AcquireSRWLockExclusive_0.c)
 *     memmove_0 @ 0x18009C8CB (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeController::UnregisterForTabletModeChanges(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v2; // r15
  int v5; // ebx
  __int64 v6; // rdi
  PVOID Ptr; // r14
  void *v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rbx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  _BYTE *v13; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = this + 64;
  v5 = -2147024809;
  v6 = 0LL;
  AcquireSRWLockExclusive_0(this + 64);
  Ptr = this[66].Ptr;
  v8 = 0LL;
  if ( Ptr )
  {
    while ( 1 )
    {
      v9 = *((_QWORD *)this[65].Ptr + (_QWORD)v8);
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL))(v9) == a2 )
        break;
      v8 = (char *)v8 + 1;
      if ( v8 >= Ptr )
        goto LABEL_14;
    }
    v10 = *((_QWORD *)this[65].Ptr + (_QWORD)v8);
    if ( v10 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10 + 8LL))(*((_QWORD *)this[65].Ptr + (_QWORD)v8));
      v6 = v10;
    }
    if ( v8 < this[66].Ptr )
    {
      v11 = this[65].Ptr;
      v12 = v11[(_QWORD)v8];
      if ( v12 )
      {
        v11[(_QWORD)v8] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      v13 = this[66].Ptr;
      if ( v8 != v13 - 1 )
        memmove_0(
          (char *)this[65].Ptr + 8 * (_QWORD)v8,
          (char *)this[65].Ptr + 8 * (_QWORD)v8 + 8,
          8 * (v13 - (_BYTE *)v8) - 8);
      --this[66].Ptr;
    }
    v5 = 0;
  }
LABEL_14:
  ReleaseSRWLockExclusive_0(v2);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20F,
      (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
