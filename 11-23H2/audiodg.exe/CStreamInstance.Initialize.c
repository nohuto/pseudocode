/*
 * XREFs of ?Initialize@CStreamInstance@@UEAAJKW4SYSTEM_AUDIO_STREAM_TYPE@@_KPEAVCPipeInstance@@_J3U_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3531279673@@@details@wil@@QEAA_NXZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CreateHandle@?$RandomHandleTable@_KU?$UnsortedVectorHandleContainer@_K@wil@@URandomExGenerator@2@@wil@@QEAAJ_KPEA_K@Z
 *     ?PublishDeviceGraphWnfState@@YAXXZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 CStreamInstance::Initialize(__int64 a1, DWORD a2, int a3, ...)
{
  void *v3; // rbx
  __int64 v4; // rsi
  HRESULT v8; // eax
  unsigned __int32 v9; // ebx
  HANDLE v10; // rax
  const char *v11; // r9
  HANDLE v12; // rax
  __int64 v13; // rdx
  _BYTE *v14; // rcx
  int Handle; // eax
  int v16; // esi
  void **v17; // rcx
  void *v19[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v21; // [rsp+68h] [rbp+38h] BYREF
  va_list va; // [rsp+68h] [rbp+38h]
  __int64 v23; // [rsp+70h] [rbp+40h]
  __int64 v24; // [rsp+78h] [rbp+48h]
  __int64 v25; // [rsp+80h] [rbp+50h]
  _OWORD *v26; // [rsp+88h] [rbp+58h]
  va_list va1; // [rsp+90h] [rbp+60h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v21 = va_arg(va1, _QWORD);
  v23 = va_arg(va1, _QWORD);
  v24 = va_arg(va1, _QWORD);
  v25 = va_arg(va1, _QWORD);
  v26 = va_arg(va1, _OWORD *);
  v3 = 0LL;
  v4 = v21;
  v19[0] = 0LL;
  if ( a2 )
  {
    v8 = CoImpersonateClient();
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        58LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_16;
    }
    v10 = OpenProcess(0x3000u, 0, a2);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      v19,
      v10);
    v3 = v19[0];
    if ( (((unsigned __int64)v19[0] + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      v12 = OpenProcess(0x2400u, 0, a2);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        v19,
        v12);
      v3 = v19[0];
    }
    if ( (((unsigned __int64)v3 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x49,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
        v11);
    }
    CoRevertToSelf();
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3531279673>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3531279673>::GetImpl'::`2'::impl) )
  {
    Handle = wil::RandomHandleTable<unsigned __int64,wil::UnsortedVectorHandleContainer<unsigned __int64>,wil::RandomExGenerator>::CreateHandle(
               v14,
               v4,
               (__int64 *)va);
    v16 = Handle;
    if ( Handle < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        84LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
        (const char *)(unsigned int)Handle);
      v9 = v16;
      goto LABEL_16;
    }
    v4 = v21;
  }
  v17 = (void **)(a1 + 120);
  *(_QWORD *)(a1 + 80) = v23;
  *(_QWORD *)(a1 + 176) = v24;
  *(_DWORD *)(a1 + 100) = a3;
  *(_QWORD *)(a1 + 88) = v4;
  if ( (void **)(a1 + 120) != v19 )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      v17,
      v3);
    v19[0] = 0LL;
  }
  *(_QWORD *)(a1 + 184) = v25;
  *(_OWORD *)(a1 + 192) = *v26;
  PublishDeviceGraphWnfState((__int64)v17, v13);
  v9 = 0;
LABEL_16:
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(v19);
  return v9;
}
