/*
 * XREFs of ?UpdateStreamResourcePriority@CBaseStreamGroupProxy@@UEAAJW4_ResourcePriorityAction@@KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?AddResourcePriorityToMap@CResourcePriorityTracker@@IEAAJK@Z
 *     ?RemoveResourcePriorityFromMap@CResourcePriorityTracker@@IEAAJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBaseStreamGroupProxy::UpdateStreamResourcePriority(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4)
{
  _RTL_CRITICAL_SECTION *v4; // rbp
  __int64 v9; // rdi
  char v10; // si
  unsigned int v11; // r13d
  __int64 v12; // r8
  const char *v13; // r9
  int v14; // eax
  unsigned int v15; // ebx
  int v16; // eax
  int v17; // eax
  __int64 v19; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v21; // [rsp+60h] [rbp+8h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 96);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  v9 = *(_QWORD *)(a1 + 72);
  v10 = 0;
  v11 = *(_DWORD *)(v9 + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)v9);
  v21 = (_RTL_CRITICAL_SECTION *)v9;
  if ( a2 - 1 <= 1
    && (v14 = CResourcePriorityTracker::RemoveResourcePriorityFromMap((CResourcePriorityTracker *)v9, a4),
        v15 = v14,
        v14 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      112LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)(unsigned int)v14);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v21);
  }
  else if ( a2 <= 1
         && (v16 = CResourcePriorityTracker::AddResourcePriorityToMap((CResourcePriorityTracker *)v9, a3, v12, v13),
             v15 = v16,
             v16 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      117LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)(unsigned int)v16);
    if ( v9 )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)v9);
    }
  }
  else
  {
    if ( *(_QWORD *)(v9 + 48) )
    {
      v17 = *(_DWORD *)(**(_QWORD **)(v9 + 40) + 28LL);
      if ( v17 != *(_DWORD *)(v9 + 56) )
      {
        v10 = 1;
        *(_DWORD *)(v9 + 56) = v17;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)v9);
    v15 = 0;
    if ( v10 )
    {
      v19 = *(_QWORD *)(a1 + 88);
      if ( v19 )
      {
        v15 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v19 + 88LL))(
                v19,
                1LL,
                *(unsigned int *)(*(_QWORD *)(a1 + 72) + 56LL),
                v11);
      }
    }
  }
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
  return v15;
}
