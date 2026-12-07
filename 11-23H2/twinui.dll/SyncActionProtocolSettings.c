/*
 * XREFs of ?SyncActionProtocolSettings@@YAXPEBG@Z
 * Callers:
 *     ?SyncAssoc@CActionExecutionBroker@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ProtocolToActionMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z
 *     _anonymous_namespace_::GetDefaultAppId
 *     _anonymous_namespace_::IsAppointmentActivationId
 *     SetDefaultAssociation
 */

void __fastcall SyncActionProtocolSettings(LPCWCH lpString2)
{
  wchar_t **v2; // rbx
  unsigned __int16 *v3; // rdx
  int DefaultAppId; // eax
  const unsigned __int16 *v5; // rdx
  unsigned __int16 **v6; // r9
  unsigned __int16 **v7; // r8
  unsigned __int16 **v8; // r9
  int v9; // eax
  unsigned __int16 **v10; // r8
  unsigned __int16 *v11; // rbx
  unsigned __int16 **v12; // r9
  HKEY v13; // rcx
  int v14; // eax
  LPCWCH lpString2a; // [rsp+38h] [rbp-29h] BYREF
  __int64 v16; // [rsp+40h] [rbp-21h]
  __int64 v17; // [rsp+48h] [rbp-19h]
  unsigned __int16 *v18; // [rsp+50h] [rbp-11h] BYREF
  __int64 v19; // [rsp+58h] [rbp-9h]
  __int64 v20; // [rsp+60h] [rbp-1h]
  LPCWCH v21; // [rsp+68h] [rbp+7h] BYREF
  __int64 v22; // [rsp+70h] [rbp+Fh]
  __int64 v23; // [rsp+78h] [rbp+17h]
  LPCWCH lpString1; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 v25; // [rsp+88h] [rbp+27h]
  __int64 v26; // [rsp+90h] [rbp+2Fh]
  unsigned __int16 *v27; // [rsp+98h] [rbp+37h] BYREF
  __int64 v28; // [rsp+A0h] [rbp+3Fh]
  __int64 v29; // [rsp+A8h] [rbp+47h]
  void *ppv; // [rsp+D0h] [rbp+6Fh] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  if ( SHCreateAssociationRegistration(&GUID_a357134e_8c1e_4edd_8474_40a80546f54f, &ppv) >= 0 )
  {
    lpString1 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v25 = -1LL;
    v26 = -1LL;
    if ( (int)anonymous_namespace_::GetDefaultAppId((__int64 *)ppv, (__int64)lpString2, (char **)&lpString1) >= 0 )
    {
      if ( anonymous_namespace_::IsAppointmentActivationId(lpString2) )
      {
        v2 = off_1804800B8;
        do
        {
          lpString2a = 0LL;
          v16 = 0LL;
          v17 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2a);
          v3 = *v2;
          v16 = -1LL;
          v17 = -1LL;
          DefaultAppId = anonymous_namespace_::GetDefaultAppId((__int64 *)ppv, (__int64)v3, (char **)&lpString2a);
          if ( DefaultAppId == -2147023741
            || DefaultAppId >= 0 && CompareStringOrdinal(lpString1, -1, lpString2a, -1, 0) != 2 )
          {
            v18 = 0LL;
            v19 = 0LL;
            v20 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
            v5 = *v2;
            v19 = -1LL;
            v20 = -1LL;
            if ( (int)ImmersiveAssociationHelpers::GetAppProgIdForProtocol(
                        (ImmersiveAssociationHelpers *)lpString1,
                        v5,
                        (void **)&v18,
                        v6) >= 0 )
            {
              SetDefaultAssociation(v18, *v2, 0, 64);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2a);
          ++v2;
        }
        while ( v2 != (wchar_t **)&unk_1804800D8 );
      }
      else
      {
        v18 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
        v19 = -1LL;
        v20 = -1LL;
        if ( (int)Windows::ApplicationModel::Actions::ActionToProtocolMapping(lpString2, (char **)&v18, v7) >= 0 )
        {
          v21 = 0LL;
          v22 = 0LL;
          v23 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
          v22 = -1LL;
          v23 = -1LL;
          if ( (int)ImmersiveAssociationHelpers::GetAppProgIdForProtocol(
                      (ImmersiveAssociationHelpers *)lpString1,
                      v18,
                      (void **)&v21,
                      v8) >= 0 )
          {
            lpString2a = 0LL;
            v16 = 0LL;
            v17 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2a);
            v16 = -1LL;
            v17 = -1LL;
            v9 = anonymous_namespace_::GetDefaultAppId((__int64 *)ppv, (__int64)v18, (char **)&lpString2a);
            if ( v9 == -2147023741 || v9 >= 0 && CompareStringOrdinal(lpString1, -1, lpString2a, -1, 0) != 2 )
            {
              SetDefaultAssociation((unsigned __int16 *)v21, v18, 0, 64);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2a);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
        }
        v27 = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
        v28 = -1LL;
        v29 = -1LL;
        if ( (int)Windows::ApplicationModel::Actions::ProtocolToActionMapping(lpString2, (char **)&v27, v10) >= 0 )
        {
          lpString2a = 0LL;
          v16 = 0LL;
          v17 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2a);
          v11 = v27;
          v16 = -1LL;
          v17 = -1LL;
          if ( (int)ImmersiveAssociationHelpers::GetAppProgIdForProtocol(
                      (ImmersiveAssociationHelpers *)lpString1,
                      v27,
                      (void **)&lpString2a,
                      v12) < 0 )
          {
            ClearUserChoice(v13, v11);
          }
          else
          {
            v21 = 0LL;
            v22 = 0LL;
            v23 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
            v22 = -1LL;
            v23 = -1LL;
            v14 = anonymous_namespace_::GetDefaultAppId((__int64 *)ppv, (__int64)v11, (char **)&v21);
            if ( v14 == -2147023741 || v14 >= 0 && CompareStringOrdinal(lpString1, -1, v21, -1, 0) != 2 )
            {
              SetDefaultAssociation((unsigned __int16 *)lpString2a, v11, 0, 64);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2a);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
}
