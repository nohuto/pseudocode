/*
 * XREFs of ?CommonAnimate@CLauncherLaunch@@AEAAJPEAVCWindowData@@PEAPEAVCAnimationComponent@@@Z
 * Callers:
 *     ?_WindowEnumCallback@CLauncherLaunch@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callees:
 *     ?_CreateAndAddAnimationComponentControlReuse@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAUtagRECT@@2H1PEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddDesktopAnimationComponent@CStoryboard@@IEAAJPEAVCWindowData@@HAEBUtagRECT@@_NPEAPEAVCAnimationComponent@@@Z
 *     ?_GetIdealRects@CStoryboard@@KAXPEAVCWindowData@@PEBUtagRECT@@PEAU3@PEAPEAU3@23@Z
 *     ?GetPVLTarget@CLauncherLaunch@@UEAAHW4DWMTRANSITION_TARGET@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CLauncherLaunch::CommonAnimate(
        CLauncherLaunch *this,
        struct CWindowData *a2,
        struct CAnimationComponent **a3)
{
  int v3; // ebx
  __int128 *v4; // r15
  const struct tagRECT *v8; // rdx
  int PVLTarget; // ecx
  int v10; // eax
  int v11; // edi
  CBaseObject *v12; // rbx
  __int128 v13; // xmm0
  int v14; // eax
  __int64 v15; // rax
  CVisual *v16; // rcx
  int v17; // eax
  CBaseObject *v19; // [rsp+50h] [rbp-19h] BYREF
  struct tagRECT *v20; // [rsp+58h] [rbp-11h] BYREF
  struct tagRECT v21; // [rsp+60h] [rbp-9h] BYREF
  struct tagRECT v22; // [rsp+70h] [rbp+7h] BYREF

  v3 = *((_DWORD *)a2 + 33);
  v4 = (__int128 *)((char *)this + 128);
  v19 = 0LL;
  v20 = 0LL;
  v8 = (const struct tagRECT *)((char *)this + 128);
  if ( v3 != 1 )
  {
    v8 = 0LL;
  }
  CStoryboard::_GetIdealRects(a2, v8, &v22, &v20, &v21);
  PVLTarget = CLauncherLaunch::GetPVLTarget((__int64)this, *((_DWORD *)a2 + 170));
  if ( v3 == 1 )
  {
    v10 = CStoryboard::_CreateAndAddDesktopAnimationComponent(this, a2, PVLTarget, &v22, 0, &v19);
    v11 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v10, 0xAB8u);
LABEL_6:
      v12 = v19;
      goto LABEL_14;
    }
    v12 = v19;
    if ( *((_DWORD *)v19 + 17) != 2 )
    {
      v13 = *v4;
      *((_DWORD *)v19 + 17) = 2;
      *(_OWORD *)((char *)v12 + 104) = v13;
    }
  }
  else
  {
    v14 = CStoryboard::_CreateAndAddAnimationComponentControlReuse(this, a2, 0, PVLTarget, v20, 0LL, 0x11u, 1, &v19);
    v11 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v14, 0xAC2u);
      goto LABEL_6;
    }
    v12 = v19;
  }
  CAnimatedTransitionVisual::SetBeginRect(*((struct tagPOINT **)v12 + 5), &v22);
  v15 = *((_QWORD *)v12 + 5);
  v16 = (CVisual *)(v15 + 8);
  *(struct tagRECT *)(v15 + 872) = v21;
  v17 = *(_DWORD *)(v15 + 96);
  if ( (v17 & 0x1000) == 0 )
  {
    *((_DWORD *)v16 + 22) = v17 | 0x1000;
    CVisual::PropagateDirtyChildren(v16);
  }
LABEL_14:
  if ( a3 )
  {
    if ( v11 < 0 )
    {
      *a3 = 0LL;
    }
    else
    {
      *a3 = v12;
      if ( !v12 )
      {
        return (unsigned int)v11;
      }
      _InterlockedIncrement((volatile signed __int32 *)v12 + 2);
      v12 = v19;
    }
  }
  if ( v12 )
  {
    CBaseObject::Release(v12);
  }
  return (unsigned int)v11;
}
