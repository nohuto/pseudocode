/*
 * XREFs of ?AddPipe@CAudioDeviceGraph@@UEAAJPEAVCPipeInstance@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddConnectionsAndActivateAPOs@CPipeInstance@@QEAAJPEAUIAudioDeviceModulesManager@Devices@Media@Windows@@@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?GetLatency@CPipeInstance@@QEBAJPEA_J@Z
 *     ?RegisterSpatialPipe@CAudioDeviceGraph@@AEAAJPEAVCPipeInstance@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAudioDeviceGraph::AddPipe(CAudioDeviceGraph *this, struct IUnknown **a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  struct IUnknown *v5; // rdx
  int v6; // esi
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 248);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 248));
  v5 = (struct IUnknown *)*((_QWORD *)this + 16);
  if ( a2[19] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1378LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)0x887C002ELL);
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return 2289827886LL;
  }
  else
  {
    if ( v5 )
    {
      ATL::AtlComPtrAssign(a2 + 19, v5);
    }
    v6 = CPipeInstance::AddConnectionsAndActivateAPOs(
           (CPipeInstance *)a2,
           *((struct Windows::Media::Devices::IAudioDeviceModulesManager **)this + 45));
    if ( v6 < 0 )
    {
      v8 = 1379LL;
    }
    else
    {
      v6 = CAudioDeviceGraph::RegisterSpatialPipe((CPipeInstance **)this - 2, (struct CPipeInstance *)a2, 1);
      if ( v6 >= 0 )
      {
        v10 = 0LL;
        CPipeInstance::GetLatency((CPipeInstance *)a2, &v10);
        if ( *((_DWORD *)a2 + 28) == 2 && ++*((_QWORD *)this + 48) == 2LL && *((_DWORD *)this + 73) == 3 )
        {
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 17) + 88LL))(*((_QWORD *)this + 17));
        }
        if ( v2 )
        {
          LeaveCriticalSection(v2);
        }
        return 0LL;
      }
      v8 = 1380LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)v6);
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return (unsigned int)v6;
  }
}
