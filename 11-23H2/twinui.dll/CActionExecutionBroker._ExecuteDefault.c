/*
 * XREFs of ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z
 * Callers:
 *     _lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::operator()
 * Callees:
 *     ?_ExecuteAction@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetActionCast@@YAPEBUActionCastMapping@@PEBG@Z
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z
 *     ?s_EnsureUserChosenAssociation@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@0W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z
 *     ?s_GetProgIdFromAssoc@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z
 *     ?s_GetProgIdFromRegistration@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z
 *     ?s_ShowOpenWith@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z
 *     _guard_xfg_dispatch_icall_nop
 *     GetAppIdFromProgId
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
  wchar_t **ActionCast; // r15
  void *v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r9
  unsigned __int16 *v14; // rbx
  const WCHAR *v15; // rcx
  void *v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r9
  unsigned __int16 *v20; // r13
  const WCHAR *v21; // rcx
  int v22; // eax
  ImmersiveAssociationHelpers *v23; // rax
  unsigned __int16 **v24; // r9
  int v25; // eax
  void *v26; // rsi
  __int64 v27; // rdx
  __int64 v28; // r9
  unsigned __int16 *v29; // r14
  int v30; // eax
  HSTRING string; // [rsp+30h] [rbp-40h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  __int64 v35; // [rsp+48h] [rbp-28h]
  __int64 v36; // [rsp+50h] [rbp-20h]
  unsigned __int16 *v37; // [rsp+58h] [rbp-18h] BYREF
  __int64 v38; // [rsp+60h] [rbp-10h]
  __int64 v39; // [rsp+68h] [rbp-8h]

  v5 = a2;
  Window = IUnknown_GetWindow(a4, &phwnd);
  if ( Window >= 0 )
  {
    pv = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(v5, 0LL);
    ActionCast = GetActionCast(StringRawBuffer);
    if ( ActionCast )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
      v35 = -1LL;
      v36 = -1LL;
      if ( (int)CActionExecutionBroker::s_GetProgIdFromRegistration(StringRawBuffer, (unsigned __int16 **)&pv) >= 0 )
      {
        v37 = 0LL;
        v38 = 0LL;
        v39 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
        v10 = pv;
        v11 = (__int64)ActionCast[1];
        v38 = -1LL;
        v39 = -1LL;
        Window = CActionExecutionBroker::s_EnsureUserChosenAssociation(v11, v12, (const WCHAR *)pv, v13, &v37);
        if ( Window >= 0 )
        {
          v14 = v37;
          v37 = 0LL;
          v39 = 0LL;
          v38 = 0LL;
          if ( v10 )
          {
            CoTaskMemFree(v10);
          }
          pv = v14;
          v36 = -1LL;
          v35 = -1LL;
          WindowsDeleteString(0LL);
          string = 0LL;
          Window = GetAppIdFromProgId(v14, &string);
          if ( Window >= 0 )
          {
            Window = CActionExecutionBroker::_ExecuteAction(this, v5, string, a3, a4, a5);
          }
          WindowsDeleteString(string);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
        goto LABEL_34;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
      v15 = ActionCast[1];
      v35 = -1LL;
      v36 = -1LL;
      if ( (int)CActionExecutionBroker::s_GetProgIdFromAssoc(v15, (unsigned __int16 **)&pv) < 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
        v21 = ActionCast[1];
        v35 = -1LL;
        v36 = -1LL;
        v22 = CActionExecutionBroker::s_ShowOpenWith(v21, (__int64)phwnd, 0xCu, (unsigned __int16 **)&pv);
        v16 = pv;
        Window = v22;
      }
      else
      {
        v37 = 0LL;
        v38 = 0LL;
        v39 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
        v16 = pv;
        v17 = (__int64)ActionCast[1];
        v38 = -1LL;
        v39 = -1LL;
        Window = CActionExecutionBroker::s_EnsureUserChosenAssociation(v17, v18, (const WCHAR *)pv, v19, &v37);
        if ( Window >= 0 )
        {
          v20 = v37;
          v37 = 0LL;
          v39 = 0LL;
          v38 = 0LL;
          if ( v16 )
          {
            CoTaskMemFree(v16);
          }
          v16 = v20;
          pv = v20;
          v5 = a2;
          v36 = -1LL;
          v35 = -1LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
      }
      if ( Window < 0 )
      {
        goto LABEL_34;
      }
      WindowsDeleteString(0LL);
      string = 0LL;
      if ( (int)GetAppIdFromProgId((unsigned __int16 *)v16, &string) < 0
        || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv),
            v35 = -1LL,
            v36 = -1LL,
            v23 = (ImmersiveAssociationHelpers *)WindowsGetStringRawBuffer(string, 0LL),
            (int)ImmersiveAssociationHelpers::GetAppProgIdForProtocol(v23, StringRawBuffer, &pv, v24) < 0) )
      {
        v25 = ((__int64 (__fastcall *)(struct Windows::ApplicationModel::Activation::IActivatedEventArgs *, IUnknown *))ActionCast[3])(
                a3,
                a4);
LABEL_32:
        Window = v25;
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
      v35 = -1LL;
      v36 = -1LL;
      if ( (int)CActionExecutionBroker::s_GetProgIdFromAssoc(StringRawBuffer, (unsigned __int16 **)&pv) < 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
        v35 = -1LL;
        v36 = -1LL;
        v30 = CActionExecutionBroker::s_ShowOpenWith(StringRawBuffer, (__int64)phwnd, 0x8Cu, (unsigned __int16 **)&pv);
        v26 = pv;
        Window = v30;
      }
      else
      {
        v37 = 0LL;
        v38 = 0LL;
        v39 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
        v26 = pv;
        v38 = -1LL;
        v39 = -1LL;
        Window = CActionExecutionBroker::s_EnsureUserChosenAssociation(
                   (__int64)StringRawBuffer,
                   v27,
                   (const WCHAR *)pv,
                   v28,
                   &v37);
        if ( Window >= 0 )
        {
          v29 = v37;
          v37 = 0LL;
          v39 = 0LL;
          v38 = 0LL;
          if ( v26 )
          {
            CoTaskMemFree(v26);
          }
          v26 = v29;
          pv = v29;
          v36 = -1LL;
          v35 = -1LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
      }
      if ( Window < 0 )
      {
        goto LABEL_34;
      }
      WindowsDeleteString(0LL);
      string = 0LL;
      Window = GetAppIdFromProgId((unsigned __int16 *)v26, &string);
      if ( Window < 0 )
      {
        goto LABEL_33;
      }
    }
    v25 = CActionExecutionBroker::_ExecuteAction(this, v5, string, a3, a4, a5);
    goto LABEL_32;
  }
  return (unsigned int)Window;
}
