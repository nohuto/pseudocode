/*
 * XREFs of ?GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z
 * Callers:
 *     ?IsSDCard@CMtPtLocal@@UEAAHXZ
 *     ?IsUsbDrive@CMtPtLocal@@UEAAHXZ
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     ?GetBusType@@YAJPEAXPEAW4_STORAGE_BUS_TYPE@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMtPtLocal::GetBusType(CMtPtLocal *this, enum _STORAGE_BUS_TYPE *a2)
{
  CMtPtLocal *v4; // rcx
  __int64 v5; // r8
  HANDLE HandleWithAccessAndShareMode; // rax
  const char *v7; // r9
  unsigned int LastError; // ebx
  int BusType; // eax
  int v10; // edi
  int v12[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = BusTypeUnknown;
  if ( *((_QWORD *)this + 72) )
  {
    if ( !CMtPtLocal::CanUseVolume(this) && !*(_DWORD *)(v5 + 84) )
    {
      HandleWithAccessAndShareMode = CMtPtLocal::_GetHandleWithAccessAndShareMode(v4, 0, 3u);
      *(_QWORD *)v12 = HandleWithAccessAndShareMode;
      if ( (((unsigned __int64)HandleWithAccessAndShareMode + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x8B3,
                      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
                      v7);
LABEL_8:
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v12);
        return LastError;
      }
      BusType = GetBusType(HandleWithAccessAndShareMode, (enum _STORAGE_BUS_TYPE *)(*((_QWORD *)this + 72) + 84LL));
      v10 = BusType;
      if ( BusType < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2228LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
          (const char *)(unsigned int)BusType);
        LastError = v10;
        goto LABEL_8;
      }
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v12);
    }
    *a2 = *(enum _STORAGE_BUS_TYPE *)(*((_QWORD *)this + 72) + 84LL);
  }
  return 0LL;
}
