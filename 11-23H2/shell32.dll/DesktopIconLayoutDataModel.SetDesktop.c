/*
 * XREFs of ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z
 *     __security_check_cookie
 *     wil::details::ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___::_ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopIconLayoutDataModel::SetDesktop(
        DesktopIconLayoutDataModel *this,
        const struct GridWorkspace *a2,
        unsigned __int64 a3,
        bool *a4)
{
  unsigned __int16 *v8; // r8
  const char *v9; // r9
  int Desktop; // eax
  unsigned int v11; // ebx
  __int64 *unique; // rax
  const char *v13; // r9
  __int64 v14; // rcx
  void *v15; // rax
  void *v16; // rcx
  unsigned __int16 *v17; // r8
  unsigned __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v22; // rdx
  __int64 v23; // r9
  void *lpMem; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v25[2]; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v26[3]; // [rsp+58h] [rbp-11h] BYREF
  int v27; // [rsp+70h] [rbp+7h]
  __int64 v28; // [rsp+78h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v25[0] = &off_1806C0908;
  v25[1] = this;
  v26[0] = 0LL;
  v26[1] = v25;
  v26[2] = 0LL;
  v27 = 0;
  v28 = 0LL;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v26);
  if ( a3 )
  {
    Desktop = DesktopIconLayoutDataModel::ValidateDataModelIntegrity(this, 0, v8, v9, 0LL);
    v11 = Desktop;
    if ( Desktop < 0 )
    {
      v22 = 88LL;
    }
    else
    {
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
        v22 = 91LL;
      }
      else
      {
        *((_QWORD *)this + 11) = lpMem;
        *((_QWORD *)this + 15) = 0LL;
        unique = wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, a3);
        v14 = *unique;
        *unique = 0LL;
        v15 = (void *)*((_QWORD *)this + 14);
        *((_QWORD *)this + 14) = v14;
        if ( v15 )
        {
          CZeroInitNew::operator delete(v15);
        }
        v16 = lpMem;
        lpMem = 0LL;
        if ( v16 )
        {
          CZeroInitNew::operator delete(v16);
        }
        if ( !*((_QWORD *)this + 14) )
        {
          v11 = -2147024882;
          v23 = 2147942414LL;
          v22 = 98LL;
LABEL_20:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v22,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
            (const char *)v23);
          wil::details::ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___::_ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___((__int64)v25);
          return v11;
        }
        v17 = 0LL;
        v18 = a3;
        do
        {
          v19 = *(unsigned int *)((char *)a2 + (_QWORD)v17 + 16);
          v20 = *((_QWORD *)this + 14);
          *(_OWORD *)((char *)v17 + v20) = *(_OWORD *)((char *)a2 + (_QWORD)v17);
          *(_DWORD *)((char *)v17 + v20 + 16) = v19;
          v17 += 10;
          --v18;
        }
        while ( v18 );
        *((_QWORD *)this + 15) = a3;
        Desktop = DesktopIconLayoutDataModel::PostOperationValidate(this, v19, v17, v13);
        v11 = Desktop;
        if ( Desktop >= 0 )
        {
          goto LABEL_12;
        }
        v22 = 105LL;
      }
    }
    v23 = (unsigned int)Desktop;
    goto LABEL_20;
  }
LABEL_12:
  if ( v27 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v26);
  }
  return 0LL;
}
