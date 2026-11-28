/*
 * XREFs of ?_FireTryHarderFlagsSQM@CDefView@@AEAAXPEAUIObjectCollection@@@Z @ 0x18023AD74
 * Callers:
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180060560 (-OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_FireTryHarderFlagsSQM(CDefView *this, struct IObjectCollection *a2)
{
  int v3; // ebx
  unsigned int i; // edi
  __int64 v5; // [rsp+30h] [rbp-30h] BYREF
  int v6; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v7; // [rsp+3Ch] [rbp-24h] BYREF
  __int128 v8; // [rsp+40h] [rbp-20h] BYREF

  if ( ((int (__fastcall *)(struct IObjectCollection *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v7) >= 0 && v7 )
  {
    v3 = 0;
    for ( i = 0; i < v7; ++i )
    {
      if ( ((int (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))a2->lpVtbl->GetAt)(
             a2,
             i,
             &GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
             &v5) >= 0 )
      {
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 80LL))(v5, &v6);
        if ( v6 == 9 )
        {
          v3 |= 1u;
        }
        else if ( v6 == 10 )
        {
          v3 |= 2u;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
    v8 = 0LL;
    DWORD2(v8) = v3;
    LODWORD(v8) = 1;
    WinSqmAddToStream(0LL, 6176LL, 1LL, &v8);
  }
}
