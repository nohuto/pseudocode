/*
 * XREFs of ?Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ
 * Callers:
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z
 *     ?SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?SetAppletOrCommand@CControlPanelNavLinkCommand@@QEAAJPEBG0@Z
 */

LPVOID *__fastcall CControlPanelNavLinkCommand::Copy(CControlPanelNavLinkCommand *this)
{
  LPVOID *v2; // rax
  LPVOID *v3; // rbx
  LPVOID *v4; // rdi
  SIZE_T v5; // rax
  _DWORD *v6; // rbp
  unsigned int v7; // ecx
  char v8; // r14
  unsigned int v9; // r15d
  int v10; // ecx
  const unsigned __int16 *v11; // rdx
  LPVOID *v12; // rcx

  v2 = (LPVOID *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( !v2 )
  {
    return 0LL;
  }
  *v2 = 0LL;
  v2[1] = 0LL;
  v2[2] = 0LL;
  *((_WORD *)v2 + 12) = 0;
  v2[4] = 0LL;
  v2[5] = 0LL;
  *(_DWORD *)v2 = *(_DWORD *)this;
  *((_DWORD *)v2 + 1) = *((_DWORD *)this + 1);
  if ( *((_BYTE *)this + 25) )
  {
    *((_BYTE *)v2 + 25) = 1;
  }
  v4 = v2;
  if ( *((_DWORD *)this + 9) )
  {
    v5 = 16LL * *((unsigned int *)this + 9);
    if ( !is_mul_ok(*((unsigned int *)this + 9), 0x10uLL) )
    {
      v5 = -1LL;
    }
    v6 = operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v6 )
    {
      v12 = v3;
      goto LABEL_23;
    }
    v7 = *((_DWORD *)this + 9);
    v8 = 1;
    v9 = 0;
    if ( v7 )
    {
      while ( v8 )
      {
        v10 = *(_DWORD *)(*((_QWORD *)this + 5) + 16LL * v9);
        if ( v10 == 1 )
        {
          v6[4 * v9] = 1;
          v6[4 * v9 + 2] = *(_DWORD *)(*((_QWORD *)this + 5) + 16LL * v9 + 8);
        }
        else if ( v10 == 2 )
        {
          v6[4 * v9] = 2;
          *(_QWORD *)&v6[4 * v9 + 2] = *(_QWORD *)(*((_QWORD *)this + 5) + 16LL * v9 + 8);
        }
        else
        {
          v8 = 0;
          CZeroInitNew::operator delete(v6);
        }
        v7 = *((_DWORD *)this + 9);
        if ( ++v9 >= v7 )
        {
          if ( !v8 )
          {
            break;
          }
          goto LABEL_17;
        }
      }
    }
    else
    {
LABEL_17:
      *((_DWORD *)v3 + 8) = *((_DWORD *)this + 8);
      *((_DWORD *)v3 + 9) = v7;
      v3[5] = v6;
    }
  }
  if ( *((_BYTE *)this + 24) )
  {
    *((_BYTE *)v3 + 24) = 1;
  }
  v11 = (const unsigned __int16 *)*((_QWORD *)this + 1);
  if ( v11
    && CControlPanelNavLinkCommand::SetAppletOrCommand((LPWSTR *)v3, v11, *((const unsigned __int16 **)this + 2)) < 0 )
  {
    v12 = v3;
LABEL_23:
    CControlPanelNavLinkCommand::`scalar deleting destructor'(v12);
    return 0LL;
  }
  return v4;
}
