/*
 * XREFs of ?_IsLink@CFileAssocList@@AEAAHXZ @ 0x18034EFE8
 * Callers:
 *     ?GetAssocTable@CFileAssocList@@UEAAPEBIPEAK@Z @ 0x18034AEA0 (-GetAssocTable@CFileAssocList@@UEAAPEBIPEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18007CC90 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18034AD88 (-GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z.c)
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
