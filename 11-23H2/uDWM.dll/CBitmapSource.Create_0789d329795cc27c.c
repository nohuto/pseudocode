/*
 * XREFs of ?Create@CBitmapSource@@SAJPEAXKPEAPEAV1@@Z
 * Callers:
 *     ?Create@CBitmapSource@@SAJPEAUHINSTANCE__@@PEAXHPEAPEAV1@@Z
 * Callees:
 *     ??$As@UIWICBitmap@@@?$ComPtr@VIBitmapSource@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1?$ComPtr@VCDCompositionInteropVisual@@@WRL@Microsoft@@QEAA@XZ
 *     ?Create@CCompressedSourceBitmap@@SAJPEAUIWICImagingFactory@@PEBXKNNW4DXGI_FORMAT@@W4DXGI_ALPHA_MODE@@PEAPEAVIBitmapSource@@@Z
 *     ?Initialize@CBitmapSource@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Update@CBitmapSource@@AEAAJPEAUIWICBitmap@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBitmapSource::Create(void *a1, unsigned int a2, struct CBitmapSource **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rax
  CBitmapSource *v10; // rbx
  int v11; // edi
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rdx
  enum DXGI_FORMAT v16; // [rsp+28h] [rbp-28h]
  enum DXGI_ALPHA_MODE v17; // [rsp+30h] [rbp-20h]
  CBaseObject *v18; // [rsp+40h] [rbp-10h] BYREF
  struct IWICBitmap *v19; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  struct IBitmapSource *v21; // [rsp+78h] [rbp+28h] BYREF

  v21 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((RTL_SRWLOCK *)&v21);
  v6 = CCompressedSourceBitmap::Create(
         *((struct IWICImagingFactory **)CDesktopManager::s_pDesktopManagerInstance + 31),
         a1,
         a2,
         96.0,
         96.0,
         v16,
         v17,
         &v21);
  v7 = v6;
  if ( v6 < 0 )
  {
    v13 = (unsigned int)v6;
    v14 = 85LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"clientcore\\windows\\dwm\\udwm\\bitmapsource.cpp",
      (const char *)v13);
    goto LABEL_15;
  }
  v8 = Microsoft::WRL::ComPtr<IBitmapSource>::As<IWICBitmap>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v21,
         (__int64 *)&v19);
  v7 = v8;
  if ( v8 < 0 )
  {
    v13 = (unsigned int)v8;
    v14 = 86LL;
    goto LABEL_14;
  }
  v9 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
         WPF::g_pProcessHeap,
         104LL);
  v10 = (CBitmapSource *)v9;
  v18 = (CBaseObject *)v9;
  if ( !v9 )
  {
    v18 = 0LL;
    v7 = -2147024882;
    v13 = 2147942414LL;
    v14 = 89LL;
    goto LABEL_14;
  }
  *(_DWORD *)(v9 + 8) = 1;
  *(_QWORD *)v9 = &CBitmapSource::`vftable';
  *(_QWORD *)(v9 + 16) = 0LL;
  *(_QWORD *)(v9 + 96) = 0LL;
  *(_DWORD *)(v9 + 80) = 0x80000000;
  *(_DWORD *)(v9 + 88) = 0x80000000;
  *(_DWORD *)(v9 + 84) = 0x80000000;
  *(_DWORD *)(v9 + 92) = 0x80000000;
  v18 = (CBaseObject *)v9;
  v11 = CBitmapSource::Initialize((CBaseObject **)v9);
  if ( v11 < 0 )
  {
    v15 = 91LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"clientcore\\windows\\dwm\\udwm\\bitmapsource.cpp",
      (const char *)(unsigned int)v11);
    v7 = v11;
LABEL_15:
    Microsoft::WRL::ComPtr<CDCompositionInteropVisual>::~ComPtr<CDCompositionInteropVisual>(&v18);
    goto LABEL_7;
  }
  v11 = CBitmapSource::Update(v10, v19);
  if ( v11 < 0 )
  {
    v15 = 93LL;
    goto LABEL_12;
  }
  *a3 = v10;
  v7 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((RTL_SRWLOCK *)&v19);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((RTL_SRWLOCK *)&v21);
  return v7;
}
