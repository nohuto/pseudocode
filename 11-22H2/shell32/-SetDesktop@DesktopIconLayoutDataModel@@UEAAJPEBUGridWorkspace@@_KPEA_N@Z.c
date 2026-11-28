/*
 * XREFs of ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z @ 0x18008CAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180082658 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180082C44 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18008A478 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x18008A4B8 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x18008C328 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x18008CD9C (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___::_ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___ @ 0x1806B9F70 (wil--details--ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___--_ThreadFailur.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopIconLayoutDataModel::SetDesktop(
        DesktopIconLayoutDataModel *this,
        const struct GridWorkspace *a2,
        unsigned __int64 a3,
        bool *a4)
{
  unsigned __int16 *v8; // r8
  __int64 v9; // r9
  int Desktop; // eax
  unsigned int v11; // ebx
  __int64 *unique; // rax
  unsigned __int64 v13; // r9
  __int64 v14; // rcx
  void *v15; // rax
  void *v16; // rcx
  unsigned __int16 *v17; // r8
  unsigned __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v22; // rdx
  __int64 v23; // r9
  int v24; // [rsp+20h] [rbp-49h]
  void *lpMem; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v26[2]; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v27[3]; // [rsp+58h] [rbp-11h] BYREF
  int v28; // [rsp+70h] [rbp+7h]
  __int64 v29; // [rsp+78h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v26[0] = &off_1806BF2E8;
  v26[1] = this;
  v27[0] = 0LL;
  v27[1] = v26;
  v27[2] = 0LL;
  v28 = 0;
  v29 = 0LL;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v27);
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
        unique = (__int64 *)wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, a3);
        v14 = *unique;
        *unique = 0LL;
        v15 = (void *)*((_QWORD *)this + 14);
        *((_QWORD *)this + 14) = v14;
        if ( v15 )
          CZeroInitNew::operator delete(v15);
        v16 = lpMem;
        lpMem = 0LL;
        if ( v16 )
          CZeroInitNew::operator delete(v16);
        if ( !*((_QWORD *)this + 14) )
        {
          v11 = -2147024882;
          v23 = 2147942414LL;
          v22 = 98LL;
LABEL_20:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v22,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
            (const char *)v23,
            v24);
          wil::details::ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___::_ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___(v26);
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
          goto LABEL_12;
        v22 = 105LL;
      }
    }
    v23 = (unsigned int)Desktop;
    goto LABEL_20;
  }
LABEL_12:
  if ( v28 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v27);
  return 0LL;
}
