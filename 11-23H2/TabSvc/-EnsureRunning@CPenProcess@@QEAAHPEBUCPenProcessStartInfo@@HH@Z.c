/*
 * XREFs of ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180009920
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180006340 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x1800083E0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180001008 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x18000118C (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180001224 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800012D8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?SafeCloseHandle@@YAXPEAPEAX@Z @ 0x1800038A0 (-SafeCloseHandle@@YAXPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180010580 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180013730 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_sS @ 0x18002051C (WPP_SF_sS.c)
 *     WPP_SF_sl @ 0x18002070C (WPP_SF_sl_ea_18002070C.c)
 *     _tlgKeywordOn @ 0x180020A88 (_tlgKeywordOn.c)
 *     ?OpenProcessMutexInSession@CPenProcess@@AEAAPEAXXZ @ 0x180021918 (-OpenProcessMutexInSession@CPenProcess@@AEAAPEAXXZ.c)
 *     ?Restart@CPenProcess@@QEAAHXZ @ 0x180021CE4 (-Restart@CPenProcess@@QEAAHXZ.c)
 *     WPP_SF_sSdS @ 0x180021F50 (WPP_SF_sSdS.c)
 *     WPP_SF_sdS @ 0x180022030 (WPP_SF_sdS.c)
 *     ?GetModifiedManualOverride@CPenProcessInfo@@QEBAKK@Z @ 0x180022300 (-GetModifiedManualOverride@CPenProcessInfo@@QEBAKK@Z.c)
 *     ?GetManualOverride@@YAKXZ @ 0x1800231B0 (-GetManualOverride@@YAKXZ.c)
 */

__int64 __fastcall CPenProcess::EnsureRunning(CPenProcess *this, const struct CPenProcessStartInfo *a2, int a3, int a4)
{
  __int64 v8; // rcx
  void *v9; // rcx
  int v10; // r14d
  int v11; // edx
  int v12; // r8d
  int v13; // r9d
  char LastError; // al
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 result; // rax
  struct _GUID *v19; // r10
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  void *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  bool v33; // zf
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  void *v40; // rcx
  void *v41; // rcx
  __int64 v42; // rcx
  void *v43; // rcx
  void *v44; // rcx
  void *v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // r9
  __int64 v49; // rcx
  int v50; // edx
  int SystemMetrics; // eax
  CPenProcessInfo *v52; // rbx
  unsigned int ManualOverride; // eax
  const WCHAR *v54; // [rsp+40h] [rbp-40h] BYREF
  DWORD ExitCode; // [rsp+48h] [rbp-38h] BYREF
  const WCHAR *v56; // [rsp+50h] [rbp-30h] BYREF
  _DWORD v57[6]; // [rsp+58h] [rbp-28h] BYREF

  if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v8,
      (int)&unk_1800363BC);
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
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
        WPP_SF_sS(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          31,
          (unsigned int)ATL::Sids::SecurityNTAuthority.SubAuthority,
          (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
          (__int64)this + 558);
      if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
      {
        v56 = (const WCHAR *)((char *)this + 558);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          v46,
          (int)&unk_18003653F,
          v47,
          v48,
          &v56);
      }
      return 1LL;
    }
    if ( *((_DWORD *)this + 270) != 3 )
      goto LABEL_87;
    v33 = a3 == 0;
