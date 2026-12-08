/*
 * XREFs of ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?GetManualOverride@@YAKXZ
 *     ?GetModifiedManualOverride@CPenProcessInfo@@QEBAKK@Z
 *     ?OpenProcessMutexInSession@CPenProcess@@AEAAPEAXXZ
 *     ?Restart@CPenProcess@@QEAAHXZ
 *     ?SafeCloseHandle@@YAXPEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     WPP_SF_sdS
 *     WPP_SF_sl
 *     WPP_SF_sS
 *     WPP_SF_sSdS
 */

__int64 __fastcall CPenProcess::EnsureRunning(CPenProcess *this, const struct CPenProcessStartInfo *a2, int a3, int a4)
{
  __int64 v8; // rcx
  void *v9; // rcx
  int v10; // r14d
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 result; // rax
  WPP_TRACE_CONTROL_BLOCK *v18; // r10
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  HANDLE v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  bool v32; // zf
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  void *v39; // rcx
  void *v40; // rcx
  __int64 v41; // rcx
  void *v42; // rcx
  void *v43; // rcx
  void *v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  TRACEHANDLE Logger; // rcx
  unsigned __int16 v49; // dx
  int SystemMetrics; // eax
  CPenProcessInfo *v51; // rbx
  int ManualOverride; // eax
  DWORD LastError; // [rsp+20h] [rbp-60h]
  const WCHAR *v54; // [rsp+40h] [rbp-40h] BYREF
  DWORD ExitCode; // [rsp+48h] [rbp-38h] BYREF
  const WCHAR *v56; // [rsp+50h] [rbp-30h] BYREF
  _DWORD v57[6]; // [rsp+58h] [rbp-28h] BYREF

  if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v8,
      byte_1800363BC);
  }
  if ( a2 )
  {
    *(_OWORD *)((char *)this + 8) = *(_OWORD *)a2;
    *((_QWORD *)this + 3) = *((_QWORD *)a2 + 2);
  }
  v9 = (void *)*((_QWORD *)this + 136);
  v10 = 0;
  if ( !v9 )
  {
    if ( *((_QWORD *)this + 137) )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
      {
        WPP_SF_sS(
          WPP_GLOBAL_Control->Logger,
          0x1Fu,
          (__int64)ATL::Sids::SecurityNTAuthority.SubAuthority,
          "PENSERVICE_CPenProcess::EnsureRunning",
          (const wchar_t *)this + 279);
      }
      if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
      {
        v56 = (const WCHAR *)((char *)this + 558);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          v45,
          byte_18003653F,
          v46,
          v47,
          &v56);
      }
      return 1LL;
    }
    if ( *((_DWORD *)this + 270) != 3 )
    {
      goto LABEL_87;
    }
    v32 = a3 == 0;
