/*
 * XREFs of ?GetOrCreate@CWindowMarginProp@WindowMargins@@SAPEAV12@PEAUtagWND@@@Z
 * Callers:
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?GetPhysicalFrameBounds@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?OnBecomingMinMaximized@WindowMargins@@YAXPEAUtagWND@@@Z
 * Callees:
 *     ??$CreateWindowProp@VCWindowMarginProp@WindowMargins@@@CWindowProp@@SAJPEAPEAVCWindowMarginProp@WindowMargins@@@Z
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

struct WindowMargins::CWindowMarginProp *__fastcall WindowMargins::CWindowMarginProp::GetOrCreate(struct tagWND *a1)
{
  __int128 *v1; // rbx
  __int64 v2; // r15
  __int64 v4; // xmm1_8
  PERESOURCE *v5; // rax
  char v6; // di
  int v7; // esi
  tagObjLock **v8; // rbx
  CWindowProp *Prop; // rbx
  int v10; // r9d
  CWindowProp *v12; // [rsp+50h] [rbp-29h] BYREF
  __int128 v13; // [rsp+58h] [rbp-21h]
  __int64 v14; // [rsp+68h] [rbp-11h]
  __int64 v15; // [rsp+70h] [rbp-9h]
  char v16; // [rsp+78h] [rbp-1h]
  __int128 v17; // [rsp+80h] [rbp+7h] BYREF
  char v18; // [rsp+90h] [rbp+17h]
  char v19; // [rsp+98h] [rbp+1Fh]

  v1 = (__int128 *)*((_QWORD *)a1 + 18);
  v2 = WindowMargins::CWindowMarginProp::s_atom;
  v15 = gDomainDummyLock;
  v16 = 0;
  v17 = 0LL;
  v18 = 0;
  v4 = *((_QWORD *)v1 + 2);
  v13 = *v1;
  v19 = 0;
  v14 = v4;
  v5 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
  v6 = 1;
  if ( ExIsResourceAcquiredExclusiveLite(*v5) != 1 && IS_USERCRIT_OWNED_AT_ALL() )
  {
    v19 = 1;
    if ( v1 == (__int128 *)gObjDummyLock )
    {
      v1 = 0LL;
    }
    *(_QWORD *)&v17 = v1;
    v7 = 0;
    v8 = (tagObjLock **)&v17;
    do
    {
      if ( *v8 )
      {
        tagObjLock::LockExclusive(*v8);
      }
      ++v7;
      ++v8;
    }
    while ( !v7 );
    v18 = 1;
  }
  Prop = (CWindowProp *)RealGetProp(*((_QWORD *)a1 + 18), v2, 1LL);
  if ( v19 && v18 && (_QWORD)v17 )
  {
    tagObjLock::UnLockExclusive((tagObjLock *)v17);
  }
  v12 = Prop;
  if ( !Prop )
  {
    if ( (int)CWindowProp::CreateWindowProp<WindowMargins::CWindowMarginProp>((__int64 *)&v12) < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v6 = 0;
      }
      if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v6,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          v10,
          2u,
          0x15u,
          0xAu,
          (LPGUID)&WPP_96908661ae193f2a313f40ac3be36134_Traceguids,
          *(_QWORD *)a1);
      }
      return v12;
    }
    else
    {
      Prop = v12;
      if ( !(unsigned int)CWindowProp::SetProp(v12, (__int64)a1) )
      {
        (**(void (__fastcall ***)(CWindowProp *))Prop)(Prop);
        return 0LL;
      }
    }
  }
  return Prop;
}
