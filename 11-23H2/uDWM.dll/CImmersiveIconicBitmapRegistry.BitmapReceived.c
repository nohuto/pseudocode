/*
 * XREFs of ?BitmapReceived@CImmersiveIconicBitmapRegistry@@QEAAJPEAVCWindowData@@KIIPEAX_K@Z
 * Callers:
 *     ?SetIconicThumbnail@CWindowList@@AEAAJKPEBUMILCMD_DWM_REDIRECTION_SETICONICTHUMBNAIL@@PEBU_REMOTE_PORT_VIEW@@@Z
 * Callees:
 *     ?_AcceptBitmap@CImmersiveIconicBitmapRegistry@@AEAAXPEAVCWindowData@@PEAVCBitmapSource@@@Z
 *     ?Create@CBitmapSource@@SAJIIIIPEBXPEAPEAV1@@Z
 *     ?GetShellWindowForDesktop@CWindowList@@QEAAPEAUHWND__@@_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     McTemplateU0qp_EtwEventWriteTransfer
 */

__int64 __fastcall CImmersiveIconicBitmapRegistry::BitmapReceived(
        CImmersiveIconicBitmapRegistry *this,
        struct CWindowData *a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        _DWORD *a6,
        unsigned __int64 a7)
{
  __int64 v9; // rbp
  unsigned __int64 v11; // rcx
  bool v12; // bl
  HWND ShellWindowForDesktop; // rax
  unsigned __int64 v14; // rax
  _DWORD *v15; // r14
  int v16; // eax
  CBaseObject *v17; // rdi
  unsigned int v18; // ebx
  CBaseObject *v19; // r8
  DWORD v21; // [rsp+30h] [rbp-38h] BYREF
  CBaseObject *v22; // [rsp+38h] [rbp-30h] BYREF
  DWORD dwProcessId; // [rsp+78h] [rbp+10h] BYREF

  v22 = 0LL;
  v9 = a4;
  if ( GetWindowThreadProcessId(*((HWND *)a2 + 5), &v21) && a3 == v21 )
  {
    v12 = 1;
  }
  else
  {
    v12 = 0;
    ShellWindowForDesktop = CWindowList::GetShellWindowForDesktop(
                              *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
                              *((_QWORD *)a2 + 17));
    if ( ShellWindowForDesktop )
    {
      dwProcessId = 0;
      GetWindowThreadProcessId(ShellWindowForDesktop, &dwProcessId);
      v12 = dwProcessId == a3;
    }
  }
  if ( (*((_BYTE *)a2 + 674) & 2) != 0
    && (v11 = a5 * v9, v11 <= 0xFFFFFFFF)
    && (v14 = 4LL * (unsigned int)v11, v14 <= 0xFFFFFFFF)
    && a7 >= (unsigned int)v14
    && v12 )
  {
    v15 = a6;
    v16 = CBitmapSource::Create(v9, a5, v9, a5, a6, &v22);
    v17 = v22;
    v18 = v16;
    if ( v16 >= 0 )
    {
      v19 = v22;
      *((_DWORD *)a2 + 50) = *v15 & 0xFF00 | ((unsigned __int8)*v15 << 16) | (unsigned __int8)BYTE2(*v15);
      CImmersiveIconicBitmapRegistry::_AcceptBitmap(this, (HWND *)a2, v19);
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180129058, 1LL, v16, 0x172u);
    }
    if ( v17 )
    {
      CBaseObject::Release(v17);
    }
  }
  else
  {
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      McTemplateU0qp_EtwEventWriteTransfer(v11, &UdwmManageIconicThumbnail_Info, 1LL, *((_QWORD *)a2 + 5));
    }
    v18 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180129058, 1LL, -2147024809, 0x16Eu);
  }
  return v18;
}
