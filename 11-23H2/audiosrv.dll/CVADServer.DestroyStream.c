/*
 * XREFs of ?DestroyStream@CVADServer@@UEAAJ_K@Z
 * Callers:
 *     AudioServerDestroyStream
 * Callees:
 *     ??1?$shared_ptr@VEffectPack@@@std@@QEAA@XZ
 *     ??4?$shared_ptr@V?$function@$$A6AXXZ@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?RemoveStream@CAudioSession@@QEAAJPEAVCAudioStream@@_N@Z
 *     ?reset@?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$shared_ptr@VCPowerReference@@@std@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateStreamHandle@CVADServer@@IEAAJ_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CVADServer::DestroyStream(CVADServer *this, __int64 a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  struct CAudioStream **v5; // r14
  int v6; // eax
  unsigned int v7; // esi
  std::_Ref_count_base *v8; // rcx
  __int64 v10; // rdx
  std::_Ref_count_base *v11[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 192);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 192));
  *(_OWORD *)v11 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 448));
  std::shared_ptr<std::function<void (void)>>::operator=(v11, (__int64 *)this + 61);
  if ( this != (CVADServer *)-448LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 448));
  }
  std::shared_ptr<CPowerReference>::reset(v11);
  if ( *((_DWORD *)this + 40) )
  {
    v5 = (struct CAudioStream **)((char *)this + 168);
    if ( *((_QWORD *)this + 21) )
    {
      v6 = CVADServer::ValidateStreamHandle(this, a2);
      v7 = v6;
      if ( v6 < 0 )
      {
        if ( v6 == -2005139336 )
        {
          std::shared_ptr<EffectPack>::~shared_ptr<EffectPack>((__int64)v11);
          if ( v2 )
          {
            LeaveCriticalSection(v2);
          }
          return 2289827960LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1895LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
            (const char *)(unsigned int)v6);
          std::shared_ptr<EffectPack>::~shared_ptr<EffectPack>((__int64)v11);
          if ( v2 )
          {
            LeaveCriticalSection(v2);
          }
          return v7;
        }
      }
      else
      {
        if ( *((_BYTE *)this + 164) )
        {
          (*(void (__fastcall **)(_QWORD, struct CAudioStream *))(**((_QWORD **)this + 18) + 232LL))(
            *((_QWORD *)this + 18),
            *v5);
          *((_BYTE *)this + 164) = 0;
        }
        CAudioSession::RemoveStream(*((CAudioSession **)this + 18), *v5, 1);
        wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::reset((__int64 *)this + 21);
        v8 = v11[1];
        *((_DWORD *)this + 40) = 0;
        if ( v8 )
        {
          std::_Ref_count_base::_Decref(v8);
        }
        if ( v2 )
        {
          LeaveCriticalSection(v2);
        }
        return 0LL;
      }
    }
    v10 = 1894LL;
  }
  else
  {
    v10 = 1893LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
    (const char *)0x88890001LL);
  std::shared_ptr<EffectPack>::~shared_ptr<EffectPack>((__int64)v11);
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return 2290679809LL;
}
