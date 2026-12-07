/*
 * XREFs of ?UpdateActiveStreamCount@CSubmixImpl@@IEAAJH@Z
 * Callers:
 *     ?OnConnectedToStream@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 *     ?OnDisconnectedFromStream@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 *     ?OnLeftSubmixStarted@CSubmixImpl@@UEAAJPEAUISubmixInternal@@@Z
 *     ?OnLeftSubmixStopped@CSubmixImpl@@UEAAJPEAUISubmixInternal@@@Z
 *     ?OnStreamStarted@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 *     ?OnStreamStopped@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 *     ?StartStream@CSubmixImpl@@UEAAJ_K@Z
 *     ?StopStream@CSubmixImpl@@UEAAJ_K@Z
 * Callees:
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSubmixImpl::UpdateActiveStreamCount(CSubmixImpl *this, int a2)
{
  int v3; // edi
  void (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // r9
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v3 = *((_DWORD *)this + 42);
  *((_DWORD *)this + 42) = v3 + a2;
  v4 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 38);
  v5 = 0LL;
  v11 = 0LL;
  if ( v4 )
  {
    (**v4)(v4, &GUID_764792a0_18e2_400b_9cb9_2dc44605fce0, &v11);
    v5 = v11;
  }
  if ( !v5 )
  {
    goto LABEL_7;
  }
  if ( v3 )
  {
    if ( v3 != 1 )
    {
      goto LABEL_7;
    }
    if ( *((_DWORD *)this + 42) )
    {
      goto LABEL_7;
    }
    v6 = (*(__int64 (__fastcall **)(__int64, CSubmixImpl *))(*(_QWORD *)v5 + 104LL))(v5, this);
    v7 = v6;
    if ( v6 >= 0 )
    {
      goto LABEL_7;
    }
    v9 = 606LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_8;
  }
  if ( *((_DWORD *)this + 42) == 1 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, CSubmixImpl *))(*(_QWORD *)v5 + 96LL))(v5, this);
    v7 = v6;
    if ( v6 < 0 )
    {
      v9 = 601LL;
      goto LABEL_14;
    }
  }
LABEL_7:
  v7 = 0;
LABEL_8:
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v11);
  return v7;
}
