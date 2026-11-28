/*
 * XREFs of ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x180151E34
 * Callers:
 *     _lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::operator() @ 0x180150E3C (_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ExecuteAction@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x180151CBC (-_ExecuteAction@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@.c)
 *     ?s_EnsureUserChosenAssociation@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@0W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z @ 0x1801524B0 (-s_EnsureUserChosenAssociation@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@0W4IMMERSIVE_OPENWITH_.c)
 *     ?s_GetProgIdFromAssoc@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x18015258C (-s_GetProgIdFromAssoc@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z.c)
 *     ?s_GetProgIdFromRegistration@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x180152684 (-s_GetProgIdFromRegistration@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z.c)
 *     ?s_ShowOpenWith@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z @ 0x180152790 (-s_ShowOpenWith@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z.c)
 *     ?GetActionCast@@YAPEBUActionCastMapping@@PEBG@Z @ 0x180157424 (-GetActionCast@@YAPEBUActionCastMapping@@PEBG@Z.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x1803FC6AC (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z.c)
 *     GetAppIdFromProgId @ 0x1803FCBDC (GetAppIdFromProgId.c)
 */

__int64 __fastcall CActionExecutionBroker::_ExecuteDefault(
        CActionExecutionBroker *this,
        HSTRING a2,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a3,
        IUnknown *a4,
        HSTRING a5)
{
  HSTRING v5; // r13
  int Window; // ebx
  const WCHAR *StringRawBuffer; // r14
  const struct ActionCastMapping *ActionCast; // r15
  void *v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned __int16 *v13; // rbx
  const WCHAR *v14; // rcx
  void *v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned __int16 *v18; // r13
  __int64 v19; // rcx
  int v20; // eax
  ImmersiveAssociationHelpers *v21; // rax
  unsigned __int16 **v22; // r9
  int v23; // eax
  void *v24; // rsi
  __int64 v25; // rdx
  unsigned __int16 *v26; // r14
  int v27; // eax
  HSTRING string; // [rsp+30h] [rbp-40h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  __int64 v32; // [rsp+48h] [rbp-28h]
  __int64 v33; // [rsp+50h] [rbp-20h]
  unsigned __int16 *v34; // [rsp+58h] [rbp-18h] BYREF
  __int64 v35; // [rsp+60h] [rbp-10h]
  __int64 v36; // [rsp+68h] [rbp-8h]

  v5 = a2;
  Window = IUnknown_GetWindow(a4, &phwnd);
  if ( Window >= 0 )
  {
    pv = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(v5, 0LL);
    ActionCast = GetActionCast(StringRawBuffer);
    if ( ActionCast )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
      v32 = -1LL;
      v33 = -1LL;
      if ( (int)CActionExecutionBroker::s_GetProgIdFromRegistration(StringRawBuffer, (unsigned __int16 **)&pv) >= 0 )
      {
        v34 = 0LL;
        v35 = 0LL;
        v36 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
        v10 = pv;
        v11 = *((_QWORD *)ActionCast + 1);
        v35 = -1LL;
        v36 = -1LL;
        Window = CActionExecutionBroker::s_EnsureUserChosenAssociation(v11, v12, pv);
        if ( Window >= 0 )
        {
          v13 = v34;
          v34 = 0LL;
          v36 = 0LL;
          v35 = 0LL;
          if ( v10 )
            CoTaskMemFree(v10);
          pv = v13;
          v33 = -1LL;
          v32 = -1LL;
          WindowsDeleteString(0LL);
          string = 0LL;
          Window = GetAppIdFromProgId(v13, (HSTRING)&string);
          if ( Window >= 0 )
            Window = CActionExecutionBroker::_ExecuteAction(this, v5, string, a3, a4, a5);
          WindowsDeleteString(string);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
        goto LABEL_34;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
      v14 = (const WCHAR *)*((_QWORD *)ActionCast + 1);
      v32 = -1LL;
      v33 = -1LL;
      if ( (int)CActionExecutionBroker::s_GetProgIdFromAssoc(v14, (unsigned __int16 **)&pv) < 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
        v19 = *((_QWORD *)ActionCast + 1);
        v32 = -1LL;
        v33 = -1LL;
        v20 = CActionExecutionBroker::s_ShowOpenWith(v19, phwnd, 12LL, &pv);
        v15 = pv;
        Window = v20;
      }
      else
      {
        v34 = 0LL;
        v35 = 0LL;
        v36 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
        v15 = pv;
        v16 = *((_QWORD *)ActionCast + 1);
        v35 = -1LL;
        v36 = -1LL;
        Window = CActionExecutionBroker::s_EnsureUserChosenAssociation(v16, v17, pv);
        if ( Window >= 0 )
        {
          v18 = v34;
          v34 = 0LL;
          v36 = 0LL;
          v35 = 0LL;
          if ( v15 )
            CoTaskMemFree(v15);
          v15 = v18;
          pv = v18;
          v5 = a2;
          v33 = -1LL;
          v32 = -1LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
      }
      if ( Window < 0 )
        goto LABEL_34;
      WindowsDeleteString(0LL);
      string = 0LL;
      if ( (int)GetAppIdFromProgId((unsigned __int16 *)v15, (HSTRING)&string) < 0
        || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv),
            v32 = -1LL,
            v33 = -1LL,
            v21 = (ImmersiveAssociationHelpers *)WindowsGetStringRawBuffer(string, 0LL),
            (int)ImmersiveAssociationHelpers::GetAppProgIdForProtocol(
                   v21,
                   (const unsigned __int16 *)StringRawBuffer,
                   &pv,
                   v22) < 0) )
      {
        v23 = (*((__int64 (__fastcall **)(struct Windows::ApplicationModel::Activation::IActivatedEventArgs *, IUnknown *))ActionCast
               + 3))(
                a3,
                a4);
LABEL_32:
        Window = v23;
LABEL_33:
        WindowsDeleteString(string);
LABEL_34:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
        return (unsigned int)Window;
      }
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
      v32 = -1LL;
      v33 = -1LL;
      if ( (int)CActionExecutionBroker::s_GetProgIdFromAssoc(StringRawBuffer, (unsigned __int16 **)&pv) < 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
        v32 = -1LL;
        v33 = -1LL;
        v27 = CActionExecutionBroker::s_ShowOpenWith(StringRawBuffer, phwnd, 140LL, &pv);
        v24 = pv;
        Window = v27;
      }
      else
      {
        v34 = 0LL;
        v35 = 0LL;
        v36 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
        v24 = pv;
        v35 = -1LL;
        v36 = -1LL;
        Window = CActionExecutionBroker::s_EnsureUserChosenAssociation(StringRawBuffer, v25, pv);
        if ( Window >= 0 )
        {
          v26 = v34;
          v34 = 0LL;
          v36 = 0LL;
          v35 = 0LL;
          if ( v24 )
            CoTaskMemFree(v24);
          v24 = v26;
          pv = v26;
          v33 = -1LL;
          v32 = -1LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
      }
      if ( Window < 0 )
        goto LABEL_34;
      WindowsDeleteString(0LL);
      string = 0LL;
      Window = GetAppIdFromProgId((unsigned __int16 *)v24, (HSTRING)&string);
      if ( Window < 0 )
        goto LABEL_33;
    }
    v23 = CActionExecutionBroker::_ExecuteAction(this, v5, string, a3, a4, a5);
    goto LABEL_32;
  }
  return (unsigned int)Window;
}
