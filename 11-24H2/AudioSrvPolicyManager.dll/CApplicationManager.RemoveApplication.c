/*
 * XREFs of ?RemoveApplication@CApplicationManager@@QEAAJAEAPEAVCApplication@@@Z
 * Callers:
 *     ?OnApplicationClosed@CApplicationManager@@QEAAJPEBG_KK@Z
 *     ?Register@CApplicationManager@@IEAAJPEAVCProcess@@@Z
 *     ?RegisterSession@CProcess@@UEAAJPEAUIAudioSessionInfo@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?AudPolicyLogError@@YAXPEBDHJ@Z
 *     ?FreeNode@?$CAtlList@PEAVCApplication@@V?$CElementTraits@PEAVCApplication@@@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAudioStreamPreStartContext@@@Details@WRL@Microsoft@@UEAAKXZ
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::RemoveApplication(CApplicationManager *this, struct CApplication **a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  _QWORD **i; // rdx
  _QWORD **v6; // r9
  _QWORD **v7; // rax
  _QWORD *v8; // rax
  _RTL_CRITICAL_SECTION *v10; // [rsp+60h] [rbp+18h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v10 = v4;
  for ( i = (_QWORD **)*((_QWORD *)this + 9); i; i = (_QWORD **)*i )
  {
    if ( i[2] == (_QWORD *)*a2 )
    {
      v6 = i + 1;
      v7 = (_QWORD **)*i;
      if ( i == *((_QWORD ***)this + 9) )
      {
        *((_QWORD *)this + 9) = v7;
      }
      else
      {
        **v6 = v7;
      }
      v8 = *v6;
      if ( i == *((_QWORD ***)this + 10) )
      {
        *((_QWORD *)this + 10) = v8;
      }
      else
      {
        (*i)[1] = v8;
      }
      ATL::CAtlList<CApplication *,ATL::CElementTraits<CApplication *>>::FreeNode((__int64)this + 72, i);
      break;
    }
  }
  if ( *a2 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioStreamPreStartContext>::Release(
      (__int64)*a2,
      (volatile int *)i);
    *a2 = 0LL;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v10);
  return 0LL;
}
