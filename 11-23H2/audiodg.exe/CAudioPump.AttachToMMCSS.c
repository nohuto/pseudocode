/*
 * XREFs of ?AttachToMMCSS@CAudioPump@@AEAAXXZ
 * Callers:
 *     ?InputPumpWorkRoutine@CAudioPump@@CAKPEAX@Z
 *     ?OutputPumpWorkRoutine@CAudioPump@@CAKPEAX@Z
 * Callees:
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetRTThreadManagerInstance@CRTThreadManager@@SAJPEAPEAV1@@Z
 *     ?SetEngineThreadPriority@@YAJW4AudioThreadPriorityLevel@@KPEAPEAX@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall CAudioPump::AttachToMMCSS(CAudioPump *this)
{
  DWORD v2; // ebx
  int RTThreadManagerInstance; // eax
  wil::details::in1diag3 *v4; // rcx
  int v5; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct CRTThreadManager *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v7 = 0LL;
  RTThreadManagerInstance = CRTThreadManager::GetRTThreadManagerInstance(&v7);
  v4 = retaddr;
  if ( RTThreadManagerInstance < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1336LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopump.cpp",
      (const char *)(unsigned int)RTThreadManagerInstance);
  }
  if ( v7 )
  {
    v5 = *((_DWORD *)v7 + 4);
    if ( v5 )
    {
      if ( (unsigned int)(v5 - 1) < 2 )
      {
        v4 = (wil::details::in1diag3 *)*((_QWORD *)v7 + 4);
        v2 = *((_DWORD *)v4 + 5);
      }
    }
    else
    {
      v2 = *((_DWORD *)v7 + 5);
    }
  }
  SetEngineThreadPriority((__int64)v4, v2, (_QWORD *)this + 28);
  *((_QWORD *)this + 29) = AvThreadOpenTaskIndex(*((_QWORD *)this + 28));
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v7);
}
