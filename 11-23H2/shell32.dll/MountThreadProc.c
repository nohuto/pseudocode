/*
 * XREFs of ?MountThreadProc@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z
 *     ?ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z
 *     ?GetAggregatedImageTypes@@YAJPEAUIShellItemArray@@PEAW4DISC_IMAGE_TYPE_FLAGS@@_N@Z
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 *     ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z
 *     ?ShowMountErrorDialog@@YAXJPEAUIShellItemArray@@PEAUHWND__@@@Z
 *     ?SQMMountIfEnabled@@YAXJPEAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 *     ShowElevationPromptSuppressedError
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall MountThreadProc(LPSTREAM *lpThreadParameter)
{
  HRESULT InterfaceAndReleaseStream; // ebx
  HWND v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // r8
  HRESULT InstanceAsAdmin; // eax
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // edi
  int v12; // ecx
  int v14; // [rsp+30h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+40h] [rbp-20h] BYREF

  ppv = 0LL;
  InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(
                                *lpThreadParameter,
                                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                &ppv);
  v3 = (HWND)lpThreadParameter[1];
  LocalFree(lpThreadParameter);
  if ( InterfaceAndReleaseStream >= 0 )
  {
    v14 = 0;
    GetAggregatedImageTypes((struct IShellItemArray *)ppv, (enum DISC_IMAGE_TYPE_FLAGS *)&v14);
    if ( v14 )
    {
      if ( ElevationRequiredForTypes(v14) )
      {
        v16.Ptr = 0LL;
        InstanceAsAdmin = CoCreateInstanceAsAdmin(
                            v3,
                            &CLSID_ElevatableDiscImageMount,
                            &GUID_3dca391f_7a6c_4240_af1c_fd209d7ec6e5,
                            (void **)&v16);
        v7 = InstanceAsAdmin;
        if ( InstanceAsAdmin < 0 )
        {
          if ( InstanceAsAdmin == -2147023636 )
          {
            ShowElevationPromptSuppressedError(v3);
          }
        }
        else
        {
          v7 = (*(__int64 (__fastcall **)(ULONGLONG, LPVOID, _QWORD, _QWORD, HWND))(*(_QWORD *)v16.Ptr + 24LL))(
                 v16.Ptr,
                 ppv,
                 0LL,
                 0LL,
                 v3);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v16);
      }
      else
      {
        v7 = MountDiscImages((struct IShellItem *)ppv, 0, 0LL, v3);
      }
      v11 = v7;
      if ( !v7 || v7 == -2147023673 )
      {
        goto LABEL_18;
      }
      if ( v7 == -2147020338 )
      {
        if ( (int)MaybeShowActivationErrorPopupIfCritical(0x800711CE, v8, v9, v10, &v16) >= 0 )
        {
LABEL_18:
          SQMMountIfEnabled(v11, (__int64)ppv, v14);
          goto LABEL_19;
        }
        v12 = -2147020338;
LABEL_17:
        ShowMountErrorDialog(v12, (struct IShellItemArray *)ppv, v3);
        goto LABEL_18;
      }
    }
    else
    {
      v11 = -2147024674;
    }
    v12 = v11;
    goto LABEL_17;
  }
LABEL_19:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v4, &Shell32_DiscImage_MountVerb_Stop, v5, 1u, &v16);
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&ppv);
  return 0LL;
}
