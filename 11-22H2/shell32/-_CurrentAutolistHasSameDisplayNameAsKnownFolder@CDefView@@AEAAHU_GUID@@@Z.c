/*
 * XREFs of ?_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AEAAHU_GUID@@@Z @ 0x18037B44C
 * Callers:
 *     ?_AddTryHarderItemForComputer@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180379780 (-_AddTryHarderItemForComputer@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18009DF14 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1802E08D0 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 */

__int64 __fastcall CDefView::_CurrentAutolistHasSameDisplayNameAsKnownFolder(CDefView *this, struct _GUID *a2)
{
  struct IUnknown *v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // rdx
  PCWSTR psz1; // [rsp+40h] [rbp+7h] BYREF
  struct IScope *v7; // [rsp+48h] [rbp+Fh] BYREF
  LPVOID ppv; // [rsp+50h] [rbp+17h] BYREF
  __int64 v9; // [rsp+58h] [rbp+1Fh]
  PCWSTR psz2; // [rsp+60h] [rbp+27h] BYREF
  void *v11; // [rsp+68h] [rbp+2Fh] BYREF
  __int128 v12; // [rsp+70h] [rbp+37h] BYREF

  v2 = (struct IUnknown *)*((_QWORD *)this + 76);
  v3 = 0;
  v12 = (__int128)*a2;
  if ( (int)IUnknown_QueryObject(
              v2,
              &GUID_c3be0d61_c82a_4abe_bf10_330f84a45c82,
              &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
              &v11) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, PCWSTR *))(*(_QWORD *)v11 + 24LL))(v11, &psz2) >= 0 )
    {
      if ( CoCreateInstance(
             &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
             0LL,
             1u,
             &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
             &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, GUID *, struct IScope **))(*(_QWORD *)ppv + 24LL))(
               ppv,
               &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
               &v7) >= 0 )
        {
          if ( (*(int (__fastcall **)(LPVOID, __int128 *, __int64))(*(_QWORD *)ppv + 56LL))(ppv, &v12, 1LL) >= 0 )
          {
            if ( (*(int (__fastcall **)(struct IScope *, __int64))(*(_QWORD *)v7 + 24LL))(v7, v9) >= 0
              && (int)GetSearchFolderName(g_hinst, v4, v7, 0LL, (unsigned __int16 **)&psz1) >= 0 )
            {
              LOBYTE(v3) = StrCmpW(psz1, psz2) == 0;
              CoTaskMemFree((LPVOID)psz1);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          }
          (*(void (__fastcall **)(struct IScope *))(*(_QWORD *)v7 + 16LL))(v7);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      CoTaskMemFree((LPVOID)psz2);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v3;
}
