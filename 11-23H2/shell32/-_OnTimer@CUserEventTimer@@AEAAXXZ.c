/*
 * XREFs of ?_OnTimer@CUserEventTimer@@AEAAXXZ @ 0x18049DCE8
 * Callers:
 *     ?s_WndProc@CUserEventTimer@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18049E010 (-s_WndProc@CUserEventTimer@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CUserEventTimer::_OnTimer(CUserEventTimer *this)
{
  signed int v2; // ebx
  float v3; // xmm1_4
  _DWORD *v4; // rax
  int v5; // esi
  __int64 v6; // rbp
  INT_PTR v7; // r14
  unsigned int *Ptr; // rax
  unsigned int *v9; // rbx
  WPARAM v11; // r8
  HWND v12; // rcx
  __int64 v13; // rdx
  tagLASTINPUTINFO v14; // [rsp+20h] [rbp-38h] BYREF

  if ( *((_QWORD *)this + 2) )
  {
    v14.dwTime = 0;
    v14.cbSize = 8;
    v2 = -1;
    if ( GetLastInputInfo(&v14) )
    {
      if ( v14.dwTime >= *((_DWORD *)this + 10) )
        v2 = v14.dwTime - *((_DWORD *)this + 10);
      else
        v2 = 0;
    }
    v3 = (float)*((int *)this + 11);
    v4 = (_DWORD *)*((_QWORD *)this + 2);
    if ( v4 )
    {
      v5 = *v4 - 1;
      if ( v5 >= 0 )
      {
        v6 = v2;
        v7 = v5;
        do
        {
          Ptr = (unsigned int *)DPA_GetPtr(*((HDPA *)this + 2), v7);
          v9 = Ptr;
          if ( v6
            && (v6 == -1 || (!Ptr[8] || v6 > (int)(float)(v3 * 0.89999998)) && v6 <= (int)(float)(v3 * 1.01))
            && Ptr[5]-- == 1 )
          {
            v11 = Ptr[4];
            v12 = *(HWND *)Ptr;
            v13 = Ptr[3];
            Ptr[5] = Ptr[4] / *((_DWORD *)this + 11);
            if ( v12 )
              PostMessageW(v12, Ptr[2], v11, (unsigned int)v13);
            else
              (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)Ptr + 3) + 24LL))(*((_QWORD *)Ptr + 3), v13);
          }
          v9[8] = 0;
          --v7;
          --v5;
        }
        while ( v5 >= 0 );
      }
    }
    *((_DWORD *)this + 10) = GetTickCount();
  }
}
