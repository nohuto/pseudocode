/*
 * XREFs of ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z @ 0x18005C360
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x18005C4E0 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18005C924 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x18005C964 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x18005D744 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A4250 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopIconLayoutDataModel::SetDesktop(
        DesktopIconLayoutDataModel *this,
        const struct GridWorkspace *a2,
        unsigned __int64 a3,
        bool *a4)
{
  unsigned __int16 *v8; // r8
  unsigned __int64 v9; // r9
  int Desktop; // eax
  unsigned int v11; // ebx
  __int64 *unique; // rax
  __int64 v13; // rcx
  void *v14; // rax
  void *v15; // rcx
  __int64 v16; // r8
  unsigned __int64 v17; // rcx
  int v18; // edx
  __int64 v19; // rax
  __int64 v21; // rdx
  __int64 v22; // r9
  void *lpMem; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v24[2]; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v25[3]; // [rsp+58h] [rbp-11h] BYREF
  int v26; // [rsp+70h] [rbp+7h]
  __int64 v27; // [rsp+78h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v24[0] = &off_18060D9C8;
  v24[1] = this;
  v25[0] = 0LL;
  v25[1] = v24;
  v25[2] = 0LL;
  v26 = 0;
  v27 = 0LL;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v25);
  if ( !a3 )
    goto LABEL_12;
  Desktop = DesktopIconLayoutDataModel::ValidateDataModelIntegrity(this, 0, v8, v9, 0LL);
  v11 = Desktop;
  if ( Desktop < 0 )
  {
    v21 = 88LL;
LABEL_20:
    v22 = (unsigned int)Desktop;
    goto LABEL_21;
  }
  Desktop = DesktopMatcher::FindOrCreateDesktop(
              (DesktopIconLayoutDataModel *)((char *)this + 8),
              a2,
              a3,
              (unsigned __int64 *)&lpMem,
              (bool *)this + 96,
              a4,
              *((_QWORD *)this + 11));
  v11 = Desktop;
  if ( Desktop < 0 )
  {
    v21 = 91LL;
    goto LABEL_20;
  }
  *((_QWORD *)this + 11) = lpMem;
  *((_QWORD *)this + 15) = 0LL;
  unique = (__int64 *)wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, a3);
  v13 = *unique;
  *unique = 0LL;
  v14 = (void *)*((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = v13;
  if ( v14 )
    CZeroInitNew::operator delete(v14);
  v15 = lpMem;
  lpMem = 0LL;
  if ( v15 )
    CZeroInitNew::operator delete(v15);
  if ( *((_QWORD *)this + 14) )
  {
    v16 = 0LL;
    v17 = a3;
    do
    {
      v18 = *(_DWORD *)((char *)a2 + v16 + 16);
      v19 = *((_QWORD *)this + 14);
      *(_OWORD *)(v19 + v16) = *(_OWORD *)((char *)a2 + v16);
      *(_DWORD *)(v19 + v16 + 16) = v18;
      v16 += 20LL;
      --v17;
    }
    while ( v17 );
    *((_QWORD *)this + 15) = a3;
    Desktop = DesktopIconLayoutDataModel::PostOperationValidate(this);
    v11 = Desktop;
    if ( Desktop >= 0 )
    {
LABEL_12:
      v11 = 0;
      goto LABEL_13;
    }
    v21 = 105LL;
    goto LABEL_20;
  }
  v11 = -2147024882;
  v22 = 2147942414LL;
  v21 = 98LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)v22);
LABEL_13:
  if ( v26 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v25);
  return v11;
}
