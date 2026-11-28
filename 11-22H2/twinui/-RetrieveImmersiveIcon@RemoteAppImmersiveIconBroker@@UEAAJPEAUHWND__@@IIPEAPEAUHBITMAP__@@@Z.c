/*
 * XREFs of ?RetrieveImmersiveIcon@RemoteAppImmersiveIconBroker@@UEAAJPEAUHWND__@@IIPEAPEAUHBITMAP__@@@Z @ 0x180354BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x1803FB584 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180412028 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 */

__int64 __fastcall RemoteAppImmersiveIconBroker::RetrieveImmersiveIcon(
        RemoteAppImmersiveIconBroker *this,
        CallerIdentity *a2,
        int a3,
        int a4,
        HBITMAP *a5)
{
  int v6; // edi
  int v7; // esi
  unsigned int DpiForShellUIComponent; // ebp
  unsigned __int16 **v11; // r8
  int ImmersiveAppIdFromWindow; // ebx
  int *v13; // rbx
  int ImmersiveIcon; // eax
  unsigned int v16; // [rsp+28h] [rbp-50h]
  ImmersiveIcons *v17; // [rsp+40h] [rbp-38h]
  HWND__ v18[2]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v19; // [rsp+50h] [rbp-28h]
  __int64 v20; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  struct tagSIZE v22; // [rsp+A0h] [rbp+28h]

  *(_QWORD *)&v18[0].unused = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v6 = a4;
  v7 = a3;
  v17 = (ImmersiveIcons *)__PAIR64__(a4, a3);
  DpiForShellUIComponent = GetDpiForShellUIComponent(0LL);
  *a5 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
  v19 = -1LL;
  v20 = -1LL;
  ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(a2, v18, v11);
  if ( ImmersiveAppIdFromWindow >= 0 )
  {
    v13 = (int *)((char *)this + 16);
    if ( !v7 )
    {
      v7 = MulDiv(*v13, DpiForShellUIComponent, 96);
      LODWORD(v17) = v7;
    }
    if ( !v6 )
    {
      v6 = MulDiv(*v13, DpiForShellUIComponent, 96);
      HIDWORD(v17) = v6;
    }
    v22.cx = MulDiv(v7, *((_DWORD *)this + 5), *v13);
    v22.cy = MulDiv(v6, *((_DWORD *)this + 5), *v13);
    LOBYTE(v16) = 1;
    ImmersiveIcon = ImmersiveIcons::LoadImmersiveIcon(
                      v17,
                      (struct tagSIZE)v17,
                      v22,
                      (struct tagSIZE)2105376LL,
                      DpiForShellUIComponent,
                      v16,
                      v18[0].unused,
                      (const unsigned __int16 *)a5,
                      (HBITMAP *)v17);
    ImmersiveAppIdFromWindow = ImmersiveIcon;
    if ( ImmersiveIcon >= 0 )
      ImmersiveAppIdFromWindow = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x38,
        (int)"shell\\twinui\\remoteapp\\lib\\remoteappimmersiveiconbroker.cpp",
        (const char *)(unsigned int)ImmersiveIcon);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
  return (unsigned int)ImmersiveAppIdFromWindow;
}
