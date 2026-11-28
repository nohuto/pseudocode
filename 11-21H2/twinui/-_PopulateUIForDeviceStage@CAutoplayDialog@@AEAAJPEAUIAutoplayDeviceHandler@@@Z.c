/*
 * XREFs of ?_PopulateUIForDeviceStage@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z @ 0x180170880
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x18016D2B0 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@PEAGW4tag_GROUPIDS@@@Z @ 0x180166070 (-AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@PEAGW4tag_GROUPIDS@@@Z.c)
 *     ?SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z @ 0x1801680F0 (-SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x1803FBD0C (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CAutoplayDialog::_PopulateUIForDeviceStage(CAutoplayDialog *this, struct IAutoplayDeviceHandler *a2)
{
  int v4; // ebx
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  LPVOID v7; // [rsp+38h] [rbp-18h] BYREF
  LPVOID v8[2]; // [rsp+40h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+30h] BYREF
  HLOCAL hMem; // [rsp+88h] [rbp+38h] BYREF

  v4 = SHFormatResMessageArgAlloc(&_ImageBase, 9913LL, &hMem);
  if ( v4 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    v4 = CoCreateInstance(&CLSID_AutoplayHandler, 0LL, 3u, &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f, &ppv);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *))(*(_QWORD *)ppv + 24LL))(ppv, L"MSDoDxp");
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 128LL))(ppv, *((_QWORD *)this + 2));
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(struct IAutoplayDeviceHandler *, LPVOID *))(*(_QWORD *)a2 + 72LL))(a2, v8);
          if ( v4 >= 0 )
          {
            v4 = SHFormatResMessageArgAlloc(&_ImageBase, 9928LL, &v7);
            if ( v4 >= 0 )
            {
              v4 = (*(__int64 (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)ppv + 112LL))(ppv, v7);
              if ( v4 >= 0 )
              {
                v4 = (*(__int64 (__fastcall **)(struct IAutoplayDeviceHandler *, LPVOID *))(*(_QWORD *)a2 + 64LL))(
                       a2,
                       &pv);
                if ( v4 >= 0 )
                {
                  v4 = (*(__int64 (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)ppv + 120LL))(ppv, pv);
                  if ( v4 >= 0 )
                    v4 = CAutoPlayHandlerChooser::AddHandlerToNewGroup(
                           (__int64)this,
                           (__int64)ppv,
                           (const unsigned __int16 *)hMem,
                           0);
                  CoTaskMemFree(pv);
                }
              }
              CoTaskMemFree(v7);
            }
            CoTaskMemFree(v8[0]);
          }
        }
      }
    }
    LocalFree(hMem);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    if ( v4 >= 0 )
    {
      v4 = SHFormatResMessageArgAlloc(&_ImageBase, 9904LL, &hMem);
      if ( v4 >= 0 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
        v4 = CoCreateInstance(&CLSID_AutoplayHandler, 0LL, 3u, &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f, &ppv);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *))(*(_QWORD *)ppv + 24LL))(ppv, L"MSTakeNoAction");
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 128LL))(ppv, *((_QWORD *)this + 2));
            if ( v4 >= 0 )
              v4 = CAutoPlayHandlerChooser::AddHandlerToNewGroup(
                     (__int64)this,
                     (__int64)ppv,
                     (const unsigned __int16 *)hMem,
                     4);
          }
        }
        LocalFree(hMem);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
        if ( v4 >= 0 )
          CAutoPlayHandlerChooser::SelectHandler(this, 0LL);
      }
    }
  }
  return (unsigned int)v4;
}
