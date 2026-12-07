/*
 * XREFs of ?_GetDefaultWindowRelativeSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUtagSIZE@@@Z
 * Callers:
 *     ?_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@_NPEAUtagRECT@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ModalWindowExperienceManager::_GetDefaultWindowRelativeSize(
        ModalWindowExperienceManager *this,
        const struct ViewInfo *a2,
        struct tagSIZE *a3)
{
  int v5; // r9d
  LONG v6; // esi
  LONG v7; // r14d
  HMONITOR v8; // rbx
  const char *v9; // r9
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, __int64 *); // rbx
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rdx
  LONG v16; // ecx
  __int64 v17; // [rsp+20h] [rbp-69h] BYREF
  _BYTE v18[4]; // [rsp+28h] [rbp-61h] BYREF
  int v19; // [rsp+2Ch] [rbp-5Dh]
  tagMONITORINFO mi; // [rsp+40h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  *a3 = 0LL;
  v5 = *((_DWORD *)a2 + 26);
  v6 = 752 * v5 / 100;
  v7 = 768 * v5 / 100;
  v8 = MonitorFromWindow(*((HWND *)a2 + 5), 1u);
  memset_0(&mi, 0, 0x68uLL);
  mi.cbSize = 104;
  if ( !GetMonitorInfoW(v8, &mi) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x9EC,
             (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
             v9);
  }
  v17 = 0LL;
  v11 = *((_QWORD *)a2 + 1);
  v12 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v13 = v12(v11, &v17);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v13 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v17 + 120LL))(v17, v18);
    v14 = v13;
    if ( v13 >= 0 )
    {
      v16 = mi.rcWork.bottom - mi.rcWork.top - v19;
      if ( v6 >= mi.rcWork.right - mi.rcWork.left )
      {
        v6 = mi.rcWork.right - mi.rcWork.left;
      }
      a3->cx = v6;
      if ( v7 >= v16 )
      {
        v7 = v16;
      }
      a3->cy = v7;
      v14 = 0;
      goto LABEL_13;
    }
    v15 = 2547LL;
  }
  else
  {
    v15 = 2544LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v15,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v13);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return v14;
}
