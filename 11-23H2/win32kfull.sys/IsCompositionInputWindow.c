/*
 * XREFs of ?IsCompositionInputWindow@@YAHPEBUtagWND@@@Z
 * Callers:
 *     ?_TTUpdateBestTarget@@YAXPEAUtagPNTRWINDOWHITTTESTARGS@@PEAUtagWND@@IPEBUtagPOINT@@PEAUtagRECT@@HU4@K@Z
 *     ?BasicTargetingWindowHitTest@@YAHPEAUtagWND@@UtagPOINT@@PEBUtagPNTRWINDOWHITTTESTARGS@@PEAHUtagRECT@@3PEAIPEAU2@W4tagTARGETING_PROPERTY@@K@Z
 *     ?GenerateWheelMessage@InteractiveControlDefaultScroller@@AEAAJFPEAUtagWND@@@Z
 *     ?IsCompositeAppOrSelfDisabled@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsCompositionInputWindowForHitTest@@YAHPEAUtagWND@@@Z
 *     ?IsIndependentInputWindow@@YAHPEBUtagWND@@@Z
 *     ?StoreQMessage@@YAXPEAUtagQMSG@@PEAUtagWND@@I_K_JK2K2KPEAUtagINPUT_MESSAGE_SOURCE@@KPEAXPEAUtagUIPI_INFO@@@Z
 *     ?xxxMouseActivate@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@PEBUtagQMSG@@H@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxTargetingHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@1PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHUtagRECT@@KW4tagTARGETING_PROPERTY@@@Z
 *     ?xxxWindowHitTest2@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAHK@Z
 *     ?xxxWindowHitTestFromTargetingProperty@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHW4tagTARGETING_PROPERTY@@UtagRECT@@@Z
 *     ?xxxWindowHitTestWithTargeting@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@W4tagTARGETING_PROPERTY@@@Z
 *     EditionIsCompositionInputWindow
 *     EditionQueryInertiaWorker
 *     xxxRealDefWindowProc
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall IsCompositionInputWindow(const struct tagWND *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rbp
  PERESOURCE *v4; // rax
  tagObjLock **v5; // rbx
  int v6; // edi
  __int64 Prop; // rbx
  __int128 v9; // [rsp+50h] [rbp-48h] BYREF
  char v10; // [rsp+60h] [rbp-38h]
  char v11; // [rsp+68h] [rbp-30h]

  v1 = *((_QWORD *)a1 + 18);
  v9 = 0LL;
  v10 = 0;
  v2 = CInputQueueProp::s_atom;
  v11 = 0;
  v4 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
  if ( ExIsResourceAcquiredExclusiveLite(*v4) != 1 && IS_USERCRIT_OWNED_AT_ALL() )
  {
    v11 = 1;
    if ( v1 == gObjDummyLock )
    {
      v1 = 0LL;
    }
    *(_QWORD *)&v9 = v1;
    v5 = (tagObjLock **)&v9;
    v6 = 0;
    do
    {
      if ( *v5 )
      {
        tagObjLock::LockExclusive(*v5);
      }
      ++v6;
      ++v5;
    }
    while ( !v6 );
    v10 = 1;
  }
  Prop = RealGetProp(*((_QWORD *)a1 + 18), v2, 1LL);
  if ( v11 && v10 )
  {
    if ( (_QWORD)v9 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v9);
    }
    v10 = 0;
  }
  if ( !Prop )
  {
    return 0LL;
  }
  if ( !*(_DWORD *)(Prop + 32) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 210);
  }
  return 1LL;
}
