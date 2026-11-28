/*
 * XREFs of ?ForceImagePresent@CComposeCallback@@UEAAJPEAUIAggregateImageList@@H@Z @ 0x1803579D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIImageListImageDecorator@@@@YAXPEAPEAUIImageListImageDecorator@@@Z @ 0x1801AFB22 (--$SafeRelease@UIImageListImageDecorator@@@@YAXPEAPEAUIImageListImageDecorator@@@Z.c)
 *     ?ReplaceAggregatedAndResizeIfRequired@@YAJPEAUIAggregateImageList@@_NHIH@Z @ 0x1801B05F4 (-ReplaceAggregatedAndResizeIfRequired@@YAJPEAUIAggregateImageList@@_NHIH@Z.c)
 *     ?StretchFromImageListToImageList@@YAJPEAUIImageList@@HHHPEAUIImageList2@@HPEAUIImageListImageDecorator@@@Z @ 0x1801B0858 (-StretchFromImageListToImageList@@YAJPEAUIImageList@@HHHPEAUIImageList2@@HPEAUIImageListImageDec.c)
 *     ?GetDecorator@CTLTStore@@QEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x180357D34 (-GetDecorator@CTLTStore@@QEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CComposeCallback::ForceImagePresent(
        CComposeCallback *this,
        struct IAggregateImageList *a2,
        unsigned int a3)
{
  int v6; // ebx
  bool v7; // si
  const struct _GUID *v8; // r8
  __int64 v9; // r9
  struct IImageListImageDecorator *v10; // rax
  void *v12; // [rsp+40h] [rbp-19h] BYREF
  int v13; // [rsp+48h] [rbp-11h] BYREF
  struct IImageList2 *v14; // [rsp+50h] [rbp-9h] BYREF
  struct IImageList *v15; // [rsp+58h] [rbp-1h] BYREF
  unsigned int v16; // [rsp+60h] [rbp+7h] BYREF
  int v17; // [rsp+64h] [rbp+Bh] BYREF
  int v18; // [rsp+68h] [rbp+Fh] BYREF
  int v19; // [rsp+6Ch] [rbp+13h] BYREF
  int v20; // [rsp+70h] [rbp+17h] BYREF
  _BYTE v21[4]; // [rsp+74h] [rbp+1Bh] BYREF
  _BYTE v22[8]; // [rsp+78h] [rbp+1Fh] BYREF

  v15 = 0LL;
  v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IImageList **))this + 3))(
         *((_QWORD *)this + 3),
         &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
         &v15);
  if ( v6 >= 0 )
  {
    v6 = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, __int64))v15->lpVtbl[1].SetOverlayImage)(v15, a3, 1LL);
    if ( v6 >= 0 )
    {
      v13 = -1;
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *, int *))(**((_QWORD **)this + 3) + 56LL))(
             *((_QWORD *)this + 3),
             a3,
             &v16,
             &v13);
      if ( v6 >= 0 )
      {
        v7 = v16 == 0;
        v6 = ReplaceAggregatedAndResizeIfRequired(a2, v16 == 0, a3, v16, v13);
        if ( v6 >= 0 )
        {
          v14 = 0LL;
          v6 = (*(__int64 (__fastcall **)(struct IAggregateImageList *, _QWORD, GUID *, struct IImageList2 **))(*(_QWORD *)a2 + 32LL))(
                 a2,
                 v16,
                 &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                 &v14);
          if ( v6 >= 0 )
          {
            v6 = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, __int64))v14->lpVtbl->ForceImagePresent)(
                   v14,
                   (unsigned int)v13,
                   1LL);
            if ( v6 == -2147483638 )
            {
              v6 = ((__int64 (__fastcall *)(struct IImageList *, int *, int *))v15->lpVtbl->GetIconSize)(
                     v15,
                     &v17,
                     &v19);
              if ( v6 >= 0 )
              {
                v6 = ((__int64 (__fastcall *)(struct IImageList2 *, _BYTE *, _BYTE *))v14->lpVtbl->GetIconSize)(
                       v14,
                       v22,
                       v21);
                if ( v6 >= 0 )
                {
                  if ( ((int (__fastcall *)(struct IImageList *, _QWORD, _QWORD, int *, int *))v15->lpVtbl[1].AddRef)(
                         v15,
                         a3,
                         0LL,
                         &v18,
                         &v20) < 0 )
                  {
                    v18 = v17;
                    v20 = v19;
                  }
                  v10 = 0LL;
                  v12 = 0LL;
                  if ( !v7 )
                  {
                    CTLTStore::GetDecorator(*((CTLTStore **)this + 2), a3, v8, &v12);
                    v10 = (struct IImageListImageDecorator *)v12;
                  }
                  v6 = StretchFromImageListToImageList(v15, a3, (__int64)v8, v9, v14, v13, v10);
                  SafeRelease<IImageListImageDecorator>((__int64 *)&v12);
                  if ( v6 >= 0 )
                    ((void (__fastcall *)(struct IImageList2 *, _QWORD, __int64))v14->lpVtbl->ForceImagePresent)(
                      v14,
                      (unsigned int)v13,
                      1LL);
                }
              }
            }
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v14);
        }
      }
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v15);
  return (unsigned int)v6;
}
