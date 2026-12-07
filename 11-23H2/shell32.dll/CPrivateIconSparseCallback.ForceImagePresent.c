/*
 * XREFs of ?ForceImagePresent@CPrivateIconSparseCallback@@UEAAJPEAUIImageList2@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?StretchFromImageListToImageList@@YAJPEAUIImageList@@HHHPEAUIImageList2@@HPEAUIImageListImageDecorator@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHGetImageList
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPrivateIconSparseCallback::ForceImagePresent(
        CPrivateIconSparseCallback *this,
        struct IImageList2 *a2,
        unsigned int a3)
{
  int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // r9
  struct IImageList *v9; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+4Ch] [rbp-1Ch] BYREF

  v9 = 0LL;
  v5 = SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, (void **)&v9);
  if ( v5 >= 0 )
  {
    v5 = ((__int64 (__fastcall *)(struct IImageList2 *, unsigned int *, unsigned int *))a2->lpVtbl->GetIconSize)(
           a2,
           &v11,
           &v10);
    if ( v5 >= 0 )
    {
      v5 = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v9->lpVtbl[1].QueryInterface)(v9, v11, v10);
      if ( v5 >= 0 )
      {
        v5 = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v9->lpVtbl[1].SetOverlayImage)(v9, a3, 0LL);
        if ( v5 >= 0 )
        {
          v5 = StretchFromImageListToImageList(v9, a3, v6, v7, a2, a3, 0LL);
        }
      }
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
  return (unsigned int)v5;
}
