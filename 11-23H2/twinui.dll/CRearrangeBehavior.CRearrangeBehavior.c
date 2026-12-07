/*
 * XREFs of ??0CRearrangeBehavior@@QEAA@XZ
 * Callers:
 *     ??0CAppListTileRearrangeBehavior@@QEAA@XZ
 * Callees:
 *     ??$GetInteger@I@CLauncherSettings@@QEBAIPEBGI@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VWrlIDuiBehaviorImpl@@UIGestureClient@@@WRL@Microsoft@@QEAA@XZ
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z
 */

CRearrangeBehavior *__fastcall CRearrangeBehavior::CRearrangeBehavior(CRearrangeBehavior *this)
{
  bool v2; // zf
  float v3; // xmm6_4
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // r8d

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient>(this);
  *(_QWORD *)this = &CRearrangeBehavior::`vftable'{for `WrlIDuiBehaviorImpl'};
  *((_QWORD *)this + 2) = &CRearrangeBehavior::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IGestureClient>'};
  v2 = !CRearrangeBehavior::s_fSettingsInitialized;
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)((char *)this + 52) = 0LL;
  *(_QWORD *)((char *)this + 60) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_WORD *)this + 24) = 0;
  *((_BYTE *)this + 50) = 0;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 27) = 16777217;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_WORD *)this + 64) = 0;
  *((_BYTE *)this + 130) = 0;
  *(_QWORD *)((char *)this + 132) = 0LL;
  *((_BYTE *)this + 140) = 0;
  if ( v2 )
  {
    CRearrangeBehavior::s_fSettingsInitialized = 1;
    v3 = (float)(int)CLauncherSettings::GetScaleFactorForPart() / 100.0;
    CRearrangeBehavior::s_nAutoScrollRegionWidth = (int)(float)((float)(int)CLauncherSettings::GetInteger<unsigned int>(
                                                                              v5,
                                                                              v4,
                                                                              v6)
                                                              * v3);
  }
  return this;
}
