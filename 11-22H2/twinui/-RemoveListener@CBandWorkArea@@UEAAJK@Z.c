/*
 * XREFs of ?RemoveListener@CBandWorkArea@@UEAAJK@Z @ 0x18005BC20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ReleaseSRWLockExclusive_0 @ 0x18009B019 (ReleaseSRWLockExclusive_0.c)
 *     AcquireSRWLockExclusive_0 @ 0x18009B031 (AcquireSRWLockExclusive_0.c)
 *     memmove_0 @ 0x18009C8CB (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CBandWorkArea::RemoveListener(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v2; // r15
  unsigned int v5; // edi
  __int64 v6; // rbx
  PVOID Ptr; // r14
  void *v8; // rsi
  __int64 v10; // rcx
  __int64 v11; // rdi
  _QWORD *v12; // rax
  __int64 v13; // rcx
  _BYTE *v14; // r8
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v2 = this + 18;
  v5 = -2147024809;
  v6 = 0LL;
  AcquireSRWLockExclusive_0(this + 18);
  Ptr = this[20].Ptr;
  v8 = 0LL;
  if ( Ptr )
  {
    while ( 1 )
    {
      v10 = *((_QWORD *)this[19].Ptr + (_QWORD)v8);
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v10 + 32LL))(v10) == a2 )
        break;
      v8 = (char *)v8 + 1;
      if ( v8 >= Ptr )
        goto LABEL_2;
    }
    v11 = *((_QWORD *)this[19].Ptr + (_QWORD)v8);
    if ( v11 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 8LL))(*((_QWORD *)this[19].Ptr + (_QWORD)v8));
      v15 = 0LL;
      v6 = v11;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
    }
    if ( v8 < this[20].Ptr )
    {
      v12 = this[19].Ptr;
      v13 = v12[(_QWORD)v8];
      if ( v13 )
      {
        v12[(_QWORD)v8] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      v14 = this[20].Ptr;
      if ( v8 != v14 - 1 )
        memmove_0(
          (char *)this[19].Ptr + 8 * (_QWORD)v8,
          (char *)this[19].Ptr + 8 * (_QWORD)v8 + 8,
          8 * (v14 - (_BYTE *)v8) - 8);
      --this[20].Ptr;
    }
    v5 = 0;
  }
LABEL_2:
  ReleaseSRWLockExclusive_0(v2);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v5;
}
