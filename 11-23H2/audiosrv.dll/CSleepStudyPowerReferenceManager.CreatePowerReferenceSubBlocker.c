/*
 * XREFs of ?CreatePowerReferenceSubBlocker@CSleepStudyPowerReferenceManager@@QEAAJPEAVCVADServer@@PEAV?$shared_ptr@VCSleepStudyPowerReference@@@std@@@Z
 * Callers:
 *     ?AcquirePowerReferenceForStream@CPowerReferenceManager@@QEAA?AV?$shared_ptr@VCPowerReference@@@std@@PEAVCVADServer@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?GetClientFriendlyName@CAudioStream@@QEAAPEBGXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_SLEEPSTUDY_BLOCKER@@P6AJPEAU1@@Z$1?SleepstudyHelperDestroyBlocker@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_SLEEPSTUDY_BLOCKER@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CSleepStudyPowerReferenceManager::CreatePowerReferenceSubBlocker(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  wchar_t *ClientFriendlyName; // rax
  int BlockerFromGuid; // eax
  int v8; // eax
  int v9; // eax
  volatile signed __int32 *v10; // rax
  volatile signed __int32 *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rsi
  std::_Ref_count_base *v14; // rcx
  int active; // eax
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  unsigned int v20; // edi
  __int64 v21; // [rsp+20h] [rbp-68h]
  __int64 v22; // [rsp+30h] [rbp-58h] BYREF
  __int64 v23; // [rsp+38h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-48h] BYREF
  __int128 v25; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( !a1[1] || !*a1 )
  {
    return 0LL;
  }
  ClientFriendlyName = CAudioStream::GetClientFriendlyName(*(CAudioStream **)(a2 + 168));
  RtlInitUnicodeString(&DestinationString, ClientFriendlyName);
  v25 = *(_OWORD *)(a2 + 248);
  LODWORD(v21) = 7;
  BlockerFromGuid = SleepstudyHelperCreateBlockerFromGuid(
                      *a1,
                      (__int64)(a1 + 2),
                      (__int64)&v25,
                      (__int64)&DestinationString,
                      v21,
                      (__int64)&v22,
                      0LL);
  if ( BlockerFromGuid < 0 )
  {
    v17 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0xE8,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\powerreference.cpp",
            (const char *)(unsigned int)BlockerFromGuid);
    if ( v22 )
    {
      SleepstudyHelperDestroyBlockerBuilder();
    }
    return v17;
  }
  else
  {
    v8 = SleepstudyHelperSetBlockerParentHandle(v22);
    if ( v8 < 0 )
    {
      v18 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0xEA,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\powerreference.cpp",
              (const char *)(unsigned int)v8);
      if ( v22 )
      {
        SleepstudyHelperDestroyBlockerBuilder();
      }
      return v18;
    }
    else
    {
      v23 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<_SLEEPSTUDY_BLOCKER *,long (*)(_SLEEPSTUDY_BLOCKER *),&long SleepstudyHelperDestroyBlocker(_SLEEPSTUDY_BLOCKER *),wistd::integral_constant<unsigned __int64,0>,_SLEEPSTUDY_BLOCKER *,_SLEEPSTUDY_BLOCKER *,0,std::nullptr_t>>::reset(
        &v23,
        0LL);
      v9 = SleepstudyHelperBuildBlocker(v22, (__int64)&v23);
      if ( v9 < 0 )
      {
        v19 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0xED,
                (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\powerreference.cpp",
                (const char *)(unsigned int)v9);
        if ( v23 )
        {
          SleepstudyHelperDestroyBlocker(v23);
        }
        if ( v22 )
        {
          SleepstudyHelperDestroyBlockerBuilder();
        }
        return v19;
      }
      else
      {
        v22 = 0LL;
        v10 = (volatile signed __int32 *)operator new(0x18uLL);
        v11 = v10;
        if ( v10 )
        {
          *((_DWORD *)v10 + 2) = 1;
          *((_DWORD *)v10 + 3) = 1;
          *(_QWORD *)v10 = &std::_Ref_count_obj2<CSleepStudyPowerReference>::`vftable';
          *((_QWORD *)v10 + 2) = 0LL;
          v12 = (__int64)(v10 + 4);
          v13 = (__int64)(v10 + 4);
          if ( v10 == (volatile signed __int32 *)-16LL )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              243LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\powerreference.cpp",
              (const char *)0x8007000ELL);
            std::_Ref_count_base::_Decref((std::_Ref_count_base *)0xFFFFFFFFFFFFFFF0LL);
            if ( v23 )
            {
              SleepstudyHelperDestroyBlocker(v23);
            }
            if ( v22 )
            {
              SleepstudyHelperDestroyBlockerBuilder();
            }
            return 2147942414LL;
          }
        }
        else
        {
          v11 = 0LL;
          v12 = 16LL;
          v13 = 16LL;
        }
        if ( (__int64 *)v12 != &v23 )
        {
          wil::details::unique_storage<wil::details::resource_policy<_SLEEPSTUDY_BLOCKER *,long (*)(_SLEEPSTUDY_BLOCKER *),&long SleepstudyHelperDestroyBlocker(_SLEEPSTUDY_BLOCKER *),wistd::integral_constant<unsigned __int64,0>,_SLEEPSTUDY_BLOCKER *,_SLEEPSTUDY_BLOCKER *,0,std::nullptr_t>>::reset(
            (__int64 *)v12,
            v23);
          v23 = 0LL;
        }
        if ( v11 )
        {
          _InterlockedIncrement(v11 + 2);
        }
        *(_QWORD *)a3 = v13;
        v14 = *(std::_Ref_count_base **)(a3 + 8);
        *(_QWORD *)(a3 + 8) = v11;
        if ( v14 )
        {
          std::_Ref_count_base::_Decref(v14);
        }
        active = SleepstudyHelperBlockerActiveReference(**(_QWORD **)a3);
        if ( active >= 0 )
        {
          if ( v11 )
          {
            std::_Ref_count_base::_Decref((std::_Ref_count_base *)v11);
          }
          if ( v23 )
          {
            SleepstudyHelperDestroyBlocker(v23);
          }
          if ( v22 )
          {
            SleepstudyHelperDestroyBlockerBuilder();
          }
          return 0LL;
        }
        v20 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0xF7,
                (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\powerreference.cpp",
                (const char *)(unsigned int)active);
        if ( v11 )
        {
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v11);
        }
        if ( v23 )
        {
          SleepstudyHelperDestroyBlocker(v23);
        }
        if ( v22 )
        {
          SleepstudyHelperDestroyBlockerBuilder();
        }
        return v20;
      }
    }
  }
}
