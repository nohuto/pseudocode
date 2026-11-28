/*
 * XREFs of ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x1800AA700
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800A9D50 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1800ADBA8 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z @ 0x1800DB9BC (-_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_UpdateColors@CDefView@@AEAAXXZ @ 0x18006FE9C (-_UpdateColors@CDefView@@AEAAXXZ.c)
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x1800AACC8 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 *     ?GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z @ 0x1800AADD8 (-GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_ApplySettings(IUnknown **this, int a2, int a3)
{
  CachedShellState *v6; // rax
  int v7; // edx
  _DWORD *v8; // r8
  unsigned int v9; // esi
  BOOL BoolValueFromHKCUHKLM; // eax
  int v11; // ecx
  unsigned int v12; // ebx
  IUnknown *v13; // rcx
  IUnknown *v14; // rcx
  IUnknown *v15; // rcx
  HRESULT v16; // eax
  INT v17; // ecx
  INT value; // [rsp+30h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-38h] BYREF
  struct SHELLSTATEW v20; // [rsp+40h] [rbp-30h] BYREF

  value = 0;
  AcquireSRWLockShared(&g_srwCachedShellState);
  v6 = CachedShellState::Get(&value);
  CachedShellState::GetSetSettings(v6, &v20, 0x1800400u, 0, value);
  ReleaseSRWLockShared(&g_srwCachedShellState);
  v7 = (int)v20;
  v8 = this + 108;
  if ( a2 || (*(_BYTE *)&v20 & 0x80) != ((*v8 >> 4) & 0x80) )
  {
    *v8 &= ~0x800u;
    *v8 |= ((v7 >> 7) & 1) << 11;
    if ( a3 )
      CDefView::_UpdateColors((CDefView *)this);
  }
  v9 = 136314880;
  BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                            L"FullRowSelect",
                            1);
  v11 = 0;
  if ( BoolValueFromHKCUHKLM )
    v11 = 0x200000;
  v12 = v11 | 0x8000000;
  if ( (*((_BYTE *)&v20 + 28) & 8) == 0 )
    v12 = v11;
  if ( ((_DWORD)this[177] & 0x1000000) == 0 )
  {
    v15 = this[18];
    ppvOut = 0LL;
    v9 = 153092096;
    if ( IUnknown_QueryService(
           v15,
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_000214e2_0000_0000_c000_000000000046,
           &ppvOut) >= 0 )
      v12 |= 0x1000000u;
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  }
  ((void (__fastcall *)(IUnknown *, _QWORD, _QWORD))this[169]->lpVtbl[3].QueryInterface)(this[169], v9, v12);
  v13 = this[18];
  *((_DWORD *)this + 300) = 0;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         v13,
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    v16 = PSPropertyBag_ReadInt((IPropertyBag *)ppvOut, L"SearchDepth", &value);
    v17 = 2;
    if ( v16 >= 0 )
      v17 = value;
    *((_DWORD *)this + 300) = v17;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  v14 = this[158];
  if ( v14 )
    ((void (__fastcall *)(IUnknown *))v14->lpVtbl[14].AddRef)(v14);
}
