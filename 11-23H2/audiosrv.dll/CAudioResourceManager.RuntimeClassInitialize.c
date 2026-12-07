/*
 * XREFs of ?RuntimeClassInitialize@CAudioResourceManager@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCAudioResourceManager@@UIAudioResourceManager@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIAudioResourceManager@@@Z
 * Callees:
 *     ??0CConstraintModelResourceManager@@AEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Initialize@CConstraintModelResourceManager@@AEAAJPEAUIAudioResourceControl@@@Z
 *     ?InternalRelease@?$ComPtr@UIPolicyConfig@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioResourceManager::RuntimeClassInitialize(CAudioResourceManager *this)
{
  CConstraintModelResourceManager **v2; // rsi
  struct IUnknown *v3; // rbx
  CConstraintModelResourceManager *v4; // rax
  CConstraintModelResourceManager *v5; // rdi
  int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (CConstraintModelResourceManager **)((char *)this + 48);
  Microsoft::WRL::ComPtr<IPolicyConfig>::InternalRelease((__int64 *)this + 6);
  v3 = (struct IUnknown *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
  if ( v2 )
  {
    v4 = (CConstraintModelResourceManager *)operator new(0x148uLL);
    if ( v4 )
    {
      v5 = CConstraintModelResourceManager::CConstraintModelResourceManager(v4);
    }
    else
    {
      v5 = 0LL;
    }
    if ( v5 )
    {
      v6 = CConstraintModelResourceManager::Initialize(v5, v3);
      if ( v6 >= 0 )
      {
        *v2 = v5;
        return 0LL;
      }
      (*(void (__fastcall **)(CConstraintModelResourceManager *, __int64))(*(_QWORD *)v5 + 24LL))(v5, 1LL);
    }
    else
    {
      v6 = -2147024882;
    }
  }
  else
  {
    v6 = -2147467261;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1046LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
