/*
 * XREFs of ?SendAppClosureNotification@CApplication@@QEAAXXZ
 * Callers:
 *     ?OnApplicationClosed@CApplicationManager@@QEAAJPEBG_KK@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?GetNext@?$CAtlList@PEAVCProcess@@V?$CElementTraits@PEAVCProcess@@@ATL@@@ATL@@QEAAAEAPEAVCProcess@@AEAPEAU__POSITION@@@Z
 *     ?SendAppClosureNotification@CProcess@@QEAAJXZ
 *     WPP_SF_Sd
 */

void __fastcall CApplication::SendAppClosureNotification(CApplication *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  __int64 v3; // rcx
  _QWORD *v4; // rax
  CProcess **Next; // rax
  CProcess *v6; // rbx
  __int64 v7; // [rsp+20h] [rbp-18h]
  _QWORD *v8; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+48h] [rbp+10h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v4 = (_QWORD *)*((_QWORD *)this + 9);
  v9 = v1;
  v8 = v4;
  while ( v8 )
  {
    Next = (CProcess **)ATL::CAtlList<CProcess *,ATL::CElementTraits<CProcess *>>::GetNext(v3, &v8);
    v6 = *Next;
    if ( *((_DWORD *)*Next + 114) && !*((_DWORD *)v6 + 104) )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40000000) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        LODWORD(v7) = *((_DWORD *)v6 + 40);
        WPP_SF_Sd(
          WPP_GLOBAL_Control->Logger,
          0x1Bu,
          &WPP_d2b18dfaf0d53a5ff7c874f5bc62056c_Traceguids,
          *((const wchar_t **)this + 3),
          v7);
      }
      CProcess::SendAppClosureNotification(v6);
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v9);
}
