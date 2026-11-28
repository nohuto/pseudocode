/*
 * XREFs of ?_SetIconBitmap@NotesManager@@AEAAJHH@Z @ 0x1802E9630
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802ED180 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180046100 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1802CA308 (--1-$unique_storage@U-$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integra.c)
 *     ??1SetIconBitmap@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CACC4 (--1SetIconBitmap@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::GetBitmapFromThumbnailBuffer @ 0x1802CC430 (_anonymous_namespace_--GetBitmapFromThumbnailBuffer.c)
 *     _anonymous_namespace_::GetBitmapFromWicBitmapSource @ 0x1802CC7A0 (_anonymous_namespace_--GetBitmapFromWicBitmapSource.c)
 *     ?StartActivity@SetIconBitmap@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802D27A0 (-StartActivity@SetIconBitmap@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@SetIconBitmap@NotesManagerTraceLogging@@QEAAX_N00@Z @ 0x1802D692C (-Stop@SetIconBitmap@NotesManagerTraceLogging@@QEAAX_N00@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_SetIconBitmap(NotesManager *this, int a2, int a3)
{
  unsigned int v4; // esi
  __int64 v5; // rbx
  __int64 v6; // r15
  __int64 v7; // r12
  char v8; // di
  char v9; // r12
  char v10; // r13
  int BitmapFromWicBitmapSource; // eax
  wil::details::in1diag3 *v12; // rcx
  __int64 v13; // rdx
  HRESULT v14; // eax
  HBITMAP hbmp; // [rsp+20h] [rbp-E0h] BYREF
  int v17; // [rsp+28h] [rbp-D8h]
  int v18; // [rsp+2Ch] [rbp-D4h]
  __int64 v19; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v21[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v17 = a3;
  v18 = a2;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v21,
    (__int64)"SetIconBitmap");
  v21[0] = &NotesManagerTraceLogging::SetIconBitmap::`vftable';
  NotesManagerTraceLogging::SetIconBitmap::StartActivity((NotesManagerTraceLogging::SetIconBitmap *)v21);
  v4 = 0;
  if ( *((_QWORD *)this + 26) )
  {
    v5 = 0LL;
    v20 = 0LL;
    AcquireSRWLockShared((PSRWLOCK)this + 78);
    v6 = 0LL;
    if ( *((_BYTE *)this + 640) )
    {
      v7 = *((_QWORD *)this + 79);
      if ( v7 )
      {
        hbmp = (HBITMAP)*((_QWORD *)this + 79);
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&hbmp);
        v5 = v7;
        hbmp = 0LL;
        v20 = v7;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&hbmp);
        v6 = v7;
      }
    }
    if ( this != (NotesManager *)-624LL )
      ReleaseSRWLockShared((PSRWLOCK)this + 78);
    hbmp = 0LL;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    if ( v6 )
    {
      v8 = 1;
      v10 = 1;
      v19 = v5;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v19);
      BitmapFromWicBitmapSource = anonymous_namespace_::GetBitmapFromWicBitmapSource(&v19, (void **)&hbmp, v18, v17);
      v12 = retaddr;
      if ( BitmapFromWicBitmapSource < 0 )
      {
        v13 = 5244LL;
LABEL_14:
        wil::details::in1diag3::_Log_Hr(
          v12,
          (void *)v13,
          (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)BitmapFromWicBitmapSource);
        v8 = 0;
        goto LABEL_17;
      }
    }
    else
    {
      if ( !*((_QWORD *)this + 77) )
      {
LABEL_17:
        NotesManagerTraceLogging::SetIconBitmap::Stop((NotesManagerTraceLogging::SetIconBitmap *)v21, v9, v10, v8);
        wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>((void **)&hbmp);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
        goto LABEL_18;
      }
      v8 = 1;
      v9 = 1;
      BitmapFromWicBitmapSource = anonymous_namespace_::GetBitmapFromThumbnailBuffer(
                                    (__int64)this + 608,
                                    (void **)&hbmp,
                                    v18,
                                    v17);
      v12 = retaddr;
      if ( BitmapFromWicBitmapSource < 0 )
      {
        v13 = 5250LL;
        goto LABEL_14;
      }
    }
    v14 = DwmSetIconicThumbnail(*((HWND *)this + 26), hbmp, 0);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1488,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v14);
    goto LABEL_17;
  }
  v4 = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1469,
    (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)0x8000FFFFLL);
LABEL_18:
  NotesManagerTraceLogging::SetIconBitmap::~SetIconBitmap((NotesManagerTraceLogging::SetIconBitmap *)v21);
  return v4;
}
