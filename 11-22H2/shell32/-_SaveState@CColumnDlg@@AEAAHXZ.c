/*
 * XREFs of ?_SaveState@CColumnDlg@@AEAAHXZ @ 0x18055976C
 * Callers:
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z @ 0x180558B3C (-DlgProc@CColumnDlg@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DB8C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CColumnDlg::_SaveState(HWND *this)
{
  unsigned int v1; // ebx
  void *v3; // rcx
  int v4; // r12d
  void *v5; // rcx
  struct HWND__ *v6; // r13
  _DWORD *v7; // r15
  int v8; // esi
  WPARAM v9; // r14
  struct HWND__ *v10; // r15
  HWND v11; // rcx
  char *v12; // rdx
  __int64 v13; // rcx
  HWND v14; // rax
  __int64 v15; // rax
  unsigned int v16; // r14d
  __int64 v17; // rsi
  int v18; // r12d
  HWND v19; // rcx
  int v21; // [rsp+20h] [rbp-E0h]
  HLOCAL v22; // [rsp+28h] [rbp-D8h] BYREF
  HLOCAL hMem; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD lParam[10]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+68h] [rbp-98h]
  _DWORD v26[48]; // [rsp+A0h] [rbp-60h] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 9) )
  {
    v21 = 0;
    v4 = SendMessageW(this[2], 0x1004u, 0LL, 0LL);
    v22 = 0LL;
    if ( is_mul_ok(v4, 0x14uLL) && (int)CTLocalAllocPolicy::Alloc(v3, 64, 20LL * v4, &v22) >= 0 )
    {
      v6 = (struct HWND__ *)v22;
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
          v22 = hMem;
          v9 = 0LL;
          v10 = v6;
          do
          {
            v11 = this[2];
            lParam[1] = v8;
            if ( (unsigned int)SendMessageW(v11, 0x104Bu, 0LL, (LPARAM)lParam)
              && (unsigned int)SendMessageW(this[2], 0x102Cu, v9, 61440LL) >> 12 != 1 )
            {
              v12 = (char *)v22;
              ++v21;
              *(_DWORD *)(struct HWND__ *)v22 = *((_DWORD *)this[3] + 7 * v25 + 5);
              v13 = 28 * v25;
              v14 = this[3];
              v22 = v12 + 4;
              *(_OWORD *)v10 = *(_OWORD *)(v14 + 7 * v25);
              v10[4] = *(_DWORD *)((char *)v14 + v13 + 16);
              v10 += 5;
            }
            ++v8;
            ++v9;
          }
          while ( v8 < v4 );
          v7 = hMem;
        }
        (*(void (__fastcall **)(HWND, struct HWND__ *, _QWORD))(*(_QWORD *)*this + 56LL))(*this, v6, (unsigned int)v21);
        v15 = v21;
        v16 = 0;
        v22 = (HLOCAL)v21;
        if ( v21 > 0 )
        {
          v17 = 0LL;
          do
          {
            v18 = v7[v17];
            if ( v18 < 0 )
            {
              memset_0(v26, 0, 0xB8uLL);
              v19 = *this;
              v26[0] = 184;
              v26[1] = 1;
              v26[3] = -v18;
              (*(void (__fastcall **)(HWND, struct HWND__ *, _DWORD *))(*(_QWORD *)v19 + 24LL))(v19, v6 + 5 * v16, v26);
              v15 = (__int64)v22;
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
