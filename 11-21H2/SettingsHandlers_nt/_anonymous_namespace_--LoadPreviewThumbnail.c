/*
 * XREFs of _anonymous_namespace_::LoadPreviewThumbnail @ 0x18012D854
 * Callers:
 *     SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_ResumeCoro$1 @ 0x18012D2C0 (SystemSettings--Personalization--PersonalizePreview--LoadPreviewImageStreamAsync$_ResumeCoro$1.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     _anonymous_namespace_::GetRandomAccessStreamRatio @ 0x18012C908 (_anonymous_namespace_--GetRandomAccessStreamRatio.c)
 */

// Hidden C++ exception states: #wind=2
IBindCtx_vtbl *__fastcall anonymous_namespace_::LoadPreviewThumbnail(IBindCtx_vtbl *a1, const WCHAR *a2, __int64 a3)
{
  float v5; // xmm6_4
  float v6; // xmm7_4
  int SystemMetrics; // esi
  int v8; // eax
  float v9; // xmm2_4
  float v10; // xmm0_4
  unsigned __int16 *v11; // rax
  IBindCtx_vtbl *v12; // rcx
  struct IBindCtx v14; // [rsp+40h] [rbp-21h] BYREF
  float v15; // [rsp+48h] [rbp-19h] BYREF
  char *v16[3]; // [rsp+50h] [rbp-11h] BYREF
  unsigned __int64 v17; // [rsp+68h] [rbp+7h]

  v14.__vftable = a1;
  v5 = *(float *)&a3;
  v6 = *((float *)&a3 + 1);
  if ( !a2 || !*a2 || *(float *)&a3 == 0.0 || *((float *)&a3 + 1) == 0.0 )
  {
    a1->QueryInterface = 0LL;
  }
  else
  {
    SystemMetrics = GetSystemMetrics(0);
    v8 = GetSystemMetrics(1);
    v9 = FLOAT_1_0;
    v10 = FLOAT_1_0;
    if ( SystemMetrics && v8 )
    {
      v9 = v5 / (float)SystemMetrics;
      v10 = v6 / (float)v8;
    }
    v16[2] = 0LL;
    v17 = 7LL;
    LOWORD(v16[0]) = 0;
    if ( !*PathFindExtensionW(a2) )
      std::wstring::assign(v16, L"jpegfile", 8uLL);
    v11 = (unsigned __int16 *)v16;
    if ( v17 >= 8 )
      v11 = (unsigned __int16 *)v16[0];
    anonymous_namespace_::GetRandomAccessStreamRatio(&v14, a2, __SPAIR64__(LODWORD(v10), LODWORD(v9)), &v15, v11);
    v12 = v14.__vftable;
    v14.__vftable = 0LL;
    a1->QueryInterface = (HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **))v12;
    if ( v17 >= 8 )
      std::_Deallocate<16,0>(v16[0], 2 * v17 + 2);
  }
  return a1;
}
