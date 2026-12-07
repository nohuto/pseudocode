/*
 * XREFs of DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_34f025963987b113629715f07186fc4a___lambda_ebf7812295cd6a46fe62472baa772b73___
 * Callers:
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_ebf7812295cd6a46fe62472baa772b73___
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_34f025963987b113629715f07186fc4a___lambda_ebf7812295cd6a46fe62472baa772b73___::CAnimationCallbackHandler__lambda_34f025963987b113629715f07186fc4a___lambda_ebf7812295cd6a46fe62472baa772b73___
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_34f025963987b113629715f07186fc4a___lambda_ebf7812295cd6a46fe62472baa772b73___(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        _QWORD *a4)
{
  _QWORD *v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  unsigned int v10; // edi

  *a4 = 0LL;
  v6 = operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_34f025963987b113629715f07186fc4a___lambda_ebf7812295cd6a46fe62472baa772b73___::CAnimationCallbackHandler__lambda_34f025963987b113629715f07186fc4a___lambda_ebf7812295cd6a46fe62472baa772b73___(
           v6,
           v7,
           a2,
           0LL);
    v9 = v8;
    if ( v8 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v8)(
              v8,
              &GUID_bac5f55a_ba7c_414c_b599_fbf850f553c6,
              a4);
      goto LABEL_6;
    }
  }
  else
  {
    v9 = 0LL;
  }
  v10 = -2147024882;
LABEL_6:
  if ( v9 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(a2);
  return v10;
}
