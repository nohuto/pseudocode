/*
 * XREFs of ?GetThumbnailCutoffFromType@@YAIPEBG@Z @ 0x1804E7728
 * Callers:
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x18035A0CC (-_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z.c)
 * Callees:
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x18002221C (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x180032438 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     AssocCreateForFile @ 0x1802FBF20 (AssocCreateForFile.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetThumbnailCutoffFromType(unsigned __int8 *psz, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  unsigned int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned int v10; // [rsp+40h] [rbp-28h] BYREF
  int v11; // [rsp+44h] [rbp-24h] BYREF
  __int64 v12; // [rsp+48h] [rbp-20h] BYREF

  v5 = _LookupFileClassInt(psz, 3, a3);
  if ( !v5 )
  {
    v12 = 0LL;
    if ( (int)AssocCreateForFile((LPCWSTR)psz, v4, v6, &v12) < 0
      || (v11 = 4,
          (*(int (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, unsigned int *, int *))(*(_QWORD *)v12 + 48LL))(
            v12,
            0LL,
            v5 + 6,
            L"ThumbnailCutoff",
            &v10,
            &v11) < 0)
      || v10 > 4
      || (v8 = Global_WindowsStorage_Untyped_rgshil(v7), (v5 = *(_DWORD *)(v8 + 8LL * v10 + 48)) == 0) )
    {
      v5 = 20;
    }
    _SetFileClassInt((const unsigned __int16 *)psz, 3, v5);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v12);
  }
  return v5;
}
