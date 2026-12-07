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

struct WindowMargins::CWindowMarginProp *__fastcall WindowMargins::CWindowMarginProp::GetOrCreate(
        struct tagWND *a1,
        __int64 a2)
{
  __int128 *v2; // rbx
  __int64 v3; // r15
  __int64 v5; // xmm1_8
  PERESOURCE *v6; // rax
  char v7; // di
  int v8; // esi
  tagObjLock **v9; // rbx
  CWindowProp *Prop; // rbx
  int v11; // r9d
  CWindowProp *v13; // [rsp+50h] [rbp-29h] BYREF
  __int128 v14; // [rsp+58h] [rbp-21h]
  __int64 v15; // [rsp+68h] [rbp-11h]
  __int64 v16; // [rsp+70h] [rbp-9h]
  char v17; // [rsp+78h] [rbp-1h]
  __int128 v18; // [rsp+80h] [rbp+7h] BYREF
  char v19; // [rsp+90h] [rbp+17h]
  char v20; // [rsp+98h] [rbp+1Fh]

  v2 = (__int128 *)*((_QWORD *)a1 + 18);
  v3 = WindowMargins::CWindowMarginProp::s_atom;
  v16 = gDomainDummyLock;
  v17 = 0;
  v18 = 0LL;
  v19 = 0;
  v5 = *((_QWORD *)v2 + 2);
  v14 = *v2;
  v20 = 0;
  v15 = v5;
  v6 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(a1, a2);
  v7 = 1;
  if ( ExIsResourceAcquiredExclusiveLite(*v6) != 1 && IS_USERCRIT_OWNED_AT_ALL() )
  {
    v20 = 1;
    if ( v2 == (__int128 *)gObjDummyLock )
    {
      v2 = 0LL;
    }
    *(_QWORD *)&v18 = v2;
    v8 = 0;
    v9 = (tagObjLock **)&v18;
    do
    {
      if ( *v9 )
      {
        tagObjLock::LockExclusive(*v9);
      }
      ++v8;
      ++v9;
    }
    while ( !v8 );
    v19 = 1;
  }
  Prop = (CWindowProp *)RealGetProp(*((_QWORD *)a1 + 18), v3, 1LL);
  if ( v20 && v19 && (_QWORD)v18 )
  {
    tagObjLock::UnLockExclusive((tagObjLock *)v18);
  }
  v13 = Prop;
  if ( !Prop )
  {
    if ( (int)CWindowProp::CreateWindowProp<WindowMargins::CWindowMarginProp>((__int64 *)&v13) < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v7 = 0;
      }
      if ( v7 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v7,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          v11,
          2u,
          0x15u,
          0xAu,
          (LPGUID)&WPP_96908661ae193f2a313f40ac3be36134_Traceguids,
          *(_QWORD *)a1);
      }
      return v13;
    }
    else
    {
      Prop = v13;
      if ( !(unsigned int)CWindowProp::SetProp(v13, (__int64)a1) )
      {
        (**(void (__fastcall ***)(CWindowProp *))Prop)(Prop);
        return 0LL;
      }
    }
  }
  return Prop;
}
