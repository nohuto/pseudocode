/*
 * XREFs of ?_TrySetExperienceMinimumSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUtagRECT@@_N@Z @ 0x1801120F8
 * Callers:
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x1802D5C08 (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalE.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801497B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall ModalWindowExperienceManager::_TrySetExperienceMinimumSize(
        ModalWindowExperienceManager *this,
        const struct ViewInfo *a2,
        struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *a3,
        const struct tagRECT *a4,
        bool a5)
{
  HMONITOR v7; // rax
  const char *v8; // r9
  LONG v10; // ebx
  LONG v11; // edi
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rdx
  signed int v15; // eax
  signed int v16; // eax
  __int64 v17; // rcx
  signed int v18; // [rsp+20h] [rbp-40h] BYREF
  signed int v19; // [rsp+24h] [rbp-3Ch]
  float v20; // [rsp+28h] [rbp-38h] BYREF
  float v21; // [rsp+2Ch] [rbp-34h]
  tagMONITORINFO mi; // [rsp+30h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  memset(&mi, 0, sizeof(mi));
  mi.cbSize = 40;
  v7 = MonitorFromRect(a4, 2u);
  if ( !GetMonitorInfoW(v7, &mi) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x958,
             (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
             v8);
  v10 = mi.rcWork.right - mi.rcMonitor.left;
  v11 = mi.rcWork.bottom - mi.rcMonitor.top;
  if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, float *))(*(_QWORD *)a3 + 168LL))(
         a3,
         &v20) < 0 )
  {
    if ( !a5 )
      return 0LL;
    v15 = (unsigned int)(100 * v10) / *((_DWORD *)a2 + 26);
    if ( v15 > 648 )
      v15 = 648;
    v18 = v15;
    v16 = (unsigned int)(100 * v11) / *((_DWORD *)a2 + 26);
    if ( v16 > 650 )
      v16 = 650;
    v17 = *((_QWORD *)a2 + 1);
    v19 = v16;
    v13 = (*(__int64 (__fastcall **)(__int64, signed int *))(*(_QWORD *)v17 + 72LL))(v17, &v18);
    if ( v13 >= 0 )
      return 0LL;
    v14 = 2414LL;
  }
  else
  {
    v12 = *((_QWORD *)a2 + 1);
    if ( (int)v20 < v10 )
      v10 = (int)v20;
    v18 = v10;
    if ( (int)v21 < v11 )
      v11 = (int)v21;
    v19 = v11;
    v13 = (*(__int64 (__fastcall **)(__int64, signed int *))(*(_QWORD *)v12 + 72LL))(v12, &v18);
    if ( v13 >= 0 )
      return 0LL;
    v14 = 2406LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v14,
    (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v13);
  return 0LL;
}
