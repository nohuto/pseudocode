/*
 * XREFs of ?GetThumbnailCutoffFromType@@YAIPEBG@Z @ 0x1805823DC
 * Callers:
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x1803E14EC (-_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     AssocCreateForFile @ 0x18034FB7C (AssocCreateForFile.c)
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x18053C380 (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x18053C594 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetThumbnailCutoffFromType(const unsigned __int8 *psz, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  unsigned int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned int v11; // [rsp+40h] [rbp-28h] BYREF
  int v12; // [rsp+44h] [rbp-24h] BYREF
  __int64 v13; // [rsp+48h] [rbp-20h] BYREF

  v5 = _LookupFileClassInt(psz, 3, a3);
  if ( !v5 )
  {
    v13 = 0LL;
    if ( (int)AssocCreateForFile((LPCWSTR)psz, v4, v6, &v13) < 0
      || (v12 = 4,
          (*(int (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, unsigned int *, int *))(*(_QWORD *)v13 + 48LL))(
            v13,
            0LL,
            v5 + 6,
            L"ThumbnailCutoff",
            &v11,
            &v12) < 0)
      || v11 > 4
      || (v9 = Global_WindowsStorage_Untyped_rgshil(v8, v7), (v5 = *(_DWORD *)(v9 + 8LL * v11 + 48)) == 0) )
    {
      v5 = 20;
    }
    _SetFileClassInt(psz, 3, v5);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v13);
  }
  return v5;
}
