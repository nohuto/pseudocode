/*
 * XREFs of ?ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z @ 0x18005B960
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x18005A1CC (--$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV-$CCoSimpleArray@V-$ComPtr@UIGITCook.c)
 *     ReleaseSRWLockShared_0 @ 0x1800A9545 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1800A9581 (AcquireSRWLockShared_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CBandWorkArea::ResetWorkArea(CBandWorkArea *this, const struct tagRECT *a2)
{
  int v4; // ebx
  unsigned int i; // r14d
  __int64 v6; // rcx
  __int64 v7; // rbx
  int (__fastcall *v8)(__int64, _QWORD, GUID *, __int64 *); // rdi
  unsigned int v9; // [rsp+60h] [rbp+30h] BYREF
  __int64 v10; // [rsp+70h] [rbp+40h] BYREF
  __int64 v11; // [rsp+78h] [rbp+48h] BYREF

  AcquireSRWLockExclusive((PSRWLOCK)this + 10);
  if ( !EqualRect(a2, (const RECT *)((char *)this + 40)) )
  {
    *((_BYTE *)this + 72) = 1;
    CopyRect((LPRECT)((char *)this + 40), a2);
    CopyRect((LPRECT)((char *)this + 56), a2);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this + 10);
  v10 = 0LL;
  AcquireSRWLockShared_0((PSRWLOCK)this + 24);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CGITCallbackArray,IObjectArray,CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>> &>(
         &v10,
         (__int64)this + 200);
  ReleaseSRWLockShared_0((PSRWLOCK)this + 24);
  if ( v4 >= 0 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 24LL))(v10, &v9) >= 0 )
  {
    for ( i = 0; i < v9; ++i )
    {
      v7 = v10;
      v11 = 0LL;
      v8 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v10 + 32LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
      if ( v8(v7, i, &GUID_6a5e657d_223a_4875_838b_c311ed73523b, &v11) >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD, const struct tagRECT *))(*(_QWORD *)v11 + 24LL))(
          v11,
          *((unsigned int *)this + 4),
          a2);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
    }
  }
  v6 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
}
