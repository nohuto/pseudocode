/*
 * XREFs of ?Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEBUtagRECT@@PEBUFOLDERSETTINGS@@@Z @ 0x18032ED50
 * Callers:
 *     ?Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEAUIDataObject@@PEAUtagRECT@@@Z @ 0x18032ECC0 (-Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEAUIDataObject@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18004B728 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     SHFusionCreateWindowEx @ 0x1800B3420 (SHFusionCreateWindowEx.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DB8C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetRect@CExplorerBrowser@@UEAAJPEAPEAXUtagRECT@@@Z @ 0x1801ACB40 (-SetRect@CExplorerBrowser@@UEAAJPEAPEAXUtagRECT@@@Z.c)
 */

__int64 __fastcall CExplorerBrowser::Initialize(
        CExplorerBrowser *this,
        HWND a2,
        const struct tagRECT *a3,
        const struct FOLDERSETTINGS *a4)
{
  int Instance; // ebx
  unsigned __int16 v9; // r8
  char *v10; // rax
  HACCEL AcceleratorsW; // rax
  HACCEL v12; // r14
  int v13; // eax
  void *v14; // rcx
  LPACCEL *v15; // rsi
  SIZE_T v16; // rax
  unsigned __int64 v17; // kr00_8
  char *v18; // r9
  LPVOID *ppv; // [rsp+20h] [rbp-89h]
  struct tagRECT v21; // [rsp+60h] [rbp-49h] BYREF
  WNDCLASSW WndClass; // [rsp+70h] [rbp-39h] BYREF

  Instance = -2147418113;
  if ( *((_QWORD *)this + 30) )
    return (unsigned int)Instance;
  if ( (*((_BYTE *)this + 256) & 0x10) == 0 )
  {
    memset_0(&WndClass, 0, sizeof(WndClass));
    WndClass.cbWndExtra = 8;
    WndClass.lpfnWndProc = (WNDPROC)CImpWndProc::s_WndProc;
    WndClass.hInstance = g_hinst;
    WndClass.lpszClassName = L"ExplorerBrowserControl";
    WndClass.hbrBackground = (HBRUSH)6;
    RegisterClassW(&WndClass);
    if ( !*((_QWORD *)this + 56) )
    {
      Instance = TResourceStringAllocCopyEx<unsigned short *>(
                   g_hinst,
                   29443LL,
                   v9,
                   (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                   ppv,
                   (char *)this + 448);
      if ( Instance < 0 )
        return (unsigned int)Instance;
    }
    v10 = (char *)this - 32;
    if ( this != (CExplorerBrowser *)32 )
      v10 = (char *)this + 216;
    *((_QWORD *)this + 31) = SHFusionCreateWindowEx(
                               0x10000u,
                               L"ExplorerBrowserControl",
                               *((LPCWSTR *)this + 56),
                               ~(*((_DWORD *)this + 64) << 17) & 0x800000 | 0x56000000u,
                               a3->left,
                               a3->top,
                               a3->right - a3->left,
                               a3->bottom - a3->top,
                               a2,
                               0LL,
                               g_hinst,
                               v10);
  }
  *((_QWORD *)this + 30) = a2;
  if ( !a2 )
  {
    Instance = -2147024809;
    goto LABEL_31;
  }
  Instance = 0;
  AcceleratorsW = LoadAcceleratorsW(g_hinst, (LPCWSTR)4);
  v12 = AcceleratorsW;
  if ( !AcceleratorsW )
  {
    Instance = -2147467259;
LABEL_31:
    *((_QWORD *)this + 30) = 0LL;
    return (unsigned int)Instance;
  }
  v13 = CopyAcceleratorTableW(AcceleratorsW, 0LL, 0);
  *((_DWORD *)this + 118) = v13;
  if ( v13 <= 0 )
    goto LABEL_17;
  v14 = (void *)v13;
  v15 = (LPACCEL *)((char *)this + 464);
  *((_QWORD *)this + 58) = 0LL;
  v17 = v13;
  v16 = 6LL * v13;
  if ( is_mul_ok(v17, 6uLL) )
  {
    Instance = CTLocalAllocPolicy::Alloc(v14, 64, v16, (void **)this + 58);
    if ( Instance >= 0 )
    {
      if ( CopyAcceleratorTableW(v12, *v15, *((_DWORD *)this + 118)) == *((_DWORD *)this + 118) )
        goto LABEL_17;
      Instance = -2147467259;
    }
  }
  else
  {
    Instance = -2147024362;
  }
  LocalFree(*v15);
  *v15 = 0LL;
  *((_DWORD *)this + 118) = 0;
LABEL_17:
  DestroyAcceleratorTable(v12);
  if ( Instance < 0 )
    goto LABEL_31;
  if ( a3 )
  {
    v21 = *a3;
    Instance = CExplorerBrowser::SetRect(this, 0LL, &v21);
    if ( Instance < 0 )
      goto LABEL_31;
  }
  if ( a4 )
  {
    *((struct FOLDERSETTINGS *)this + 70) = *a4;
    *((_DWORD *)this + 144) = 1;
    *((_DWORD *)this + 153) = 1;
  }
  Instance = CoCreateInstance(
               &CLSID_BrowserProgressAggregator,
               0LL,
               1u,
               &GUID_18140cbd_aa23_4384_a38d_6a8d3e2be505,
               (LPVOID *)this + 146);
  if ( Instance < 0 )
    goto LABEL_31;
  Instance = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct tagRECT *))this + 146))(
               *((_QWORD *)this + 146),
               &GUID_5ea8eec4_c34b_4de0_9b56_0e15fd8c8f80,
               &v21);
  if ( Instance < 0 )
    goto LABEL_31;
  v18 = this == (CExplorerBrowser *)32 ? 0LL : (char *)this - 16;
  Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))(**(_QWORD **)&v21.left + 24LL))(
               *(_QWORD *)&v21.left,
               0LL,
               0LL,
               v18);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v21.left + 16LL))(*(_QWORD *)&v21.left);
  if ( Instance < 0 )
    goto LABEL_31;
  return (unsigned int)Instance;
}
