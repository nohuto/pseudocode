/*
 * XREFs of ?_PopulateComboBox@CDropListControlBase@@AEAAJXZ @ 0x1803E5678
 * Callers:
 *     ?v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x1803E6A50 (-v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
    while ( v3 < v6 )
    {
      if ( (*((int (__fastcall **)(HWND *, _QWORD, unsigned int *))*this + 33))(this, v3, &v7) < 0
        || v7 > 1
        || (lParam = 0LL,
            v2 = (*((__int64 (__fastcall **)(HWND *, _QWORD, LPARAM *))*this + 31))(this, v3, &lParam),
            v2 < 0) )
      {
        ++v3;
        if ( v2 < 0 )
          return (unsigned int)v2;
      }
      else
      {
        SendMessageW(this[41], 0x14Au, (int)v3, lParam);
        CoTaskMemFree((LPVOID)lParam);
        ++v3;
      }
    }
  }
  return (unsigned int)v2;
}
