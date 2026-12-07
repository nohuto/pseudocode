/*
 * XREFs of ?OnBluetoothRenderEndpointActivation@BluetoothBroadcastProvider@@AEAAJPEBGPEAUIPropertyStore@@PEA_N@Z
 * Callers:
 *     _lambda_8ad6bbd6e85f4bb30e17d126cf47ee8e_::operator()
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?AddOrVerifyTargetEndpointId@BluetoothBroadcastSession@@QEAAJPEBGPEA_N@Z
 *     ?RetrieveBroadcastSession@BluetoothBroadcastProvider@@AEAAAEAUBluetoothBroadcastSession@@AEBU_GUID@@W4RBS_OPTION@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BluetoothBroadcastProvider::OnBluetoothRenderEndpointActivation(
        BluetoothBroadcastProvider *this,
        char *a2,
        struct IPropertyStore *a3,
        bool *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  BluetoothBroadcastSession *BroadcastSession; // rax
  const char *v12; // r9
  int v13; // eax
  unsigned int v14; // ebx
  int v15[2]; // [rsp+20h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  memset(&pvar, 0, sizeof(pvar));
  try
  {
    v7 = ((__int64 (*)(void))a3->lpVtbl->GetValue)();
    v8 = v7;
    if ( v7 >= 0 )
    {
      if ( pvar.vt == 65
        && pvar.lVal == 36
        && *(_OWORD *)(pvar.bstrblobVal.pData + 4) == __PAIR128__(
                                                        _mm_srli_si128((__m128i)BLUETOOTH_AUDIO_BROADCAST_PROVIDER, 8).m128i_u64[0],
                                                        BLUETOOTH_AUDIO_BROADCAST_PROVIDER) )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
        *(_QWORD *)v15 = (char *)this + 24;
        BroadcastSession = (BluetoothBroadcastSession *)BluetoothBroadcastProvider::RetrieveBroadcastSession(
                                                          (__int64)this,
                                                          pvar.bstrblobVal.pData + 20);
        v13 = BluetoothBroadcastSession::AddOrVerifyTargetEndpointId(BroadcastSession, a2, a4, v12);
        v14 = v13;
        if ( v13 >= 0 )
        {
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)v15);
          PropVariantClear(&pvar);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            601LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btbroadcastprovider.cpp",
            (const char *)(unsigned int)v13);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)v15);
          PropVariantClear(&pvar);
          result = v14;
        }
      }
      else
      {
        PropVariantClear(&pvar);
        result = 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        593LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btbroadcastprovider.cpp",
        (const char *)(unsigned int)v7);
      PropVariantClear(&pvar);
      result = v8;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x25D,
                           (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btbroadcastprovider.cpp",
                           v9);
  }
  return result;
}
