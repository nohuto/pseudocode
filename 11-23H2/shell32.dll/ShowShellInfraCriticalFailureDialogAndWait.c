/*
 * XREFs of ?ShowShellInfraCriticalFailureDialogAndWait@@YAJIPEAUHWND__@@@Z
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialogWorker@@YAJI@Z
 * Callees:
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall ShowShellInfraCriticalFailureDialogAndWait(int a1, unsigned __int16 *a2)
{
  int v3; // eax
  __int64 v4; // r8
  int v5; // ebx
  int v6; // esi
  int v7; // eax
  __int64 v8; // r8
  unsigned int v9; // edx
  int v10; // eax
  __int64 v11; // r8
  int v12; // eax
  enum tagCOWAIT_FLAGS v13; // edx
  int v14; // eax
  unsigned __int16 v16[2]; // [rsp+38h] [rbp-19h] BYREF
  unsigned __int16 *v17; // [rsp+40h] [rbp-11h] BYREF
  CMessageDialogHelper *v18; // [rsp+48h] [rbp-9h] BYREF
  unsigned __int16 *v19[3]; // [rsp+50h] [rbp-1h] BYREF
  unsigned __int16 *v20[3]; // [rsp+68h] [rbp+17h] BYREF
  const unsigned __int16 *v21[3]; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v17 = a2;
  v18 = 0LL;
  *(_DWORD *)v16 = 0;
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
         (__int64 *)&v18,
         (__int64 *)&v17,
         (int *)v16);
  v5 = v3;
  if ( v3 >= 0 )
  {
    memset(v19, 0, sizeof(v19));
    v6 = -2147467259;
    v5 = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xC8E1u, v4, (const unsigned __int16 **)&v17, v16)
      && (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v19,
                 v17,
                 v16[0]),
          v5 >= 0) )
    {
      v7 = CMessageDialogHelper::SetTitle(v18, v19[0]);
      v5 = v7;
      if ( v7 >= 0 )
      {
        if ( !a1 || (v9 = 51428, a1 != 1) )
        {
          v9 = 51426;
        }
        memset(v20, 0, sizeof(v20));
        v5 = -2147467259;
        if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, v9, v8, (const unsigned __int16 **)&v17, v16)
          && (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (__int64)v20,
                     v17,
                     v16[0]),
              v5 >= 0) )
        {
          v10 = CMessageDialogHelper::SetContent(v18, v20[0]);
          v5 = v10;
          if ( v10 >= 0 )
          {
            memset(v21, 0, sizeof(v21));
            if ( Windows::Internal::ResourceString::FindAndSize(
                   g_hinst,
                   0xC8E3u,
                   v11,
                   (const unsigned __int16 **)&v17,
                   v16)
              && (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)v21,
                         v17,
                         v16[0]),
                  v6 >= 0) )
            {
              v12 = CMessageDialogHelper::AddButton((__int64)v18, 0, v21[0], 0);
              v5 = v12;
              if ( v12 >= 0 )
              {
                v14 = CMessageDialogHelper::ShowMessageDialogAndWait(v18, v13);
                v5 = v14;
                if ( v14 >= 0 )
                {
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
                  v5 = 0;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    96LL,
                    (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
                    (const char *)(unsigned int)v14);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  94LL,
                  (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
                  (const char *)(unsigned int)v12);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                93LL,
                (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
                (const char *)(unsigned int)v6);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
              v5 = v6;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              90LL,
              (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
              (const char *)(unsigned int)v10);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            89LL,
            (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
            (const char *)(unsigned int)v5);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          73LL,
          (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
          (const char *)(unsigned int)v7);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        72LL,
        (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        (const char *)(unsigned int)v5);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      69LL,
      (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
      (const char *)(unsigned int)v3);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
  return (unsigned int)v5;
}
