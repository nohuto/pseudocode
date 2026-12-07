/*
 * XREFs of ?OnLeftSubmixConnected@CSubmixImpl@@UEAAJPEAUISubmixInternal@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?NewNode@?$CAtlList@PEAVCChildSubmixInstance@@V?$CElementTraits@PEAVCChildSubmixInstance@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBQEAVCChildSubmixInstance@@PEAV312@1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSubmixImpl::OnLeftSubmixConnected(CSubmixImpl *this, struct ISubmixInternal *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  _BYTE *v5; // rax
  __int64 v6; // r14
  __int64 v7; // r8
  __int64 *v8; // rax
  __int64 v9; // rcx
  unsigned int v11; // edi
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v13; // [rsp+70h] [rbp+8h] BYREF
  char *v14; // [rsp+78h] [rbp+10h]
  char *v15; // [rsp+80h] [rbp+18h]
  _BYTE *v16; // [rsp+88h] [rbp+20h]

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 176);
  v14 = (char *)this + 176;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  if ( (*(unsigned __int8 (__fastcall **)(struct ISubmixInternal *))(*(_QWORD *)a2 + 136LL))(a2) )
  {
    v11 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1353LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)0x8000FFFFLL);
  }
  else
  {
    v5 = operator new(16LL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = (__int64)v5;
    if ( v5 )
    {
      *(_QWORD *)v5 = a2;
      v5[8] = 0;
      v16 = v5;
      v15 = (char *)this + 32;
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
      v13 = v6;
      v8 = ATL::CAtlList<CChildSubmixInstance *,ATL::CElementTraits<CChildSubmixInstance *>>::NewNode(
             (__int64)this + 120,
             &v13,
             v7,
             *((_QWORD *)this + 15));
      v9 = *((_QWORD *)this + 15);
      if ( v9 )
      {
        *(_QWORD *)(v9 + 8) = v8;
      }
      else
      {
        *((_QWORD *)this + 16) = v8;
      }
      *((_QWORD *)this + 15) = v8;
      if ( this != (CSubmixImpl *)-32LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
      }
      operator delete(0LL);
      if ( v4 )
      {
        LeaveCriticalSection(v4);
      }
      return 0LL;
    }
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1551LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)0x8007000ELL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1357LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)0x8007000ELL);
    operator delete(0LL);
  }
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
  return v11;
}
