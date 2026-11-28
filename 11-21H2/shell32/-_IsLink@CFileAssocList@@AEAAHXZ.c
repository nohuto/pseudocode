/*
 * XREFs of ?_IsLink@CFileAssocList@@AEAAHXZ @ 0x1802FB3A8
 * Callers:
 *     ?GetAssocTable@CFileAssocList@@UEAAPEBIPEAK@Z @ 0x1802F76E0 (-GetAssocTable@CFileAssocList@@UEAAPEBIPEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802F75D0 (-GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFileAssocList::_IsLink(CFileAssocList *this, __int64 a2, const struct _GUID *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  void *v7; // [rsp+20h] [rbp-18h] BYREF

  v4 = *((_DWORD *)this + 25);
  v5 = 0;
  if ( !v4 )
  {
    *((_DWORD *)this + 25) = 2;
    v7 = 0LL;
    if ( (int)CAssocListBase::GetAssoc(this, a2, a3, &v7) >= 0
      && (*(int (__fastcall **)(void *, __int64, const wchar_t *))(*(_QWORD *)v7 + 48LL))(v7, 17760256LL, L"IsShortcut") >= 0 )
    {
      *((_DWORD *)this + 25) = 1;
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v7);
    v4 = *((_DWORD *)this + 25);
  }
  LOBYTE(v5) = v4 == 1;
  return v5;
}
