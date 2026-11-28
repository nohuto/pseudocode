/*
 * XREFs of ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x1800E3EE0
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x180064ED0 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x180060364 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x180062B70 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA?AV12@XZ @ 0x1800E4034 (-TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA-AV12@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010A308 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IconLayoutEngine::UpdateWorkAreaGrid(
        IconLayoutEngine *this,
        const struct WorkAreaWithDPI *a2,
        unsigned __int64 a3,
        struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *a4)
{
  const struct WorkAreaWithDPI *v5; // r13
  unsigned __int64 v7; // r12
  unsigned int v8; // ebx
  int v9; // edi
  unsigned __int64 v10; // r14
  void *v11; // rax
  void *v12; // rbp
  void *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // xmm0_8
  __int64 v16; // rax
  int updated; // eax
  int v18; // edi
  unsigned __int64 v20; // r13
  _DWORD *v21; // r14
  __int64 v22; // rbp
  int v23; // eax
  __int64 v24; // r9
  __int64 v25; // rdx
  _BYTE v27[320]; // [rsp+40h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  v5 = a2;
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::TransferToCurrentThread(a4, v27);
  v7 = *((_QWORD *)this + 1);
  v8 = 0;
  if ( v7 )
  {
    if ( a3 == v7 )
    {
      v9 = 1;
      v20 = 0LL;
      v21 = (_DWORD *)((char *)a2 + 4);
      v22 = *(_QWORD *)this - (_QWORD)a2;
      do
      {
        if ( (*(_DWORD *)((char *)v21 + v22 + 4) != v21[1])
           + (*(_DWORD *)((char *)v21 + v22 + 8) != v21[2])
           + (*(_DWORD *)((char *)v21 + v22 - 4) != *(v21 - 1))
           + (unsigned int)(*(_DWORD *)((char *)v21 + v22) != *v21)
           - 1 <= 1 )
          v9 = 9;
        if ( EqualRect((const RECT *)((char *)v21 + v22 - 4), (const RECT *)(v21 - 1))
          || (*(_DWORD *)((char *)v21 + v22 + 4) != v21[1])
           + (*(_DWORD *)((char *)v21 + v22 + 8) != v21[2])
           + (*(_DWORD *)((char *)v21 + v22 - 4) != *(v21 - 1))
           + (unsigned int)(*(_DWORD *)((char *)v21 + v22) != *v21)
           - 1 <= 1 )
        {
          v23 = *(_DWORD *)((char *)v21 + v22 + 12);
          if ( v21[3] <= v23 )
          {
            if ( v21[3] < v23 )
              v9 = 6;
          }
          else
          {
            v9 = 5;
          }
        }
        else
        {
          if ( *(_DWORD *)((char *)v21 + v22 + 12) != v21[3] )
            break;
          v9 = 2;
        }
        ++v20;
        v21 += 6;
      }
      while ( v20 < v7 );
      v5 = a2;
    }
    else
    {
      v9 = 4 - (v7 < a3);
    }
  }
  else
  {
    v9 = 10;
  }
  v10 = 24 * a3;
  if ( !is_mul_ok(a3, 0x18uLL) )
    v10 = -1LL;
  v11 = operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( v11 )
    memset_0(v11, 0, v10);
  else
    v12 = 0LL;
  v13 = *(void **)this;
  *(_QWORD *)this = v12;
  if ( v13 )
  {
    CZeroInitNew::operator delete(v13);
    v12 = *(void **)this;
  }
  if ( !v12 )
  {
    v18 = -2147024882;
    v24 = 2147942414LL;
    v25 = 183LL;
    goto LABEL_34;
  }
  *((_QWORD *)this + 1) = a3;
  if ( a3 )
  {
    v14 = 0LL;
    do
    {
      v15 = *(_QWORD *)((char *)v5 + v14 + 16);
      v16 = *(_QWORD *)this;
      *(_OWORD *)(v16 + v14) = *(_OWORD *)((char *)v5 + v14);
      *(_QWORD *)(v16 + v14 + 16) = v15;
      v14 += 24LL;
      --a3;
    }
    while ( a3 );
    a3 = *((_QWORD *)this + 1);
    v12 = *(void **)this;
  }
  qsort(v12, a3, 0x18uLL, lambda_6e717882214a51327af6a74a5b98a7f0_::_lambda_invoker_cdecl_);
  updated = IconLayoutEngine::UpdateIconGridSize(this, (__int64)v27, 1, v9);
  v18 = updated;
  if ( updated < 0 )
  {
    v24 = (unsigned int)updated;
    v25 = 207LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v24);
    v8 = v18;
  }
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v27);
  return v8;
}
