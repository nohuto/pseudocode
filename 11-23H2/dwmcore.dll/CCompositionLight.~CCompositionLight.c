/*
 * XREFs of ??1CCompositionLight@@UEAA@XZ
 * Callers:
 *     ??1CCompositionSpotLight@@UEAA@XZ
 *     ??_ECCompositionAmbientLight@@UEAAPEAXI@Z
 *     ??_ECCompositionPointLight@@UEAAPEAXI@Z
 *     ??_GCCompositionDistantLight@@UEAAPEAXI@Z
 *     ??_GCCompositionEnvironmentLight@@UEAAPEAXI@Z
 *     ??_GCCompositionLight@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CResource@@MEAA@XZ
 *     ?RemoveAllTargets@CCompositionLight@@AEAAJW4LightBehavior@@@Z
 *     ?UnregisterSceneListener@CSceneResourceManager@@QEAAXPEAUISceneNotificationListener@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CCompositionLight::~CCompositionLight(CCompositionLight *this)
{
  bool v1; // zf
  __int64 v3; // r8
  __int64 v4; // rcx
  unsigned int v5; // edx
  __int64 v6; // r9
  __int64 v7; // rcx

  v1 = *((_BYTE *)this + 252) == 0;
  *(_QWORD *)this = &CCompositionLight::`vftable'{for `CPropertyChangeResource'};
  *((_QWORD *)this + 10) = &CCompositionSpotLight::`vftable'{for `ISceneNotificationListener'};
  if ( !v1 )
  {
    CSceneResourceManager::UnregisterSceneListener(
      *(CSceneResourceManager **)(*((_QWORD *)this + 2) + 288LL),
      (CCompositionLight *)((char *)this + 80));
  }
  if ( *((_BYTE *)this + 171) )
  {
    v3 = *((_QWORD *)this + 2);
    v4 = 0LL;
    v5 = *(_DWORD *)(v3 + 1072);
    v6 = *(_QWORD *)(v3 + 1048);
    if ( v5 )
    {
      do
      {
        if ( this == *(CCompositionLight **)(v6 + 8 * v4) )
        {
          break;
        }
        v4 = (unsigned int)(v4 + 1);
      }
      while ( (unsigned int)v4 < v5 );
    }
    if ( (unsigned int)v4 < v5 )
    {
      while ( (unsigned int)v4 < v5 - 1 )
      {
        *(_QWORD *)(v6 + 8 * v4) = *(_QWORD *)(v6 + 8LL * (unsigned int)(v4 + 1));
        v4 = (unsigned int)(v4 + 1);
        v5 = *(_DWORD *)(v3 + 1072);
      }
      *(_DWORD *)(v3 + 1072) = v5 - 1;
    }
  }
  CCompositionLight::RemoveAllTargets((__int64)this, 0);
  CCompositionLight::RemoveAllTargets((__int64)this, 1);
  v7 = *((_QWORD *)this + 22);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 128);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 88);
  *(_QWORD *)this = &CNotificationResource::`vftable';
  CResource::~CResource(this);
}
