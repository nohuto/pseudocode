/*
 * XREFs of ?InitializeMmcssTask@CKst@@AEAAJXZ
 * Callers:
 *     ?Initialize@CKst@@EEAAJXZ
 * Callees:
 *     ??0CMmcssTask@@QEAA@XZ
 *     ??1?$unique_ptr@VCMmcssTask@@U?$default_delete@VCMmcssTask@@@std@@@std@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@CMmcssTask@@QEAAJPEBUDWM_MMTASK@@_N@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CKst::InitializeMmcssTask(CKst *this)
{
  CMmcssTask *v2; // rax
  _RTL_CRITICAL_SECTION *v3; // rbx
  HRESULT v4; // eax
  int v5; // eax
  unsigned int v6; // edi
  int v8[2]; // [rsp+20h] [rbp-B8h] BYREF
  unsigned __int16 v9[66]; // [rsp+30h] [rbp-A8h] BYREF
  int v10; // [rsp+B4h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v2 = (CMmcssTask *)DefaultHeap::Alloc(0x58uLL);
  if ( v2 )
  {
    v3 = (_RTL_CRITICAL_SECTION *)CMmcssTask::CMmcssTask(v2);
  }
  else
  {
    v3 = 0LL;
  }
  *(_QWORD *)v8 = v3;
  memset_0(v9, 0, 0x90uLL);
  v4 = StringCchCopyW(v9, 0x40uLL, (size_t *)L"Capture");
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      94LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\input\\kst.cpp",
      (const char *)(unsigned int)v4);
  }
  v10 = 1;
  v5 = CMmcssTask::Set(v3, (const struct DWM_MMTASK *)v9, 0);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      99LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\input\\kst.cpp",
      (const char *)(unsigned int)v5);
    std::unique_ptr<CMmcssTask>::~unique_ptr<CMmcssTask>((CMmcssTask **)v8);
    return v6;
  }
  else
  {
    *((_QWORD *)this + 6) = v3;
    return 0LL;
  }
}
