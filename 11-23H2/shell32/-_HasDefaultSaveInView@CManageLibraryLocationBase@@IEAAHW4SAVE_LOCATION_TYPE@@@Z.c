/*
 * XREFs of ?_HasDefaultSaveInView@CManageLibraryLocationBase@@IEAAHW4SAVE_LOCATION_TYPE@@@Z @ 0x18062A8F0
 * Callers:
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x18062A57C (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_HasDefaultSaveInView(__int64 a1, int a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-20h] BYREF
  int v9; // [rsp+3Ch] [rbp-1Ch] BYREF
  _BYTE v10[8]; // [rsp+40h] [rbp-18h] BYREF

  v4 = 0;
  v5 = 0;
  if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 344) + 120LL))(*(_QWORD *)(a1 + 344), &v8) >= 0 )
  {
    while ( !v4
         && v5 < v8
         && (*(int (__fastcall **)(_QWORD, _QWORD, LPVOID *, _BYTE *))(**(_QWORD **)(a1 + 344) + 96LL))(
              *(_QWORD *)(a1 + 344),
              v5,
              &pv,
              v10) >= 0 )
    {
      if ( (**(int (__fastcall ***)(__int64, LPVOID, int *))(a1 + 24))(a1 + 24, pv, &v9) >= 0 )
      {
        LOBYTE(v4) = a2 == 1;
        v4 = v9 & (v4 + 1);
      }
      CoTaskMemFree(pv);
      ++v5;
    }
  }
  return v4;
}
