/*
 * XREFs of ?_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ @ 0x18001B7A0
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x18001B2AC (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x18044B134 (-_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z.c)
 * Callees:
 *     ?_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ @ 0x18001BA40 (-_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ.c)
 *     _ProgressSetMarqueeMode @ 0x18001BA88 (_ProgressSetMarqueeMode.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CProgressDialogUI::_UpdateProgressBar(CProgressDialogUI *this)
{
  unsigned __int64 v1; // r8
  __int64 v3; // rcx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // r9
  unsigned int v6; // r14d
  int v7; // eax
  __int64 v8; // rdx
  unsigned int v9; // edi
  int v10; // eax
  __int64 v11; // rcx
  int v12; // edi
  int v13; // eax
  unsigned __int64 v15; // rcx
  unsigned __int16 v16; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v19; // [rsp+38h] [rbp-18h] BYREF

  v1 = 0LL;
  v3 = *((_QWORD *)this + 59);
  LODWORD(v4) = -1;
  v18 = 0LL;
  v5 = 1LL;
  v19 = 1LL;
  v6 = -2147467259;
  if ( v3 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *, unsigned __int64 *))(*(_QWORD *)v3 + 32LL))(
           v3,
           &v19,
           &v18);
    v5 = v19;
    v6 = v7;
    v1 = v18;
    if ( v7 >= 0 )
    {
      if ( v19 < v18 )
        goto LABEL_4;
      if ( v18 && !*((_QWORD *)this + 69) )
      {
        (*(void (__fastcall **)(_QWORD, char *, unsigned __int64, unsigned __int64))(**((_QWORD **)this + 59) + 40LL))(
          *((_QWORD *)this + 59),
          (char *)this + 552,
          v18,
          v19);
        v5 = v19;
        v1 = v18;
      }
      if ( v5 <= v1 )
      {
LABEL_4:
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
            v4 = 1000 * (v1 - v5) / v15;
          }
          else
          {
            LODWORD(v4) = 1000 * v5 / v1;
          }
        }
      }
      else
      {
        LODWORD(v4) = 1000;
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
    || v5 > v1 )
  {
    v9 = 1;
  }
  if ( *((_DWORD *)this + 97) != v9 )
  {
    v11 = *((_QWORD *)this + 36);
    *((_DWORD *)this + 97) = v9;
    ProgressSetMarqueeMode(v11, v9);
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
    if ( (int)CProgressDialogUI::_EnsureTaskbarProgress(this) >= 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD, unsigned __int64, unsigned __int64))(**((_QWORD **)this + 34) + 72LL))(
        *((_QWORD *)this + 34),
        *((_QWORD *)this + 35),
        v19,
        v18);
  }
  v12 = *(_DWORD *)(*((_QWORD *)this + 32) + 112LL) & 0x10;
  v13 = v12 != 0;
  if ( *((_DWORD *)this + 98) != v13 )
  {
    *((_DWORD *)this + 98) = v13;
    v16 = StrToID(L"progressbar");
    Descendent = DirectUI::Element::FindDescendent(this, v16);
    DirectUI::Element::SetVisible(Descendent, v12 != 0);
  }
  return v6;
}
