/*
 * XREFs of ?_HasDefaultSaveInView@CManageLibraryLocationBase@@IEAAHW4SAVE_LOCATION_TYPE@@@Z @ 0x18057C7C8
 * Callers:
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x18057C454 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_HasDefaultSaveInView(__int64 a1, int a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  int v6; // esi
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+38h] [rbp-30h] BYREF
  int v10; // [rsp+3Ch] [rbp-2Ch] BYREF
  _BYTE v11[8]; // [rsp+40h] [rbp-28h] BYREF

  v4 = 0;
  v5 = 0;
  if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 344) + 120LL))(*(_QWORD *)(a1 + 344), &v9) >= 0 )
  {
    do
    {
      if ( v4 || v5 >= v9 )
        break;
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID *, _BYTE *))(**(_QWORD **)(a1 + 344) + 96LL))(
             *(_QWORD *)(a1 + 344),
             v5,
             &pv,
             v11);
      if ( v6 >= 0 )
      {
        if ( (**(int (__fastcall ***)(__int64, LPVOID, int *))(a1 + 24))(a1 + 24, pv, &v10) >= 0 )
        {
          LOBYTE(v4) = a2 == 1;
          v4 = v10 & (v4 + 1);
        }
        CoTaskMemFree(pv);
      }
      ++v5;
    }
    while ( v6 >= 0 );
  }
  return v4;
}
