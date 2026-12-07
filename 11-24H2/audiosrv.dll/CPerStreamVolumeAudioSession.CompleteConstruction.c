/*
 * XREFs of ?CompleteConstruction@CPerStreamVolumeAudioSession@@EEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?EnsurePropertyStore@CPerStreamVolumeAudioSession@@EEAAJXZ
 *     ?GetBuffer@CAudioEndpointId@@QEAAPEBGXZ
 *     ?GetEndpointCharacteristicsDescriptor@@YAJPEBGHPEAUEndpointCharacteristicsDescriptor@@@Z
 *     ?GetMixFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CPerStreamVolumeAudioSession::CompleteConstruction(CPerStreamVolumeAudioSession *this, char a2)
{
  const unsigned __int16 *Buffer; // rax
  int EndpointCharacteristicsDescriptor; // eax
  int MixFormat; // ebx
  unsigned __int64 v7; // rcx
  SIZE_T v8; // rax
  LPVOID v9; // rax
  void *v10; // rcx
  __int64 i; // rdx
  struct _GUID v13; // [rsp+20h] [rbp-40h] BYREF
  EffectPack *v14[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h]
  unsigned __int16 **v16; // [rsp+48h] [rbp-18h] BYREF
  struct tWAVEFORMATEX *v17; // [rsp+50h] [rbp-10h] BYREF
  char v18; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  unsigned __int16 *v20; // [rsp+80h] [rbp+20h] BYREF
  _RTL_CRITICAL_SECTION *v21; // [rsp+90h] [rbp+30h] BYREF

  *(_OWORD *)v14 = 0LL;
  v15 = 0LL;
  Buffer = CAudioEndpointId::GetBuffer((const void **)this + 81);
  EndpointCharacteristicsDescriptor = GetEndpointCharacteristicsDescriptor(
                                        Buffer,
                                        0,
                                        (struct EndpointCharacteristicsDescriptor *)v14);
  MixFormat = EndpointCharacteristicsDescriptor;
  if ( EndpointCharacteristicsDescriptor < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1835LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)(unsigned int)EndpointCharacteristicsDescriptor);
    goto LABEL_17;
  }
  v20 = 0LL;
  v16 = &v20;
  v17 = 0LL;
  v18 = 1;
  v13 = GUID_00000000_0000_0000_0000_000000000000;
  MixFormat = EffectPack::GetMixFormat(v14[1], eHostProcessConnector, &v13, &v17);
  wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v16);
  if ( MixFormat < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1845LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)(unsigned int)MixFormat);
LABEL_5:
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v20,
      0LL);
    goto LABEL_17;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)this + 20);
  v21 = (_RTL_CRITICAL_SECTION *)((char *)this + 800);
  v7 = v20[1];
  *((_DWORD *)this + 238) = v7;
  v8 = 4 * v7;
  if ( !is_mul_ok(v7, 4uLL) )
  {
    v8 = -1LL;
  }
  v9 = operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
  v10 = (void *)*((_QWORD *)this + 120);
  *((_QWORD *)this + 120) = v9;
  if ( v10 )
  {
    operator delete(v10);
  }
  if ( !*((_QWORD *)this + 120) )
  {
    MixFormat = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1853LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)0x8007000ELL);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v21);
    goto LABEL_5;
  }
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 238); i = (unsigned int)(i + 1) )
  {
    *(_DWORD *)(*((_QWORD *)this + 120) + 4 * i) = 1065353216;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v21);
  *((_BYTE *)this + 984) = (a2 & 2) != 0;
  if ( *((_DWORD *)v14[0] + 16) == 3 )
  {
    *((_BYTE *)this + 984) = 0;
  }
  CPerStreamVolumeAudioSession::EnsurePropertyStore(this);
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&v20,
    0LL);
  MixFormat = 0;
LABEL_17:
  EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v14);
  return (unsigned int)MixFormat;
}
