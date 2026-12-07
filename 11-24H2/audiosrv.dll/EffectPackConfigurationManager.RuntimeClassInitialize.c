/*
 * XREFs of ?RuntimeClassInitialize@EffectPackConfigurationManager@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VEffectPackConfigurationManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVEffectPackConfigurationManager@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall EffectPackConfigurationManager::RuntimeClassInitialize(EffectPackConfigurationManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = RegisterForMediaCallback(0x400000LL, (__int64)this);
  v3 = v2;
  if ( v2 >= 0 )
  {
    *((_BYTE *)this + 56) = 1;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      159LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\effectpackconfigurationmanager.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
