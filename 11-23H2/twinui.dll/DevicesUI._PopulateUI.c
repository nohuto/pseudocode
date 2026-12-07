/*
 * XREFs of ?_PopulateUI@DevicesUI@@EEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_PlayToPopulateUI@DevicesUI@@AEAAJXZ
 *     ?_PrintPopulateUI@DevicesUI@@AEAAJXZ
 *     ?_ProjectPopulateUI@DevicesUI@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0q_EventWriteTransfer
 */

__int64 __fastcall DevicesUI::_PopulateUI(DevicesUI *this, struct IUnknown *a2)
{
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // ax
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // ax
  __int64 Descendent; // rax
  bool v10; // zf
  signed int Error; // ebx
  __int64 v12; // rax
  DWORD Time; // eax
  __int64 v14; // rsi
  __int64 (__fastcall *v15)(__int64, _QWORD, char *, char *); // rdi
  int v16; // eax

  v3 = StrToID((__int64)L"eSeeAll");
  *((_QWORD *)this + 60) = DirectUI::Element::FindDescendent((__int64)this, v3);
  v4 = StrToID((__int64)L"eGeneralError");
  *((_QWORD *)this + 61) = DirectUI::Element::FindDescendent((__int64)this, v4);
  v5 = StrToID((__int64)L"eProgressTitle");
  *((_QWORD *)this + 63) = DirectUI::Element::FindDescendent((__int64)this, v5);
  v6 = StrToID((__int64)L"eProgressContainer");
  *((_QWORD *)this + 62) = DirectUI::Element::FindDescendent((__int64)this, v6);
  v7 = StrToID((__int64)L"eProgressMessage");
  *((_QWORD *)this + 64) = DirectUI::Element::FindDescendent((__int64)this, v7);
  v8 = StrToID((__int64)L"eAddDevice");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v8);
  v10 = *((_BYTE *)this + 460) == 0;
  *((_QWORD *)this + 65) = Descendent;
  if ( !v10 )
  {
    Error = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 90) + 72LL))(
              *((_QWORD *)this + 90),
              *((_QWORD *)this + 42));
    if ( Error < 0 )
    {
      goto LABEL_16;
    }
    Error = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 90) + 80LL))(
              *((_QWORD *)this + 90),
              *((_QWORD *)this + 33));
    if ( Error < 0 )
    {
      goto LABEL_16;
    }
  }
  v12 = SHCreateWorkerWindowW((__int64)DevicesUI::s_ProxyWndProc, 0LL, 0LL, 0LL, 0LL, (__int64)this);
  *((_QWORD *)this + 67) = v12;
  if ( !v12 )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
    {
      goto LABEL_16;
    }
  }
  *((_QWORD *)this + 68) = SetTimer(*((HWND *)this + 67), *((_QWORD *)this + 70), *((_DWORD *)this + 142), 0LL);
  Time = timeGetTime();
  v14 = *((_QWORD *)this + 90);
  *((_DWORD *)this + 118) = Time;
  v15 = *(__int64 (__fastcall **)(__int64, _QWORD, char *, char *))(*(_QWORD *)v14 + 32LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 89);
  Error = v15(v14, *((unsigned int *)this + 114), (char *)this + 728, (char *)this + 712);
  if ( Error < 0 )
  {
    goto LABEL_16;
  }
  Error = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))(**((_QWORD **)this + 90) + 56LL))(
            *((_QWORD *)this + 90),
            *((unsigned int *)this + 114),
            *((_QWORD *)this + 67),
            (char *)this + 688);
  if ( Error < 0 )
  {
    goto LABEL_16;
  }
  switch ( *((_DWORD *)this + 114) )
  {
    case 1:
      v16 = DevicesUI::_PrintPopulateUI((DevicesUI *)(unsigned int)(*((_DWORD *)this + 114) - 1));
LABEL_15:
      Error = v16;
      if ( v16 >= 0 )
      {
        return (unsigned int)Error;
      }
      goto LABEL_16;
    case 2:
      v16 = DevicesUI::_PlayToPopulateUI(this);
      goto LABEL_15;
    case 8:
      v16 = DevicesUI::_ProjectPopulateUI(this);
      goto LABEL_15;
  }
  Error = -2147418113;
LABEL_16:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectCharm_DisplayUI_Stop, 0LL);
  }
  return (unsigned int)Error;
}
