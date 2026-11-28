/*
 * XREFs of ?MountThreadProc@@YAKPEAX@Z @ 0x18040AB40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1801FCA70 (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ShowElevationPromptSuppressedError @ 0x18026429C (ShowElevationPromptSuppressedError.c)
 *     ?ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x180409748 (-ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?GetAggregatedImageTypes@@YAJPEAUIShellItemArray@@PEAW4DISC_IMAGE_TYPE_FLAGS@@_N@Z @ 0x180409794 (-GetAggregatedImageTypes@@YAJPEAUIShellItemArray@@PEAW4DISC_IMAGE_TYPE_FLAGS@@_N@Z.c)
 *     ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z @ 0x18040A7FC (-MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z.c)
 *     ?SQMMountIfEnabled@@YAXJPEAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x18040ADDC (-SQMMountIfEnabled@@YAXJPEAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?ShowMountErrorDialog@@YAXJPEAUIShellItemArray@@PEAUHWND__@@@Z @ 0x18040AF24 (-ShowMountErrorDialog@@YAXJPEAUIShellItemArray@@PEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall MountThreadProc(LPSTREAM *a1)
{
  HRESULT InterfaceAndReleaseStream; // ebx
  HWND v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // r8
  HRESULT InstanceAsAdmin; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edi
  unsigned int v10; // [rsp+30h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-28h] BYREF
  void *v12[2]; // [rsp+40h] [rbp-20h] BYREF

  ppv = 0LL;
  InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(*a1, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &ppv);
  v3 = (HWND)a1[1];
  LocalFree(a1);
  if ( InterfaceAndReleaseStream >= 0 )
  {
    v10 = 0;
    GetAggregatedImageTypes((struct IShellItemArray *)ppv, (enum DISC_IMAGE_TYPE_FLAGS *)&v10);
    if ( v10 )
    {
      if ( ElevationRequiredForTypes(v10) )
      {
        v12[0] = 0LL;
        InstanceAsAdmin = CoCreateInstanceAsAdmin(
                            v3,
                            &CLSID_ElevatableDiscImageMount,
                            &GUID_3dca391f_7a6c_4240_af1c_fd209d7ec6e5,
                            v12);
        v7 = InstanceAsAdmin;
        if ( InstanceAsAdmin < 0 )
        {
          if ( InstanceAsAdmin == -2147023636 )
            ShowElevationPromptSuppressedError(v3);
        }
        else
        {
          v7 = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD, _QWORD, HWND))(*(_QWORD *)v12[0] + 24LL))(
                 v12[0],
                 ppv,
                 0LL,
                 0LL,
                 v3);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v12);
      }
      else
      {
        v7 = MountDiscImages((struct IShellItem *)ppv, 0, 0LL, v3);
      }
      v8 = v7;
      if ( !v7 || v7 == -2147023673 )
        goto LABEL_15;
    }
    else
    {
      v8 = -2147024674;
    }
    ShowMountErrorDialog(v8, (struct IShellItemArray *)ppv, v3);
LABEL_15:
    SQMMountIfEnabled(v8, ppv, v10);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v4, &Shell32_DiscImage_MountVerb_Stop, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
  return 0LL;
}
