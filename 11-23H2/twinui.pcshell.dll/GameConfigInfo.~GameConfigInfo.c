/*
 * XREFs of ??1GameConfigInfo@@QEAA@XZ
 * Callers:
 *     _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor$2
 *     _BroadcastDVRComponent::OnGameModeEnableChangeTask_::_1_::dtor$2
 * Callees:
 *     <none>
 */

void __fastcall GameConfigInfo::~GameConfigInfo(GameConfigInfo *this)
{
  HSTRING v1; // rcx

  v1 = (HSTRING)*((_QWORD *)this + 4);
  if ( v1 )
  {
    WindowsDeleteString(v1);
  }
}
