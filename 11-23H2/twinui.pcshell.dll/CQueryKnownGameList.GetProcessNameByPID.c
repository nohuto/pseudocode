/*
 * XREFs of ?GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z
 * Callers:
 *     ?GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z
 * Callees:
 *     ??4?$ComPtr@UIQueryHelper@KnownGameList@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_V@YAXPEAX@Z
 *     ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CQueryKnownGameList::GetProcessNameByPID(_RTL_CRITICAL_SECTION *this, DWORD a2, wchar_t **a3)
{
  _RTL_CRITICAL_SECTION *v6; // rbx
  __int64 v7; // rbx
  wchar_t *v8; // rax
  wchar_t *v9; // rsi
  int ProcessImageInfoByPID; // edi
  __int64 v12; // rax
  wchar_t *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rax
  wchar_t *v16; // rdi
  wchar_t *v17; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v19; // [rsp+70h] [rbp+18h] BYREF
  __int64 v20; // [rsp+78h] [rbp+20h] BYREF

  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      869LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  v20 = 0LL;
  v6 = this + 19;
  EnterCriticalSection(this + 19);
  Microsoft::WRL::ComPtr<KnownGameList::IQueryHelper>::operator=(&v20, (__int64 *)&this[18].SpinCount);
  if ( v6 )
  {
    LeaveCriticalSection(v6);
  }
  v7 = v20;
  if ( v20 )
  {
    ProcessImageInfoByPID = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, unsigned int *))(*(_QWORD *)v20 + 24LL))(
                              v20,
                              a2,
                              0LL,
                              &v19);
    if ( ProcessImageInfoByPID < 0 )
    {
      goto LABEL_9;
    }
    v12 = 2LL * v19;
    if ( !is_mul_ok(v19, 2uLL) )
    {
      v12 = -1LL;
    }
    v13 = (wchar_t *)operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v13;
    if ( v13 )
    {
      ProcessImageInfoByPID = (*(__int64 (__fastcall **)(__int64, _QWORD, wchar_t *, unsigned int *))(*(_QWORD *)v7 + 24LL))(
                                v7,
                                a2,
                                v13,
                                &v19);
      if ( ProcessImageInfoByPID >= 0 )
      {
        goto LABEL_8;
      }
    }
    else
    {
      ProcessImageInfoByPID = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        885LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8007000ELL);
    }
    if ( !v9 )
    {
      goto LABEL_9;
    }
LABEL_30:
    operator delete[](v9);
    goto LABEL_9;
  }
  v19 = 260;
  v8 = (wchar_t *)operator new[](520LL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( !v8 )
  {
    v14 = 898LL;
LABEL_27:
    ProcessImageInfoByPID = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_9;
  }
  ProcessImageInfoByPID = Common::GetProcessImageInfoByPID(a2, v8, (unsigned __int16 *)&v19, 0LL, 0LL);
  if ( ProcessImageInfoByPID != -2147024774 )
  {
    goto LABEL_7;
  }
  v15 = 2LL * v19;
  if ( !is_mul_ok(v19, 2uLL) )
  {
    v15 = -1LL;
  }
  v16 = (wchar_t *)operator new[](v15, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v9;
  v9 = v16;
  operator delete[](v17);
  if ( !v16 )
  {
    v14 = 904LL;
    goto LABEL_27;
  }
  ProcessImageInfoByPID = Common::GetProcessImageInfoByPID(a2, v16, (unsigned __int16 *)&v19, 0LL, 0LL);
LABEL_7:
  if ( ProcessImageInfoByPID < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      908LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)ProcessImageInfoByPID);
    goto LABEL_30;
  }
LABEL_8:
  *a3 = v9;
  ProcessImageInfoByPID = 0;
LABEL_9:
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)ProcessImageInfoByPID;
}
