/*
 * XREFs of ?GetWindowCloakState@@YAKPEBUtagWND@@@Z
 * Callers:
 *     ?_IsTaskWindow@@YAHPEAUtagWND@@0@Z
 *     ?DCEIsWindowHit@@YAHPEAUtagWND@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 *     ?FindRestorableRecalcState@CRecalcProp@@AEAAPEAVCRecalcState@@XZ
 *     ?GetWindowCloakStateComponentUIAware@@YAKQEAUtagWND@@@Z
 *     ?IsWindowActivateable@@YA_NPEBUtagWND@@@Z
 *     ?NextTopWindow@FindNextTopWindow@@YAPEAUtagWND@@PEBU2@0W4FindOption@1@@Z
 *     ?ShouldDeferRecalc@CRecalcState@@SA_NPEBUtagWND@@W4ShouldDeferRecalcOption@1@@Z
 *     ?ShouldProcessHungWindow@@YAPEAUtagWND@@PEAU1@@Z
 *     ?xxxActivateOnMinimize@@YAHPEAUtagWND@@@Z
 *     ?xxxDCEWindowHitTestIndirect@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@_NPEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?xxxWindowHitTestWithTargeting@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@W4tagTARGETING_PROPERTY@@@Z
 *     _ChildWindowFromPointEx
 *     _GetNextQueueWindow
 *     _RealChildWindowFromPoint
 *     DCELogicalSpeedTopLevelHitTest
 *     NtUserSetWindowCompositionAttribute
 *     xxxAddShadow
 *     xxxSwitchDesktop
 *     xxxTouchTargetWindow
 * Callees:
 *     ??0?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@AEAUtagObjLock@@@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _GetTopLevelWindow
 *     _IsTopLevelWindow
 *     memset_0
 */

__int64 __fastcall GetWindowCloakState(const struct tagWND *a1)
{
  int v2; // esi
  __int64 v3; // rcx
  unsigned int v4; // ebx
  _DWORD *Prop; // rbx
  int v6; // ecx
  struct tagTHREADINFO *v7; // rax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  __int64 result; // rax
  _DWORD v11[16]; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v12[16]; // [rsp+60h] [rbp-48h] BYREF
  tagObjLock *v13; // [rsp+70h] [rbp-38h]
  char v14; // [rsp+80h] [rbp-28h]
  char v15; // [rsp+88h] [rbp-20h]

  memset_0(v11, 0, sizeof(v11));
  v2 = 0;
  if ( !IsTopLevelWindow((__int64)a1) && ((*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 8) == 0 || !GetTopLevelWindow(v3)) )
  {
    goto LABEL_6;
  }
  v4 = atomDWMProp;
  SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::ObjectLock<tagObjLock>(
    (__int64)v12,
    *((tagObjLock **)a1 + 18));
  Prop = (_DWORD *)RealGetProp(*((_QWORD *)a1 + 18), v4, 1LL);
  if ( v15 && v14 && v13 )
  {
    tagObjLock::UnLockExclusive(v13);
  }
  v2 = 1;
  if ( Prop )
  {
    v6 = *Prop & 0x7FFFF;
  }
  else
  {
LABEL_6:
    v7 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 2);
    v8 = v11[0] & 0xFFFD0000;
    if ( !v7 )
    {
      v7 = PtiCurrentShared();
    }
    v6 = (v8 ^ (v8 ^ (*((_DWORD *)v7 + 164) >> 3)) & 0x40000) & 0x7FFFF;
    if ( !v2 )
    {
      return 0LL;
    }
  }
  v9 = 0;
  if ( (v6 & 0x400) != 0 || (v6 & 0x2000) != 0 )
  {
    v9 = 1;
  }
  result = v9 | 2;
  if ( (v6 & 0x800) == 0 )
  {
    return v9;
  }
  return result;
}