LABEL_86:
    if ( v32 )
    {
      return 0LL;
    }
    goto LABEL_87;
  }
  ExitCode = 0;
  if ( !GetExitCodeProcess(v9, &ExitCode) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
    {
      LastError = GetLastError();
      WPP_SF_sl(
        WPP_GLOBAL_Control->Logger,
        0x17u,
        (__int64)ATL::Sids::SecurityNTAuthority.SubAuthority,
        "PENSERVICE_CPenProcess::EnsureRunning",
        LastError);
    }
    if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
    {
      LODWORD(v54) = GetLastError();
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v14,
        byte_180036882,
        v15,
        v16,
        (__int64)&v54);
      return 0LL;
    }
    return 0LL;
  }
  v18 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_sSdS(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      v13,
      (const wchar_t *)this + 18,
      ExitCode,
      (const wchar_t *)this + 279);
    v18 = WPP_GLOBAL_Control;
  }
  switch ( ExitCode )
  {
    case 0x103u:
      if ( v18 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v18->Flags[0] & 0x10) != 0 )
      {
        WPP_SF_sS(
          v18->Logger,
          0x19u,
          (__int64)ATL::Sids::SecurityNTAuthority.SubAuthority,
          "PENSERVICE_CPenProcess::EnsureRunning",
          (const wchar_t *)this + 279);
      }
      if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
      {
        v54 = (const WCHAR *)((char *)this + 558);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          v19,
          byte_1800364F8,
          v20,
          v21,
          &v54);
        return 1LL;
      }
      return 1LL;
    case 0x16u:
    case 0x40010004u:
      if ( v18 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v18->Flags[0] & 0x10) != 0 )
      {
        WPP_SF_sS(
          v18->Logger,
          0x1Au,
          (__int64)ATL::Sids::SecurityNTAuthority.SubAuthority,
          "PENSERVICE_CPenProcess::EnsureRunning",
          (const wchar_t *)this + 279);
      }
      if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
      {
        v56 = (const WCHAR *)((char *)this + 558);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          v36,
          byte_180036726,
          v37,
          v38,
          &v56);
      }
      *((_DWORD *)this + 270) = 3;
      v39 = (void *)*((_QWORD *)this + 136);
      if ( v39 )
      {
        CloseHandle(v39);
        *((_QWORD *)this + 136) = 0LL;
      }
      v40 = (void *)*((_QWORD *)this + 137);
      if ( v40 )
      {
        ReleaseMutex(v40);
        CloseHandle(*((HANDLE *)this + 137));
        *((_QWORD *)this + 137) = 0LL;
      }
      if ( !a3 )
      {
        if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
        {
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            v41,
            byte_1800365ED);
        }
        if ( *((_QWORD *)this + 141) )
        {
          v42 = (void *)*((_QWORD *)this + 142);
          if ( v42 )
          {
            SetEvent(v42);
            WaitForSingleObject(*((HANDLE *)this + 141), 0xFFFFFFFF);
          }
        }
        v43 = (void *)*((_QWORD *)this + 141);
        if ( v43 )
        {
          CloseHandle(v43);
          *((_QWORD *)this + 141) = 0LL;
        }
        v44 = (void *)*((_QWORD *)this + 142);
        if ( v44 )
        {
          CloseHandle(v44);
          result = 0LL;
          *((_QWORD *)this + 142) = 0LL;
          return result;
        }
        return 0LL;
      }
      goto LABEL_87;
    case 0x17u:
      if ( v18 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v18->Flags[0] & 0x10) != 0 )
      {
        WPP_SF_sS(
          v18->Logger,
          0x1Bu,
          (__int64)ATL::Sids::SecurityNTAuthority.SubAuthority,
          "PENSERVICE_CPenProcess::EnsureRunning",
          (const wchar_t *)this + 279);
      }
      if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
      {
        v54 = (const WCHAR *)((char *)this + 558);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          v22,
          byte_180036457,
          v23,
          v24,
          &v54);
      }
      SafeCloseHandle((void **)this + 136);
      if ( !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)this + 24LL))(*(_QWORD *)this) )
      {
        return 0LL;
      }
      v25 = CPenProcess::OpenProcessMutexInSession(this);
      *((_QWORD *)this + 137) = v25;
      if ( !v25 )
      {
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
        {
          WPP_SF_sS(
            WPP_GLOBAL_Control->Logger,
            0x1Cu,
            (__int64)ATL::Sids::SecurityNTAuthority.SubAuthority,
            "PENSERVICE_CPenProcess::EnsureRunning",
            (const wchar_t *)this + 279);
          v18 = WPP_GLOBAL_Control;
        }
        if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
        {
          v54 = (const WCHAR *)((char *)this + 558);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
            v26,
            byte_1800364A2,
            v27,
            v28,
            &v54);
LABEL_87:
          v18 = WPP_GLOBAL_Control;
          goto LABEL_88;
        }
        goto LABEL_88;
      }
      return 1LL;
    case 0x18u:
      if ( v18 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v18->Flags[0] & 0x10) != 0 )
      {
        WPP_SF_sS(
          v18->Logger,
          0x1Du,
          (__int64)ATL::Sids::SecurityNTAuthority.SubAuthority,
          "PENSERVICE_CPenProcess::EnsureRunning",
          (const wchar_t *)this + 279);
      }
      if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
      {
        v54 = (const WCHAR *)((char *)this + 558);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          v29,
          byte_180036415,
          v30,
          v31,
          &v54);
      }
      SafeCloseHandle((void **)this + 136);
      v32 = a4 == 0;
      goto LABEL_86;
  }
  if ( v18 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v18->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_sdS(v18->Logger, v11, v12, ExitCode, ExitCode, (const wchar_t *)this + 279);
    v18 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
  {
    LODWORD(v54) = v35;
    v56 = (const WCHAR *)((char *)this + 558);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      v33,
      byte_180036627,
      v34,
      v35,
      &v56,
      (__int64)&v54);
    goto LABEL_87;
  }
LABEL_88:
  if ( !*(_QWORD *)this )
  {
    if ( v18 == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || (v18->Flags[0] & 0x10) == 0 )
    {
      return 0LL;
    }
    Logger = v18->Logger;
    v49 = 32;
    goto LABEL_98;
  }
  v57[0] = (unsigned __int8)byte_18003EBE0;
  SystemMetrics = GetSystemMetrics(67);
  v51 = *(CPenProcessInfo **)this;
  LOBYTE(v10) = SystemMetrics != 0;
  v57[3] = dword_18003EBE4;
  v57[2] = v10;
  v57[4] = HIDWORD(qword_18003EBE8);
  ManualOverride = GetManualOverride();
  v57[1] = CPenProcessInfo::GetModifiedManualOverride(v51, ManualOverride);
  if ( !a3
    && (*((_DWORD *)this + 3)
     || !(*(unsigned int (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)this + 48LL))(*(_QWORD *)this, v57)) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0 )
    {
      return 0LL;
    }
    Logger = WPP_GLOBAL_Control->Logger;
    v49 = 34;
LABEL_98:
    WPP_SF_sS(
      Logger,
      v49,
      (__int64)ATL::Sids::SecurityNTAuthority.SubAuthority,
      "PENSERVICE_CPenProcess::EnsureRunning",
      (const wchar_t *)this + 279);
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_sS(
      WPP_GLOBAL_Control->Logger,
      0x21u,
      (__int64)ATL::Sids::SecurityNTAuthority.SubAuthority,
      "PENSERVICE_CPenProcess::EnsureRunning",
      (const wchar_t *)this + 279);
  }
  return CPenProcess::Restart((void **)this);
}
