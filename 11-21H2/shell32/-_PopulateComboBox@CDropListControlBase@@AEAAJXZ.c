/*
 * XREFs of ?_PopulateComboBox@CDropListControlBase@@AEAAJXZ @ 0x18035EADC
 * Callers:
 *     ?v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x18035FEE0 (-v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDropListControlBase::_PopulateComboBox(HWND *this)
{
  int v2; // edi
  unsigned int v3; // ebx
  LPARAM lParam; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v7; // [rsp+2Ch] [rbp-1Ch] BYREF

  v6 = 0;
  v2 = (*((__int64 (__fastcall **)(HWND *, unsigned int *))*this + 32))(this, &v6);
  if ( v2 >= 0 )
  {
    v3 = 0;
    do
    {
      if ( v3 >= v6 )
        break;
      if ( (*((int (__fastcall **)(HWND *, _QWORD, unsigned int *))*this + 33))(this, v3, &v7) >= 0 && v7 <= 1 )
      {
        lParam = 0LL;
        v2 = (*((__int64 (__fastcall **)(HWND *, _QWORD, LPARAM *))*this + 31))(this, v3, &lParam);
        if ( v2 >= 0 )
        {
          SendMessageW(this[41], 0x14Au, (int)v3, lParam);
          CoTaskMemFree((LPVOID)lParam);
        }
      }
      ++v3;
    }
    while ( v2 >= 0 );
  }
  return (unsigned int)v2;
}
