/*
 * XREFs of ??$MakeAndInitialize@VViewHostItemPropertyChangedArgs@@V1@AEAY0BC@$$CBG@Details@WRL@Microsoft@@YAJPEAPEAVViewHostItemPropertyChangedArgs@@AEAY0BC@$$CBG@Z
 * Callers:
 *     ?_RaiseFrameworkViewTypeChanged@HolographicPositioner@@AEAAJPEAUIApplicationView@@W4FRAMEWORK_VIEW_TYPE@@@Z
 * Callees:
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z
 *     ??0ViewHostItemPropertyChangedArgs@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@VViewHostItemPropertyChangedArgs@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ViewHostItemPropertyChangedArgs,ViewHostItemPropertyChangedArgs,unsigned short const (&)[18]>(
        ViewHostItemPropertyChangedArgs **a1,
        const wchar_t *a2)
{
  ViewHostItemPropertyChangedArgs *v4; // rax
  unsigned __int32 v5; // edi
  ViewHostItemPropertyChangedArgs *v6; // rax
  ViewHostItemPropertyChangedArgs *v7; // rbx
  HRESULT v8; // eax
  volatile int *v9; // rdx
  signed __int64 v10; // rax
  signed __int64 v11; // rtt
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  const wchar_t *v14; // [rsp+30h] [rbp+8h] BYREF
  ViewHostItemPropertyChangedArgs *v15; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = (ViewHostItemPropertyChangedArgs *)operator new(104LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = ViewHostItemPropertyChangedArgs::ViewHostItemPropertyChangedArgs(v4);
    v15 = v6;
    v7 = v6;
    v14 = a2;
    *((_DWORD *)v6 + 12) = 5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::operator=((__int64 *)v6 + 7, 0LL);
    v8 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>((HSTRING *)v7 + 12, &v14);
    v5 = v8;
    if ( v8 >= 0 )
    {
      if ( v7 )
      {
        v10 = *((_QWORD *)v7 + 11);
        while ( v10 >= 0 )
        {
          if ( (_DWORD)v10 != 0x7FFFFFFF )
          {
            v11 = v10;
            v10 = _InterlockedCompareExchange64((volatile signed __int64 *)v7 + 11, v10 + 1, v10);
            if ( v11 != v10 )
            {
              continue;
            }
          }
          goto LABEL_12;
        }
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v10 + 16), v9);
      }
LABEL_12:
      *a1 = v7;
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        129LL,
        (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<ViewHostItemPropertyChangedArgs>::InternalRelease((__int64 *)&v15);
  }
  else
  {
    return (unsigned __int32)-2147024882;
  }
  return v5;
}
