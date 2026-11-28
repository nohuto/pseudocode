/*
 * XREFs of ?_RestoreFromClone@CMemoryCachedImage@@IEAAXXZ @ 0x18056334C
 * Callers:
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x1800BC810 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CMemoryCachedImage::_RestoreFromClone(CMemoryCachedImage *this)
{
  void (__fastcall ***v1)(_QWORD, __int64, __int64); // rdi
  __int64 v3; // rdx
  CMemoryCachedImage *v4; // rax
  _OWORD *v5; // rcx
  __int64 v6; // r8
  __int128 v7; // xmm1
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  volatile signed __int32 *v12; // rax

  v1 = (void (__fastcall ***)(_QWORD, __int64, __int64))*((_QWORD *)this + 72);
  if ( v1 )
  {
    v3 = 4LL;
    v4 = this;
    v5 = (_OWORD *)*((_QWORD *)this + 72);
    v6 = 128LL;
    do
    {
      *(_OWORD *)v4 = *v5;
      *((_OWORD *)v4 + 1) = v5[1];
      *((_OWORD *)v4 + 2) = v5[2];
      *((_OWORD *)v4 + 3) = v5[3];
      *((_OWORD *)v4 + 4) = v5[4];
      *((_OWORD *)v4 + 5) = v5[5];
      *((_OWORD *)v4 + 6) = v5[6];
      v4 = (CMemoryCachedImage *)((char *)v4 + 128);
      v7 = v5[7];
      v5 += 8;
      *((_OWORD *)v4 - 1) = v7;
      --v3;
    }
    while ( v3 );
    *(_OWORD *)v4 = *v5;
    *((_OWORD *)v4 + 1) = v5[1];
    *((_OWORD *)v4 + 2) = v5[2];
    *((_OWORD *)v4 + 3) = v5[3];
    *((_OWORD *)v4 + 4) = v5[4];
    *((_OWORD *)v4 + 5) = v5[5];
    *((_OWORD *)v4 + 6) = v5[6];
    v8 = *((_QWORD *)this + 3);
    if ( v8 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v8 + 8LL))(v8, 0LL, 128LL);
    v9 = *((_QWORD *)this + 2);
    if ( v9 )
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v9 + 8LL))(v9, v3, v6);
    v10 = *((_QWORD *)this + 4);
    if ( v10 )
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v10 + 8LL))(v10, v3, v6);
    v11 = *((_QWORD *)this + 1);
    if ( v11 )
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v11 + 8LL))(v11, v3, v6);
    v12 = (volatile signed __int32 *)*((_QWORD *)this + 75);
    if ( v12 )
      _InterlockedAdd(v12, 1u);
    (**v1)(v1, 1LL, v6);
  }
}
