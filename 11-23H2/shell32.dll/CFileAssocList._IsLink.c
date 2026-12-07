/*
 * XREFs of ?_IsLink@CFileAssocList@@AEAAHXZ
 * Callers:
 *     ?GetAssocTable@CFileAssocList@@UEAAPEBIPEAK@Z
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     ?GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFileAssocList::_IsLink(CFileAssocList *this, __int64 a2, const struct _GUID *a3)
{
  unsigned int v4; // ebx
  void *v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  if ( !*((_DWORD *)this + 25) )
  {
    *((_DWORD *)this + 25) = 2;
    v6 = 0LL;
    if ( (int)CAssocListBase::GetAssoc(this, a2, a3, &v6) >= 0
      && (*(int (__fastcall **)(void *, __int64, const wchar_t *))(*(_QWORD *)v6 + 48LL))(v6, 17760256LL, L"IsShortcut") >= 0 )
    {
      *((_DWORD *)this + 25) = 1;
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v6);
  }
  LOBYTE(v4) = *((_DWORD *)this + 25) == 1;
  return v4;
}
