/*
 * XREFs of ?_InitListView@CColumnDlg@@AEAAXXZ @ 0x180558FB0
 * Callers:
 *     ?_OnInitDlg@CColumnDlg@@AEAAXXZ @ 0x1805596D8 (-_OnInitDlg@CColumnDlg@@AEAAXXZ.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DB8C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CColumnDlg::_InitListView(HWND *this)
{
  HWND DlgItem; // rax
  HWND v3; // rcx
  unsigned __int64 v4; // rcx
  int v5; // eax
  char *v6; // r15
  unsigned int i; // ebx
  HWND v8; // rcx
  char *v9; // r14
  HWND v10; // rcx
  __int64 v11; // rdx
  HWND v12; // rcx
  HWND v13; // rcx
  unsigned __int64 v14; // rcx
  char *v15; // rsi
  unsigned int v16; // ebx
  __int64 v17; // rax
  unsigned int v18; // r14d
  unsigned int v19; // r13d
  __int64 v20; // r8
  char *v21; // r12
  __int64 v22; // rax
  HWND v23; // rcx
  __int64 v24; // rdx
  HWND v25; // rcx
  HWND v26; // rcx
  HWND v27; // rcx
  HLOCAL hMem; // [rsp+38h] [rbp-D0h] BYREF
  void *Base; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v30[4]; // [rsp+48h] [rbp-C0h] BYREF
  int v31; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v32; // [rsp+5Ch] [rbp-ACh]
  int v33; // [rsp+64h] [rbp-A4h]
  __int64 v34; // [rsp+68h] [rbp-A0h]
  char *v35; // [rsp+70h] [rbp-98h]
  __int64 v36; // [rsp+80h] [rbp-88h]
  LPARAM lParam[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v38; // [rsp+C8h] [rbp-40h]
  __int128 v39; // [rsp+D8h] [rbp-30h]
  __int64 v40; // [rsp+E8h] [rbp-20h]
  _DWORD v41[2]; // [rsp+F8h] [rbp-10h] BYREF
  _DWORD v42[4]; // [rsp+100h] [rbp-8h] BYREF
  char v43; // [rsp+110h] [rbp+8h] BYREF

  DlgItem = GetDlgItem(this[1], 1001);
  this[2] = DlgItem;
  if ( DlgItem )
  {
    SendMessageW(DlgItem, 0x1036u, 0LL, 4LL);
    v3 = this[2];
    lParam[1] = 0LL;
    lParam[0] = 9LL;
    v40 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    SendMessageW(v3, 0x1061u, 0LL, (LPARAM)lParam);
    v4 = *((unsigned int *)this + 8);
    hMem = 0LL;
    if ( is_mul_ok(v4, 0x14uLL) && (int)CTLocalAllocPolicy::Alloc((void *)v4, 64, 20 * v4, &hMem) >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(HWND, __int64, unsigned int *))(*(_QWORD *)*this + 40LL))(*this, 2LL, v30);
      v6 = (char *)hMem;
      if ( v5 >= 0
        && (*(int (__fastcall **)(HWND, __int64, HLOCAL, _QWORD))(*(_QWORD *)*this + 48LL))(*this, 2LL, hMem, v30[0]) >= 0 )
      {
        for ( i = 0; i < v30[0]; ++i )
        {
          memset_0(v42, 0, 0xB0uLL);
          v8 = *this;
          v41[0] = 184;
          v41[1] = 25;
          v9 = &v6[20 * i];
          if ( (*(int (__fastcall **)(HWND, char *, _DWORD *))(*(_QWORD *)v8 + 32LL))(v8, v9, v41) >= 0 )
          {
            v10 = this[3];
            v11 = 28LL * i;
            *(_OWORD *)((char *)v10 + v11) = *(_OWORD *)v9;
            *(_DWORD *)(HWND)((char *)v10 + v11 + 16) = *(_DWORD *)(HWND)(v9 + 16);
            *(_DWORD *)((char *)this[3] + v11 + 20) = v42[1];
            *(_DWORD *)((char *)this[3] + v11 + 24) = v42[0];
            memset_0(&v31, 0, 0x58uLL);
            v12 = this[2];
            v35 = &v43;
            v31 = 5;
            v32 = i;
            v36 = i;
            SendMessageW(v12, 0x104Du, 0LL, (LPARAM)&v31);
            v13 = this[2];
            v31 = 8;
            LODWORD(v34) = 61440;
            v33 = 0x2000;
            SendMessageW(v13, 0x104Cu, 0LL, (LPARAM)&v31);
          }
        }
        if ( (*(int (__fastcall **)(HWND, __int64, char *, _QWORD))(*(_QWORD *)*this + 48LL))(
               *this,
               1LL,
               v6,
               *((unsigned int *)this + 8)) >= 0 )
        {
          v14 = *((unsigned int *)this + 8);
          Base = 0LL;
          if ( is_mul_ok(v14, 0xC0uLL) && (int)CTLocalAllocPolicy::Alloc((void *)v14, 64, 192 * v14, &Base) >= 0 )
          {
            v15 = (char *)Base;
            v16 = 0;
            while ( v16 < *((_DWORD *)this + 8) )
            {
              v17 = 192LL * v16;
              *(_QWORD *)&v15[v17] = &v6[20 * v16];
              *(_DWORD *)&v15[v17 + 8] = 184;
              *(_DWORD *)&v15[v17 + 12] = 26;
              ++v16;
              if ( (*(int (__fastcall **)(HWND))(*(_QWORD *)*this + 32LL))(*this) < 0 )
                goto LABEL_23;
            }
            qsort(v15, *((unsigned int *)this + 8), 0xC0uLL, s_ComparePropInfo);
            v18 = 0;
            v19 = v30[0];
            if ( *((_DWORD *)this + 8) )
            {
              do
              {
                v20 = 192LL * v18;
                if ( (v15[v20 + 16] & 1) == 0 )
                {
                  v21 = &v15[v20 + 32];
                  if ( *(_WORD *)v21 )
                  {
                    v22 = *(_QWORD *)&v15[v20];
                    v23 = this[3];
                    v24 = 28LL * v19;
                    *(_OWORD *)((char *)v23 + v24) = *(_OWORD *)v22;
                    *(_DWORD *)((char *)v23 + v24 + 16) = *(_DWORD *)(HWND)(v22 + 16);
                    *(_DWORD *)((char *)this[3] + v24 + 20) = *(_DWORD *)(HWND)&v15[v20 + 20];
                    *(_DWORD *)((char *)this[3] + v24 + 24) = *(_DWORD *)(HWND)&v15[v20 + 16];
                    memset_0(&v31, 0, 0x58uLL);
                    v25 = this[2];
                    v31 = 13;
                    v32 = v19;
                    v35 = v21;
                    LODWORD(v34) = 61440;
                    v33 = 4096;
                    v36 = v19;
                    SendMessageW(v25, 0x104Du, 0LL, (LPARAM)&v31);
                    ++v19;
                  }
                }
                ++v18;
              }
              while ( v18 < *((_DWORD *)this + 8) );
              v6 = (char *)hMem;
            }
LABEL_23:
            LocalFree(v15);
          }
        }
      }
      v26 = this[2];
      *((_DWORD *)this + 10) = 1;
      SendMessageW(v26, 0x101Eu, 0LL, 0xFFFFLL);
      v27 = this[2];
      LODWORD(v34) = 3;
      v33 = 3;
      SendMessageW(v27, 0x102Bu, 0LL, (LPARAM)&v31);
      SendDlgItemMessageW(this[1], 1005, 0xC5u, 3uLL, 0LL);
      LocalFree(v6);
    }
  }
}
