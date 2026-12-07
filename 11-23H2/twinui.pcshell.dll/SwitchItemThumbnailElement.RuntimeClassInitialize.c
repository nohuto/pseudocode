/*
 * XREFs of ?RuntimeClassInitialize@SwitchItemThumbnailElement@@QEAAJAEBUThumbnailSizeMetrics@@PEAUISwitchThumbnailFactory@@PEAUISwitchItem@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VSwitchItemThumbnailElement@@UIMultitaskingViewElement@@AEBUThumbnailSizeMetrics@@AEBQEAUISwitchThumbnailFactory@@AEBQEAUISwitchItem@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEBUThumbnailSizeMetrics@@AEBQEAUISwitchThumbnailFactory@@AEBQEAUISwitchItem@@@Z
 * Callees:
 *     ??4?$ComPtr@UISwitchItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchItem@@@Z
 *     ?Initialize@?$CWeakRefSource@VSwitchItemThumbnailElement@@@WeakReference@@QEAAJPEAVSwitchItemThumbnailElement@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@CShrinkButtonElement@@QEAAJNPEAUISwitchThumbnailFactory@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     ObservableProperty_HWND_____::AddListener__lambda_3d6638088535fad8bc54773006e1fbb5___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SwitchItemThumbnailElement::RuntimeClassInitialize(
        SwitchItemThumbnailElement *this,
        const struct ThumbnailSizeMetrics *a2,
        struct ISwitchThumbnailFactory *a3,
        struct ISwitchItem *a4)
{
  const struct ThumbnailSizeMetrics *v5; // rbx
  int v7; // eax
  unsigned int v8; // edi
  _OWORD *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rbx
  char v15; // bp
  __int64 v16; // rdi
  __int64 v17; // r8
  int v18; // eax
  int v19[2]; // [rsp+20h] [rbp-38h] BYREF
  SwitchItemThumbnailElement *v20; // [rsp+28h] [rbp-30h]
  char v21; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v23; // [rsp+68h] [rbp+10h] BYREF

  v5 = a2;
  v7 = CShrinkButtonElement::RuntimeClassInitialize(this, *((double *)a2 + 15), a3);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v10 = (_OWORD *)((char *)this + 296);
    v11 = 2LL;
    do
    {
      *v10 = *(_OWORD *)v5;
      v10[1] = *((_OWORD *)v5 + 1);
      v10[2] = *((_OWORD *)v5 + 2);
      v10[3] = *((_OWORD *)v5 + 3);
      v10[4] = *((_OWORD *)v5 + 4);
      v10[5] = *((_OWORD *)v5 + 5);
      v10[6] = *((_OWORD *)v5 + 6);
      v10 += 8;
      *(v10 - 1) = *((_OWORD *)v5 + 7);
      v5 = (const struct ThumbnailSizeMetrics *)((char *)v5 + 128);
      --v11;
    }
    while ( v11 );
    *v10 = *(_OWORD *)v5;
    *((_QWORD *)v10 + 2) = *((_QWORD *)v5 + 2);
    Microsoft::WRL::ComPtr<ISwitchItem>::operator=((__int64 *)this + 72, (__int64)a4);
    v12 = WeakReference::CWeakRefSource<SwitchItemThumbnailElement>::Initialize((__int64 *)this + 75, (__int64)this);
    v13 = v12;
    if ( v12 >= 0 )
    {
      *(_QWORD *)v19 = *((_QWORD *)this + 75);
      v14 = *(_QWORD *)v19;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v19);
      v20 = this;
      v15 = 1;
      v21 = 1;
      v16 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 72) + 40LL))(*((_QWORD *)this + 72));
      v23 = v14;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v23);
      v18 = ObservableProperty_HWND_____::AddListener__lambda_3d6638088535fad8bc54773006e1fbb5___(v16, &v23, v17);
      v13 = v18;
      if ( v18 >= 0 )
      {
        v13 = 0;
        v15 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          41LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
          (const char *)(unsigned int)v18);
      }
      if ( v15 )
      {
        (*(void (__fastcall **)(SwitchItemThumbnailElement *))(*(_QWORD *)this + 80LL))(this);
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v19);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        25LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
        (const char *)(unsigned int)v12);
    }
    return v13;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      21LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
}
