/*
 * XREFs of ?_RenderText@CSwitchItemElement@@IEAAJAEBUD2D_RECT_F@@PEAUID2D1DeviceContext@@@Z
 * Callers:
 *     _lambda_3f3d9ba04ec2c8622cba6a99ff36500b_::operator()
 * Callees:
 *     ?ConvertColor@D2DUtil@@YA?AU_D3DCOLORVALUE@@KM@Z
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSwitchItemElement::_RenderText(
        CSwitchItemElement *this,
        const struct D2D_RECT_F *a2,
        struct ID2D1DeviceContext *a3,
        float a4)
{
  unsigned int Color; // eax
  int v8; // eax
  unsigned int v9; // ebx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  __int64 v13[2]; // [rsp+50h] [rbp-68h] BYREF
  struct _D3DCOLORVALUE v14; // [rsp+60h] [rbp-58h] BYREF
  __int128 v15; // [rsp+70h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v13[0] = 0LL;
  Color = CImmersiveColor::GetColor(0xB0u);
  D2DUtil::ConvertColor(&v14, (struct _D3DCOLORVALUE *)Color, 1.0, a4);
  v15 = *(__int128 *)&v14.r;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v13);
  v8 = (*(__int64 (__fastcall **)(struct ID2D1DeviceContext *, __int128 *, _QWORD, __int64 *))(*(_QWORD *)a3 + 64LL))(
         a3,
         &v15,
         0LL,
         v13);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 73) + 24LL))(*((_QWORD *)this + 73));
    v11 = v10[1];
    if ( v11 == -1 )
    {
      if ( *v10 )
      {
        do
        {
          ++v11;
        }
        while ( *(_WORD *)(*v10 + 2 * v11) );
      }
      else
      {
        LODWORD(v11) = 0;
      }
    }
    (*(void (__fastcall **)(struct ID2D1DeviceContext *, _QWORD, _QWORD, _QWORD, const struct D2D_RECT_F *, __int64, _DWORD, _DWORD))(*(_QWORD *)a3 + 216LL))(
      a3,
      *v10,
      (unsigned int)v11,
      *((_QWORD *)this + 72),
      a2,
      v13[0],
      0,
      0);
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      506LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
      (const char *)(unsigned int)v8);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v13);
  return v9;
}
