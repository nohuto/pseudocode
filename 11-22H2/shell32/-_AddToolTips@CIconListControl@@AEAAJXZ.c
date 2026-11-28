/*
 * XREFs of ?_AddToolTips@CIconListControl@@AEAAJXZ @ 0x1803E4A94
 * Callers:
 *     ?v_HasTooltip@CIconListControl@@EEAAHXZ @ 0x1803E7C60 (-v_HasTooltip@CIconListControl@@EEAAHXZ.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x1800B3420 (SHFusionCreateWindowEx.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 */

__int64 __fastcall CIconListControl::_AddToolTips(CIconListControl *this)
{
  HWND v2; // rcx
  HWND Window; // rax
  struct _DPA *v4; // rdi
  int v5; // esi
  PVOID Ptr; // rax
  HWND v7; // rcx
  int v8; // edi
  INT_PTR v9; // r14
  int v10; // ecx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  struct _DPA *v14; // rcx
  PVOID v15; // rax
  HWND v16; // rcx
  LPARAM lParam; // [rsp+60h] [rbp-19h] BYREF
  __int64 v19; // [rsp+68h] [rbp-11h]
  INT_PTR v20; // [rsp+70h] [rbp-9h]
  int v21; // [rsp+78h] [rbp-1h]
  int v22; // [rsp+7Ch] [rbp+3h]
  int v23; // [rsp+80h] [rbp+7h]
  int v24; // [rsp+84h] [rbp+Bh]
  __int64 v25; // [rsp+88h] [rbp+Fh]
  PVOID v26; // [rsp+90h] [rbp+17h]
  __int64 v27; // [rsp+98h] [rbp+1Fh]
  __int64 v28; // [rsp+A0h] [rbp+27h]

  v2 = (HWND)*((_QWORD *)this + 42);
  if ( v2 )
  {
    *((_QWORD *)this + 42) = 0LL;
    DestroyWindow(v2);
  }
  Window = SHFusionCreateWindowEx(
             0x80028u,
             L"tooltips_class32",
             0LL,
             0x80000003,
             0,
             0,
             0,
             0,
             *((HWND *)this + 14),
             0LL,
             g_hinst,
             0LL);
  *((_QWORD *)this + 42) = Window;
  if ( Window )
  {
    v4 = (struct _DPA *)*((_QWORD *)this + 44);
    if ( v4 )
    {
      v5 = *(_DWORD *)v4;
      if ( *(_DWORD *)v4 == 1 )
      {
        memset_0(&lParam, 0, 0x48uLL);
        v20 = *((_QWORD *)this + 14);
        lParam = 0x11100000048LL;
        Ptr = DPA_GetPtr(v4, 0LL);
        v7 = (HWND)*((_QWORD *)this + 42);
        v26 = Ptr;
        v19 = *((_QWORD *)this + 14);
        SendMessageW(v7, 0x432u, 0LL, (LPARAM)&lParam);
      }
      else
      {
        v8 = 0;
        if ( v5 > 0 )
        {
          v9 = 0LL;
          do
          {
            v10 = *((_DWORD *)this + 95);
            v11 = *((_DWORD *)this + 96);
            v25 = 0LL;
            v27 = 0LL;
            v28 = 0LL;
            v22 = 0;
            v24 = v11;
            v12 = v10 + *((_DWORD *)this + 97);
            lParam = 0x11000000048LL;
            v20 = v9;
            v21 = v8 * v12;
            v13 = v10 + v8 * v12;
            v14 = (struct _DPA *)*((_QWORD *)this + 44);
            v23 = v13;
            v15 = DPA_GetPtr(v14, v9);
            v16 = (HWND)*((_QWORD *)this + 42);
            v26 = v15;
            v19 = *((_QWORD *)this + 14);
            SendMessageW(v16, 0x432u, 0LL, (LPARAM)&lParam);
            ++v8;
            ++v9;
          }
          while ( v8 < v5 );
        }
      }
    }
    SendMessageW(*((HWND *)this + 42), 0x401u, 1uLL, 0LL);
  }
  return 0LL;
}
