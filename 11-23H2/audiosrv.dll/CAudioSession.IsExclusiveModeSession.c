/*
 * XREFs of ?IsExclusiveModeSession@CAudioSession@@QEAAHXZ
 * Callers:
 *     std::find_if_std::_List_const_iterator_std::_List_val_std::_List_simple_types_std::pair_CAudioSessionInstanceId_const__wil::com_ptr_t_CAudioSession_wil::err_returncode_policy___________lambda_badcd54a9567467c8cd0af6fdc9e1627___
 * Callees:
 *     WPP_SF_S
 */

__int64 __fastcall CAudioSession::IsExclusiveModeSession(CAudioSession *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  unsigned int v3; // ebx
  __int64 i; // rdx

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 64);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  v3 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_S(WPP_GLOBAL_Control->Logger, 0x59u, (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids, 0LL);
  }
  for ( i = *((_QWORD *)this + 14); i != *((_QWORD *)this + 15); i += 8LL )
  {
    if ( *(_BYTE *)(*(_QWORD *)i + 40LL) )
    {
      v3 = 1;
    }
  }
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
  return v3;
}