LABEL_86:
    if ( v33 )
      return 0LL;
    goto LABEL_87;
  }
  ExitCode = 0;
  if ( !GetExitCodeProcess(v9, &ExitCode) )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
    {
      LastError = GetLastError();
      WPP_SF_sl(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        23,
        (unsigned int)ATL::Sids::SecurityNTAuthority.SubAuthority,
        (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
        LastError);
    }
    if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
    {
      LODWORD(v54) = GetLastError();
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v15,
        (int)&unk_180036882,
        v16,
        v17,
        (__int64)&v54);
      return 0LL;
    }
    return 0LL;
  }
  v19 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_sSdS(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      v11,
      v12,
      v13,
      (__int64)this + 36,
      ExitCode,
      (__int64)this + 558);
    v19 = WPP_GLOBAL_Control;
  }
  switch ( ExitCode )
  {
    case 0x103u:
      if ( v19 != (struct _GUID *)&WPP_GLOBAL_Control && (v19[1].Data4[4] & 0x10) != 0 )
        WPP_SF_sS(
          *(_QWORD *)&v19[1].Data1,
          25,
          (unsigned int)ATL::Sids::SecurityNTAuthority.SubAuthority,
          (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
          (__int64)this + 558);
      if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
      {
        v54 = (const WCHAR *)((char *)this + 558);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          v20,
          (int)&unk_1800364F8,
          v21,
          v22,
          &v54);
        return 1LL;
      }
      return 1LL;
    case 0x16u:
    case 0x40010004u:
      if ( v19 != (struct _GUID *)&WPP_GLOBAL_Control && (v19[1].Data4[4] & 0x10) != 0 )
        WPP_SF_sS(
          *(_QWORD *)&v19[1].Data1,
          26,
          (unsigned int)ATL::Sids::SecurityNTAuthority.SubAuthority,
          (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
          (__int64)this + 558);
      if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
      {
        v56 = (const WCHAR *)((char *)this + 558);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          v37,
          (int)&unk_180036726,
          v38,
          v39,
          &v56);
      }
      *((_DWORD *)this + 270) = 3;
      v40 = (void *)*((_QWORD *)this + 136);
      if ( v40 )
      {
        CloseHandle(v40);
        *((_QWORD *)this + 136) = 0LL;
      }
      v41 = (void *)*((_QWORD *)this + 137);
      if ( v41 )
      {
        ReleaseMutex(v41);
        CloseHandle(*((HANDLE *)this + 137));
        *((_QWORD *)this + 137) = 0LL;
      }
      if ( !a3 )
      {
        if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            v42,
            (int)&unk_1800365ED);
        if ( *((_QWORD *)this + 141) )
        {
          v43 = (void *)*((_QWORD *)this + 142);
          if ( v43 )
          {
            SetEvent(v43);
            WaitForSingleObject(*((HANDLE *)this + 141), 0xFFFFFFFF);
          }
        }
        v44 = (void *)*((_QWORD *)this + 141);
        if ( v44 )
        {
          CloseHandle(v44);
          *((_QWORD *)this + 141) = 0LL;
        }
        v45 = (void *)*((_QWORD *)this + 142);
        if ( v45 )
        {
          CloseHandle(v45);
          result = 0LL;
          *((_QWORD *)this + 142) = 0LL;
          return result;
        }
        return 0LL;
      }
      goto LABEL_87;
    case 0x17u:
      if ( v19 != (struct _GUID *)&WPP_GLOBAL_Control && (v19[1].Data4[4] & 0x10) != 0 )
        WPP_SF_sS(
          *(_QWORD *)&v19[1].Data1,
          27,
          (unsigned int)ATL::Sids::SecurityNTAuthority.SubAuthority,
          (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
          (__int64)this + 558);
      if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
      {
        v54 = (const WCHAR *)((char *)this + 558);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          v23,
          (int)&unk_180036457,
          v24,
          v25,
          &v54);
      }
      SafeCloseHandle((void **)this + 136);
      if ( !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)this + 24LL))(*(_QWORD *)this) )
        return 0LL;
      v26 = CPenProcess::OpenProcessMutexInSession(this);
      *((_QWORD *)this + 137) = v26;
      if ( !v26 )
      {
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
        {
          WPP_SF_sS(
            *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
            28,
            (unsigned int)ATL::Sids::SecurityNTAuthority.SubAuthority,
            (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
            (__int64)this + 558);
          v19 = WPP_GLOBAL_Control;
        }
        if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
        {
          v54 = (const WCHAR *)((char *)this + 558);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
            v27,
            (int)&unk_1800364A2,
            v28,
            v29,
            &v54);
LABEL_87:
          v19 = WPP_GLOBAL_Control;
          goto LABEL_88;
        }
        goto LABEL_88;
      }
      return 1LL;
    case 0x18u:
      if ( v19 != (struct _GUID *)&WPP_GLOBAL_Control && (v19[1].Data4[4] & 0x10) != 0 )
        WPP_SF_sS(
          *(_QWORD *)&v19[1].Data1,
          29,
          (unsigned int)ATL::Sids::SecurityNTAuthority.SubAuthority,
          (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
          (__int64)this + 558);
      if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
      {
        v54 = (const WCHAR *)((char *)this + 558);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          v30,
          (int)&unk_180036415,
          v31,
          v32,
          &v54);
      }
      SafeCloseHandle((void **)this + 136);
      v33 = a4 == 0;
      goto LABEL_86;
  }
  if ( v19 != (struct _GUID *)&WPP_GLOBAL_Control && (v19[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_sdS(*(_QWORD *)&v19[1].Data1, v11, v12, ExitCode, ExitCode, (__int64)this + 558);
    v19 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
  {
    LODWORD(v54) = v36;
    v56 = (const WCHAR *)((char *)this + 558);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      v34,
      (int)&unk_180036627,
      v35,
      v36,
      &v56,
      (__int64)&v54);
    goto LABEL_87;
  }
LABEL_88:
  if ( !*(_QWORD *)this )
  {
    if ( v19 == (struct _GUID *)&WPP_GLOBAL_Control || (v19[1].Data4[4] & 0x10) == 0 )
      return 0LL;
    v49 = *(_QWORD *)&v19[1].Data1;
    v50 = 32;
    goto LABEL_98;
  }
  v57[0] = (unsigned __int8)byte_18003EBE0;
  SystemMetrics = GetSystemMetrics(67);
  v52 = *(CPenProcessInfo **)this;
  LOBYTE(v10) = SystemMetrics != 0;
  v57[3] = dword_18003EBE4;
  v57[2] = v10;
  v57[4] = HIDWORD(qword_18003EBE8);
  ManualOverride = GetManualOverride();
  v57[1] = CPenProcessInfo::GetModifiedManualOverride(v52, ManualOverride);
  if ( !a3
    && (*((_DWORD *)this + 3)
     || !(*(unsigned int (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)this + 48LL))(*(_QWORD *)this, v57)) )
  {
    if ( WPP_GLOBAL_Control == (struct _GUID *)&WPP_GLOBAL_Control || (WPP_GLOBAL_Control[1].Data4[4] & 0x10) == 0 )
      return 0LL;
    v49 = *(_QWORD *)&WPP_GLOBAL_Control[1].Data1;
    v50 = 34;
LABEL_98:
    WPP_SF_sS(
      v49,
      v50,
      (unsigned int)ATL::Sids::SecurityNTAuthority.SubAuthority,
      (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
      (__int64)this + 558);
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_sS(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      33,
      (unsigned int)ATL::Sids::SecurityNTAuthority.SubAuthority,
      (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
      (__int64)this + 558);
  return CPenProcess::Restart(this);
}
