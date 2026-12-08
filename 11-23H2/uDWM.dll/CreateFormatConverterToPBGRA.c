/*
 * XREFs of ?CreateFormatConverterToPBGRA@@YAJPEAUIWICBitmapSource@@PEAPEAUIWICBitmap@@@Z
 * Callers:
 *     ?Update@CBitmapSource@@AEAAJPEAUHICON__@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateFormatConverterToPBGRA(struct IWICBitmapSource *a1, struct IWICBitmap **a2)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, RTL_SRWLOCK *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  __int64 v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK v12; // [rsp+60h] [rbp+18h] BYREF

  v12.Ptr = 0LL;
  v4 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 31);
  v5 = *(__int64 (__fastcall **)(__int64, RTL_SRWLOCK *))(*(_QWORD *)v4 + 80LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v12);
  v6 = v5(v4, &v12);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 17LL;
LABEL_10:
    v10 = (unsigned int)v6;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"clientcore\\windows\\dwm\\udwm\\bitmapsource.cpp",
      (const char *)v10);
    goto LABEL_6;
  }
  v6 = (*(__int64 (__fastcall **)(PVOID, struct IWICBitmapSource *, GUID *, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v12.Ptr + 64LL))(
         v12.Ptr,
         a1,
         &GUID_WICPixelFormat32bppPBGRA,
         0LL,
         0LL,
         0LL,
         0);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 26LL;
    goto LABEL_10;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, PVOID, __int64, struct IWICBitmap **))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance
                                                                                  + 31)
                                                                               + 144LL))(
         *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 31),
         v12.Ptr,
         2LL,
         a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 28LL;
    goto LABEL_10;
  }
  if ( !*a2 )
  {
    v7 = -2147024882;
    v10 = 2147942414LL;
    v9 = 29LL;
    goto LABEL_12;
  }
  v7 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v12);
  return v7;
}
