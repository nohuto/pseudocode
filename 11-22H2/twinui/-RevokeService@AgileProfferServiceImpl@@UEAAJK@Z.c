/*
 * XREFs of ?RevokeService@AgileProfferServiceImpl@@UEAAJK@Z @ 0x1800637D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5DC4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AgileProfferServiceImpl::RevokeService(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v4; // r15
  _DWORD *i; // rax
  __int64 v6; // r14
  _OWORD *Ptr; // r12
  _OWORD *v8; // rsi
  char *v9; // rsi
  char *j; // rdi
  __int64 v11; // rcx
  char v13; // cl
  char *v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = this + 5;
  AcquireSRWLockExclusive(this + 5);
  for ( i = this[2].Ptr; ; i += 10 )
  {
    if ( i == this[3].Ptr )
    {
      v13 = 1;
      goto LABEL_7;
    }
    if ( i[4] == a2 )
      break;
  }
  v13 = 0;
LABEL_7:
  if ( v13 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2D,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\AgileProfferServiceImpl.h",
      (const char *)0x80070057LL,
      v17);
  v6 = *((_QWORD *)i + 3);
  *((_QWORD *)i + 3) = 0LL;
  Ptr = this[3].Ptr;
  v8 = i + 10;
  if ( i + 10 != (_DWORD *)Ptr )
  {
    v14 = (char *)(i + 6);
    do
    {
      *(_OWORD *)(v14 - 24) = *v8;
      *((_DWORD *)v14 - 2) = *((_DWORD *)v14 + 8);
      v15 = *((_QWORD *)v14 + 5);
      *((_QWORD *)v14 + 5) = 0LL;
      v16 = *(_QWORD *)v14;
      *(_QWORD *)v14 = v15;
      if ( v16 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      *((_DWORD *)v14 + 2) = *((_DWORD *)v14 + 12);
      v8 = (_OWORD *)((char *)v8 + 40);
      v14 += 40;
    }
    while ( v8 != Ptr );
  }
  v9 = (char *)this[3].Ptr;
  for ( j = v9 - 40; j != v9; j += 40 )
  {
    v11 = *((_QWORD *)j + 3);
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  this[3].Ptr = (char *)this[3].Ptr - 40;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return 0LL;
}
