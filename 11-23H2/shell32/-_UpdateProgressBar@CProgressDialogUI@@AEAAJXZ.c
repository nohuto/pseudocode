/*
 * XREFs of ?_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ @ 0x18003425C
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x180033C8C (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x1804D2860 (-_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z.c)
 * Callees:
 *     ?_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ @ 0x180034678 (-_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CProgressDialogUI::_UpdateProgressBar(CProgressDialogUI *this)
{
  unsigned __int64 v1; // r8
  __int64 v3; // rcx
  unsigned __int64 v4; // rsi
  unsigned int v5; // r15d
  unsigned __int64 v6; // r9
  int v7; // eax
  __int64 v8; // rdx
  unsigned int v9; // r14d
  int v10; // eax
  int v11; // ebx
  int v12; // eax
  HWND v14; // rbx
  unsigned __int64 v15; // rcx
  unsigned __int16 v16; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v19; // [rsp+38h] [rbp-18h] BYREF

  v1 = 0LL;
  v19 = 1LL;
  v3 = *((_QWORD *)this + 59);
  LODWORD(v4) = -1;
  v18 = 0LL;
  v5 = -2147467259;
  v6 = 1LL;
  if ( v3 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *, unsigned __int64 *, __int64))(*(_QWORD *)v3 + 32LL))(
           v3,
           &v19,
           &v18,
           1LL);
    v6 = v19;
    v5 = v7;
    v1 = v18;
    if ( v7 >= 0 )
    {
      if ( v19 < v18 )
        goto LABEL_8;
      if ( v18 && !*((_QWORD *)this + 69) )
      {
        (*(void (__fastcall **)(_QWORD, char *, unsigned __int64, unsigned __int64))(**((_QWORD **)this + 59) + 40LL))(
          *((_QWORD *)this + 59),
          (char *)this + 552,
          v18,
          v19);
        v6 = v19;
        v1 = v18;
      }
      if ( v6 > v1 )
      {
        LODWORD(v4) = 1000;
      }
      else
      {
LABEL_8:
        if ( v1 )
        {
          if ( (*(_BYTE *)(*((_QWORD *)this + 32) + 168LL) & 4) != 0 )
          {
            v15 = *((_QWORD *)this + 68);
            if ( !v15 )
            {
              *((_QWORD *)this + 68) = v1;
              v15 = v1;
            }
            v4 = 1000 * (v1 - v6) / v15;
          }
          else
          {
            LODWORD(v4) = 1000 * v6 / v1;
          }
        }
      }
    }
  }
  v8 = *((_QWORD *)this + 32);
  v9 = 0;
  v10 = *(_DWORD *)(v8 + 168);
  if ( (v10 & 2) != 0
    || (*(_BYTE *)(v8 + 112) & 0x20) != 0
    || (v10 & 0x10) != 0
    || *(_DWORD *)(v8 + 136)
    || !v1
    || v6 > v1 )
  {
    v9 = 1;
  }
  if ( *((_DWORD *)this + 97) != v9 )
  {
    v14 = (HWND)*((_QWORD *)this + 36);
    *((_DWORD *)this + 97) = v9;
    SendMessageW(v14, 0x40Au, v9, 0LL);
    SHSetWindowBits(v14, 4294967280LL, 8LL, 8 * v9);
    SendMessageW(*((HWND *)this + 36), 0x401u, 0LL, 65536000LL);
    if ( v9 )
    {
      if ( (int)CProgressDialogUI::_EnsureTaskbarProgress(this) >= 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 34) + 80LL))(
          *((_QWORD *)this + 34),
          *((_QWORD *)this + 35),
          1LL);
    }
    else if ( (int)v4 > -1 )
    {
      SendMessageW(*((HWND *)this + 36), 0x402u, (int)v4, 0LL);
    }
  }
  if ( !*((_DWORD *)this + 97) )
  {
    SendMessageW(*((HWND *)this + 36), 0x402u, (int)v4, 0LL);
    if ( *((_QWORD *)this + 34)
      || CoCreateInstance(&CLSID_TaskbarList, 0LL, 1u, &GUID_ea1afb91_9e28_4b86_90e9_9e9f8a5eefaf, (LPVOID *)this + 34) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, unsigned __int64, unsigned __int64))(**((_QWORD **)this + 34) + 72LL))(
        *((_QWORD *)this + 34),
        *((_QWORD *)this + 35),
        v19,
        v18);
    }
  }
  v11 = *(_DWORD *)(*((_QWORD *)this + 32) + 112LL) & 0x10;
  v12 = v11 != 0;
  if ( *((_DWORD *)this + 98) != v12 )
  {
    *((_DWORD *)this + 98) = v12;
    v16 = StrToID(L"progressbar");
    Descendent = DirectUI::Element::FindDescendent(this, v16);
    DirectUI::Element::SetVisible(Descendent, v11 != 0);
  }
  return v5;
}
