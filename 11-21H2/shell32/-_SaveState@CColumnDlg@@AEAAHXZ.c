/*
 * XREFs of ?_SaveState@CColumnDlg@@AEAAHXZ @ 0x1804BB0C0
 * Callers:
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z @ 0x1804BA554 (-DlgProc@CColumnDlg@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CColumnDlg::_SaveState(HWND *this)
{
  unsigned int v1; // ebx
  void *v3; // rcx
  int v4; // r12d
  void *v5; // rcx
  _DWORD *v6; // r13
  _DWORD *v7; // r15
  int v8; // esi
  WPARAM v9; // r14
  int v10; // r15d
  HWND v11; // rcx
  _DWORD *v12; // rdx
  __int64 v13; // rcx
  HWND v14; // rax
  __int64 v15; // rax
  int v16; // r14d
  __int64 v17; // rsi
  int v18; // r12d
  HWND v19; // rcx
  int v21; // [rsp+20h] [rbp-E0h]
  HLOCAL hMem; // [rsp+28h] [rbp-D8h] BYREF
  HLOCAL v23; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+38h] [rbp-C8h]
  _DWORD *v25; // [rsp+40h] [rbp-C0h]
  _DWORD lParam[10]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+78h] [rbp-88h]
  _DWORD v28[48]; // [rsp+B0h] [rbp-50h] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 9) )
  {
    v21 = 0;
    v4 = SendMessageW(this[2], 0x1004u, 0LL, 0LL);
    v23 = 0LL;
    if ( is_mul_ok(v4, 0x14uLL) && (int)CTLocalAllocPolicy::Alloc(v3, 64, 20LL * v4, &v23) >= 0 )
    {
      v6 = v23;
      hMem = 0LL;
      if ( is_mul_ok(v4, 4uLL) && (int)CTLocalAllocPolicy::Alloc(v5, 64, 4LL * v4, &hMem) >= 0 )
      {
        memset_0(lParam, 0, 0x58uLL);
        v7 = hMem;
        v8 = 0;
        lParam[4] = 61440;
        lParam[0] = 12;
        if ( v4 > 0 )
        {
          v25 = hMem;
          v9 = 0LL;
          v10 = 0;
          do
          {
            v11 = this[2];
            lParam[1] = v8;
            if ( (unsigned int)SendMessageW(v11, 0x104Bu, 0LL, (LPARAM)lParam)
              && (unsigned int)SendMessageW(this[2], 0x102Cu, v9, 61440LL) >> 12 != 1 )
            {
              ++v10;
              v12 = v25;
              *v25 = *((_DWORD *)this[3] + 7 * v27 + 5);
              v13 = 28 * v27;
              v14 = this[3];
              v25 = v12 + 1;
              *(_OWORD *)v6 = *(_OWORD *)(v14 + 7 * v27);
              v6[4] = *(_DWORD *)((char *)v14 + v13 + 16);
              v6 += 5;
            }
            ++v8;
            ++v9;
          }
          while ( v8 < v4 );
          v6 = v23;
          v21 = v10;
          v7 = hMem;
        }
        (*(void (__fastcall **)(HWND, _DWORD *, _QWORD))(*(_QWORD *)*this + 56LL))(*this, v6, (unsigned int)v21);
        v15 = v21;
        v16 = 0;
        v24 = v21;
        if ( v21 > 0 )
        {
          v17 = 0LL;
          do
          {
            v18 = v7[v17];
            if ( v18 < 0 )
            {
              memset_0(v28, 0, 0xB8uLL);
              v19 = *this;
              v28[0] = 184;
              v28[1] = 1;
              v28[3] = -v18;
              (*(void (__fastcall **)(HWND, _DWORD *, _DWORD *))(*(_QWORD *)v19 + 24LL))(v19, &v6[5 * v16], v28);
              v15 = v24;
            }
            ++v16;
            ++v17;
          }
          while ( v17 < v15 );
        }
        *((_DWORD *)this + 9) = 0;
        LocalFree(v7);
      }
      LocalFree(v6);
    }
  }
  LOBYTE(v1) = *((_DWORD *)this + 9) == 0;
  return v1;
}
