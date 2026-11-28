/*
 * XREFs of ?_SetDefaultIconForThumbnail@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x1802E90AC
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802ED180 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180042FD4 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180046100 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1802CA308 (--1-$unique_storage@U-$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integra.c)
 *     ??1SetDefaultIconForThumbnail@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CAC14 (--1SetDefaultIconForThumbnail@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::HICONFromCBitmap @ 0x1802CD828 (_anonymous_namespace_--HICONFromCBitmap.c)
 *     ?StartActivity@SetDefaultIconForThumbnail@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802D250C (-StartActivity@SetDefaultIconForThumbnail@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x1803F88CC (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_SetDefaultIconForThumbnail(NotesManager *this, HWND a2)
{
  _WORD *v4; // rax
  HMONITOR v5; // rax
  unsigned int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  int DpiForMonitor; // eax
  int ImmersiveIcon; // eax
  DWORD v11; // edx
  HICON v12; // rbx
  unsigned int v14; // [rsp+28h] [rbp-D8h]
  HBITMAP *v15; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v16; // [rsp+48h] [rbp-B8h] BYREF
  struct tagSIZE v17; // [rsp+50h] [rbp-B0h]
  _BYTE v18[8]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v19[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v19,
    (__int64)"SetDefaultIconForThumbnail");
  v19[0] = &NotesManagerTraceLogging::SetDefaultIconForThumbnail::`vftable';
  NotesManagerTraceLogging::SetDefaultIconForThumbnail::StartActivity((NotesManagerTraceLogging::SetDefaultIconForThumbnail *)v19);
  v4 = (_WORD *)*((_QWORD *)this + 58);
  if ( !v4 || !*v4 )
  {
    v6 = -2147418113;
    goto LABEL_14;
  }
  v17.cx = GetSystemMetrics(11);
  v17.cy = GetSystemMetrics(12);
  v15 = 0LL;
  v5 = MonitorFromPoint(0LL, 1u);
  if ( !v5 )
  {
    v6 = -2147418113;
    v7 = 2147549183LL;
    v8 = 5273LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v7);
    goto LABEL_14;
  }
  DpiForMonitor = GetDpiForMonitor(v5, 0LL, &v16, v18);
  v6 = DpiForMonitor;
  if ( DpiForMonitor < 0 )
  {
    v7 = (unsigned int)DpiForMonitor;
    v8 = 5276LL;
    goto LABEL_7;
  }
  LOBYTE(v14) = 0;
  ImmersiveIcon = ImmersiveIcons::LoadImmersiveIcon(
                    *(ImmersiveIcons **)&v17,
                    v17,
                    v17,
                    0LL,
                    v16,
                    v14,
                    *((_QWORD *)this + 58),
                    (const unsigned __int16 *)&v15,
                    0LL);
  v6 = ImmersiveIcon;
  if ( ImmersiveIcon >= 0 )
  {
    v12 = anonymous_namespace_::HICONFromCBitmap((HBITMAP)v15);
    if ( v12 )
    {
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v19, v11);
      SendMessageW(a2, 0x80u, 0LL, (LPARAM)v12);
    }
    wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>((void **)&v15);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14A0,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ImmersiveIcon);
    wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>((void **)&v15);
  }
LABEL_14:
  NotesManagerTraceLogging::SetDefaultIconForThumbnail::~SetDefaultIconForThumbnail((NotesManagerTraceLogging::SetDefaultIconForThumbnail *)v19);
  return v6;
}
