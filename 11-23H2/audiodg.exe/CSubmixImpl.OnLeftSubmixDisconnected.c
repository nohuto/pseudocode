/*
 * XREFs of ?OnLeftSubmixDisconnected@CSubmixImpl@@UEAAJPEAUISubmixInternal@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?FindChildSubmix@CSubmixImpl@@IEAAPEAVCChildSubmixInstance@@PEAUISubmixInternal@@@Z
 *     ?FreeNode@?$CAtlList@PEAVCChildSubmixInstance@@V?$CElementTraits@PEAVCChildSubmixInstance@@@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSubmixImpl::OnLeftSubmixDisconnected(CSubmixImpl *this, struct ISubmixInternal *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  struct ISubmixInternal **ChildSubmix; // rsi
  __int64 **v6; // r9
  __int64 *i; // rdx
  __int64 v8; // rax
  __int64 v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 176);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  if ( (*(unsigned __int8 (__fastcall **)(struct ISubmixInternal *))(*(_QWORD *)a2 + 136LL))(a2) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1382LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)0x8000FFFFLL);
    if ( v4 )
    {
      LeaveCriticalSection(v4);
    }
    return 2147549183LL;
  }
  else
  {
    ChildSubmix = CSubmixImpl::FindChildSubmix(this, a2);
    if ( ChildSubmix )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
      v6 = (__int64 **)((char *)this + 120);
      for ( i = (__int64 *)*((_QWORD *)this + 15); i && (struct ISubmixInternal **)i[2] != ChildSubmix; i = (__int64 *)*i )
      {
        ;
      }
      if ( !i )
      {
        ATL::AtlThrowImpl(-2147467259);
      }
      v8 = *i;
      if ( i == *v6 )
      {
        *v6 = (__int64 *)v8;
      }
      else
      {
        *(_QWORD *)i[1] = v8;
      }
      v9 = i[1];
      if ( i == *((__int64 **)this + 16) )
      {
        *((_QWORD *)this + 16) = v9;
      }
      else
      {
        *(_QWORD *)(*i + 8) = v9;
      }
      ATL::CAtlList<CChildSubmixInstance *,ATL::CElementTraits<CChildSubmixInstance *>>::FreeNode(
        (__int64)this + 120,
        i);
      if ( this != (CSubmixImpl *)-32LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
      }
      operator delete(ChildSubmix);
    }
    if ( v4 )
    {
      LeaveCriticalSection(v4);
    }
    return 0LL;
  }
}
