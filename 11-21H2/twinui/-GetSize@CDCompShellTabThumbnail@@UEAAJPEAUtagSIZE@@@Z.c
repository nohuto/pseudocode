/*
 * XREFs of ?GetSize@CDCompShellTabThumbnail@@UEAAJPEAUtagSIZE@@@Z @ 0x1801EF3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetSize@CDCompShellTabThumbnail@@AEAAJPEBUtagSIZE@@PEBUtagRECT@@PEAU2@@Z @ 0x1801EF340 (-GetSize@CDCompShellTabThumbnail@@AEAAJPEBUtagSIZE@@PEBUtagRECT@@PEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDCompShellTabThumbnail::GetSize(CDCompShellTabThumbnail *this, struct tagSIZE *a2)
{
  void *v4; // rax
  HRESULT ThumbnailSourceSize; // ebx
  __int64 v6; // rdx
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, __int64 *); // rbx
  int v10; // eax
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  float v14; // [rsp+48h] [rbp+10h] BYREF
  float v15; // [rsp+4Ch] [rbp+14h]
  struct tagSIZE v16; // [rsp+50h] [rbp+18h]

  *a2 = 0LL;
  if ( *((_QWORD *)this + 76) )
  {
    v4 = (void *)(*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 70) + 24LL))((char *)this + 560);
    if ( !v4 )
    {
      v13 = 0LL;
      v8 = *((_QWORD *)this + 76);
      v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 56LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      v10 = v9(v8, &v13);
      ThumbnailSourceSize = v10;
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, float *))(*(_QWORD *)v13 + 280LL))(v13, &v14);
        ThumbnailSourceSize = v10;
        if ( v10 >= 0 )
        {
          v16.cx = (int)v14;
          v16.cy = (int)v15;
          *a2 = v16;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
          return 0LL;
        }
        v11 = 2398LL;
      }
      else
      {
        v11 = 2395LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      return (unsigned int)ThumbnailSourceSize;
    }
    ThumbnailSourceSize = DwmQueryThumbnailSourceSize(v4, a2);
    if ( ThumbnailSourceSize < 0 )
    {
      v6 = 2389LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)ThumbnailSourceSize);
      return (unsigned int)ThumbnailSourceSize;
    }
  }
  else
  {
    ThumbnailSourceSize = CDCompShellTabThumbnail::GetSize((CDCompShellTabThumbnail *)((char *)this - 24), 0LL, 0LL, a2);
    if ( ThumbnailSourceSize < 0 )
    {
      v6 = 2406LL;
      goto LABEL_5;
    }
  }
  return 0LL;
}
