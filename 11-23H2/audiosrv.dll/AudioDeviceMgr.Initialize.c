/*
 * XREFs of ?Initialize@AudioDeviceMgr@@AEAAJPEAUIEndpointNotificationCallback@@@Z
 * Callers:
 *     ?CreateInstance@AudioDeviceMgr@@SAJPEAUIEndpointNotificationCallback@@PEAPEAUIAudioDeviceMgr@@@Z
 * Callees:
 *     ??0?$CComCritSecLock@VCComAutoCriticalSection@ATL@@@ATL@@QEAA@AEAVCComAutoCriticalSection@1@_N@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?CreateInstance@EndpointCollection@@SAJPEAPEAUIEndpointCollection@@@Z
 *     ?CreateWorkItemThread@AudioDeviceMgr@@AEAAJXZ
 *     ?EnumEndpointDevices@AudioDeviceMgr@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AudioDeviceMgr::Initialize(AudioDeviceMgr *this, struct IUnknown *a2)
{
  unsigned int v3; // ebx
  struct IUnknown **v4; // rcx
  HRESULT Instance; // eax
  int v6; // eax
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp-18h] BYREF
  char v9; // [rsp+38h] [rbp-10h]

  v3 = 0;
  if ( a2 )
  {
    v4 = (struct IUnknown **)((char *)this + 32);
    if ( *v4 != a2 )
    {
      ATL::AtlComPtrAssign(v4, a2);
    }
  }
  Instance = EndpointCollection::CreateInstance((struct IEndpointCollection **)this + 7);
  if ( Instance < 0 )
  {
    return (unsigned int)Instance;
  }
  Instance = EndpointCollection::CreateInstance((struct IEndpointCollection **)this + 8);
  if ( Instance < 0 )
  {
    return (unsigned int)Instance;
  }
  Instance = CoCreateInstance(
               &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
               0LL,
               0x17u,
               &GUID_8a189c00_2dd1_4f94_bfab_31ac1deb05d0,
               (LPVOID *)this + 5);
  if ( Instance < 0 )
  {
    return (unsigned int)Instance;
  }
  Instance = AudioDeviceMgr::CreateWorkItemThread(this);
  if ( Instance < 0 )
  {
    return (unsigned int)Instance;
  }
  else
  {
    ATL::CComCritSecLock<ATL::CComAutoCriticalSection>::CComCritSecLock<ATL::CComAutoCriticalSection>(
      (__int64)&lpCriticalSection,
      (_RTL_CRITICAL_SECTION *)this + 2);
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 5) + 72LL))(
           *((_QWORD *)this + 5),
           ((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
    if ( v6 < 0 || (*((_DWORD *)this + 12) = 1, v6 = AudioDeviceMgr::EnumEndpointDevices(this), v6 < 0) )
    {
      v3 = v6;
    }
    if ( v9 )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
  }
  return v3;
}
