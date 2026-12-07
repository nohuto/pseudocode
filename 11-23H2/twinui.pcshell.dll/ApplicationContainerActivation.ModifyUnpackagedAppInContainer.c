/*
 * XREFs of ?ModifyUnpackagedAppInContainer@ApplicationContainerActivation@@UEAAJU_GUID@@PEAUHSTRING__@@W4UnpackageAppModifyAction@ContainerActivation@Activation@ApplicationModel@Internal@Windows@@E@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VAAMTraceProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1ModifyUnpackagedAppInContainer@AAMTraceProvider@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ModifyUnpackagedApp@@YAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N1@Z
 *     ?StartActivity@ModifyUnpackagedAppInContainer@AAMTraceProvider@@QEAAXU_GUID@@PEBG1@Z
 *     ?Stop@ModifyUnpackagedAppInContainer@AAMTraceProvider@@QEAAXU_GUID@@J@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ApplicationContainerActivation::ModifyUnpackagedAppInContainer(
        __int64 a1,
        struct _GUID *a2,
        HSTRING a3,
        int a4,
        char a5)
{
  struct _GUID *v6; // rsi
  unsigned int Data1; // ebx
  unsigned __int16 *StringRawBuffer; // r15
  const unsigned __int16 *v9; // rdi
  wil *v10; // rcx
  __int64 v11; // r8
  _QWORD *v12; // rax
  struct _GUID v14; // [rsp+20h] [rbp-1B8h] BYREF
  struct _GUID v15; // [rsp+40h] [rbp-198h] BYREF
  _QWORD v16[4]; // [rsp+50h] [rbp-188h] BYREF
  volatile signed __int32 *v17[40]; // [rsp+70h] [rbp-168h] BYREF

  v6 = a2;
  *(_QWORD *)&v15.Data1 = a2;
  Data1 = 0;
  StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(a3, 0LL);
  if ( a4 == 1 )
  {
    v9 = L"Uninstall";
  }
  else
  {
    v9 = L"Modify";
    if ( a4 != 2 )
    {
      v9 = L"None";
    }
  }
  wil::ActivityBase<AAMTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AAMTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)"ModifyUnpackagedAppInContainer");
  v17[0] = (volatile signed __int32 *)&AAMTraceProvider::ModifyUnpackagedAppInContainer::`vftable';
  v14 = *v6;
  AAMTraceProvider::ModifyUnpackagedAppInContainer::StartActivity(
    (AAMTraceProvider::ModifyUnpackagedAppInContainer *)v17,
    &v14,
    StringRawBuffer,
    v9);
  try
  {
    if ( (unsigned int)(a4 - 1) <= 1 )
    {
      std::wstring::wstring(v16, StringRawBuffer, v11);
      v12 = std::wstring::wstring(&v14, (__int64)v16);
      ModifyUnpackagedApp(v12, a4 == 1, a5 != 0);
      std::wstring::_Tidy_deallocate((__int64)v16);
    }
    else
    {
      Data1 = -2147024809;
    }
  }
  catch ( ... )
  {
    v14.Data1 = wil::ResultFromCaughtException(v10);
    Data1 = v14.Data1;
    v6 = *(struct _GUID **)&v15.Data1;
  }
  v15 = *v6;
  AAMTraceProvider::ModifyUnpackagedAppInContainer::Stop(
    (AAMTraceProvider::ModifyUnpackagedAppInContainer *)v17,
    &v15,
    Data1);
  AAMTraceProvider::ModifyUnpackagedAppInContainer::~ModifyUnpackagedAppInContainer(v17);
  return Data1;
}
