/*
 * XREFs of ?ConfigureAuxiliaryInputStream@CSharedStreamGroupProxy@@IEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@CSharedStreamGroupProxy@@QEAAJPEAUEndpointCharacteristicsDescriptor@@PEBUStreamGroupParams@@PEAUSTREAM_GROUP_DESCRIPTOR@@KPEAUICompositeSystemEffect@@@Z
 * Callees:
 *     ??$?0VCSharedStreamGroupProxy@@@?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@QEAA@PEAVCSharedStreamGroupProxy@@@Z
 *     ??1?$unique_ptr@UAuxiliaryInputDescriptor@@U?$default_delete@UAuxiliaryInputDescriptor@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GAuxiliaryInputDescriptor@@QEAAPEAXI@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ConfigureAuxiliaryInputStreamForStreamGroup@CAudioResourceManager@@QEAAJAEAV?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@PEBG@Z
 *     ?GetAuxiliaryInputDescriptor@CSharedStreamGroupProxy@@UEAAJPEAUAuxiliaryInputDescriptor@@@Z
 *     ?InternalRelease@?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsValidAECLoopbackSelectionMode@@YA_NPEBG@Z
 *     ?RegisterForLoopbackEndpointChangeNotifications@CSharedStreamGroupProxy@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSharedStreamGroupProxy::ConfigureAuxiliaryInputStream(unsigned __int16 **this)
{
  const unsigned __int16 **v2; // rax
  const unsigned __int16 **v3; // rbx
  int AuxiliaryInputDescriptor; // eax
  int v6; // eax
  unsigned int v7; // ebx
  CAudioResourceManager *v8; // rcx
  int v9; // eax
  unsigned int v10; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IStreamGroupProxy *v12; // [rsp+30h] [rbp+8h] BYREF
  const unsigned __int16 **v13; // [rsp+38h] [rbp+10h] BYREF

  if ( IsValidAECLoopbackSelectionMode(this[37]) )
  {
    v6 = CSharedStreamGroupProxy::RegisterForLoopbackEndpointChangeNotifications((CSharedStreamGroupProxy *)this);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        969LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
        (const char *)(unsigned int)v6);
      return v7;
    }
  }
  v2 = (const unsigned __int16 **)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    *((_DWORD *)v2 + 1) = 0;
    *(_DWORD *)v2 = 0;
    v2[1] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  v13 = v3;
  AuxiliaryInputDescriptor = CSharedStreamGroupProxy::GetAuxiliaryInputDescriptor(
                               (CSharedStreamGroupProxy *)(this + 1),
                               (void **)v3);
  if ( AuxiliaryInputDescriptor < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      974LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)(unsigned int)AuxiliaryInputDescriptor);
  }
  else if ( *(_DWORD *)v3 == 1 )
  {
    Microsoft::WRL::ComPtr<IStreamGroupProxy>::ComPtr<IStreamGroupProxy>((__int64 *)&v12, (__int64)this);
    v8 = g_AudioResourceManager;
    if ( g_AudioResourceManager )
    {
      v8 = (struct IAudioResourceManager *)((char *)g_AudioResourceManager - 8);
    }
    v9 = CAudioResourceManager::ConfigureAuxiliaryInputStreamForStreamGroup(v8, &v12, v3[1]);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        978LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v12);
      std::unique_ptr<AuxiliaryInputDescriptor>::~unique_ptr<AuxiliaryInputDescriptor>((AuxiliaryInputDescriptor **)&v13);
      return v10;
    }
    Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v12);
  }
  if ( v3 )
  {
    AuxiliaryInputDescriptor::`scalar deleting destructor'((AuxiliaryInputDescriptor *)v3);
  }
  return 0LL;
}
