/*
 * XREFs of ?_OnRawInput@CRawInputProvider@@AEAAXPEAUHRAWINPUT__@@@Z
 * Callers:
 *     ?s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_OnRawKeyboardInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z
 *     ?_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CRawInputProvider::_OnRawInput(CRawInputProvider *this, HRAWINPUT hRawInput)
{
  struct tagRAWINPUT *v4; // rax
  struct tagRAWINPUT *v5; // rbx
  unsigned int pcbSize; // [rsp+50h] [rbp+18h] BYREF

  pcbSize = 24;
  if ( !GetRawInputData(hRawInput, 0x10000003u, 0LL, &pcbSize, 0x18u) )
  {
    v4 = (struct tagRAWINPUT *)operator new[](pcbSize, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    if ( v4 && GetRawInputData(hRawInput, 0x10000003u, v4, &pcbSize, 0x18u) )
    {
      if ( v5->header.dwType )
      {
        if ( v5->header.dwType == 1 )
        {
          if ( *((_BYTE *)this + 178) )
          {
            CRawInputProvider::_OnRawKeyboardInput(this, v5);
          }
        }
        else if ( v5->header.dwType == 2 )
        {
          if ( *((_BYTE *)this + 176) )
          {
            (*(void (__fastcall **)(_QWORD, struct tagRAWINPUT *))(**((_QWORD **)this + 21) + 24LL))(
              *((_QWORD *)this + 21),
              v5);
          }
        }
      }
      else if ( *((_BYTE *)this + 177) )
      {
        CRawInputProvider::_OnRawMouseInput(this, v5);
      }
    }
    operator delete((__int64)v5);
  }
}
