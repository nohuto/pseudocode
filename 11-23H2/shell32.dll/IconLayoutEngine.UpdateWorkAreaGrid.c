/*
 * XREFs of ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z
 * Callees:
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA?AV12@XZ
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IconLayoutEngine::UpdateWorkAreaGrid(
        IconLayoutEngine *this,
        const struct WorkAreaWithDPI *a2,
        unsigned __int64 a3,
        struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *a4)
{
  unsigned __int64 v7; // r15
  int v8; // ebx
  SIZE_T v9; // r14
  void *v10; // rax
  void *v11; // rdi
  void *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // xmm0_8
  __int64 v15; // rax
  int updated; // ebx
  unsigned __int64 v18; // r12
  _DWORD *v19; // rdi
  __int64 v20; // r14
  int v21; // eax
  __int64 v22; // rdx
  volatile signed __int32 *v23[40]; // [rsp+30h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::TransferToCurrentThread((__int64)a4, v23);
  v7 = *((_QWORD *)this + 1);
  if ( v7 )
  {
    if ( a3 == v7 )
    {
      v8 = 1;
      v18 = 0LL;
      v19 = (_DWORD *)((char *)a2 + 4);
      v20 = *(_QWORD *)this - (_QWORD)a2;
      do
      {
        if ( (*(_DWORD *)((char *)v19 + v20 + 4) != v19[1])
           + (*(_DWORD *)((char *)v19 + v20 + 8) != v19[2])
           + (*(_DWORD *)((char *)v19 + v20 - 4) != *(v19 - 1))
           + (unsigned int)(*(_DWORD *)((char *)v19 + v20) != *v19)
           - 1 <= 1 )
        {
          v8 = 9;
        }
        if ( EqualRect((const RECT *)((char *)v19 + v20 - 4), (const RECT *)(v19 - 1))
          || (*(_DWORD *)((char *)v19 + v20 + 8) != v19[2])
           + (*(_DWORD *)((char *)v19 + v20 - 4) != *(v19 - 1))
           + (*(_DWORD *)((char *)v19 + v20) != *v19)
           + (unsigned int)(*(_DWORD *)((char *)v19 + v20 + 4) != v19[1])
           - 1 <= 1 )
        {
          v21 = *(_DWORD *)((char *)v19 + v20 + 12);
          if ( v19[3] <= v21 )
          {
            if ( v19[3] < v21 )
            {
              v8 = 6;
            }
          }
          else
          {
            v8 = 5;
          }
        }
        else
        {
          if ( *(_DWORD *)((char *)v19 + v20 + 12) != v19[3] )
          {
            break;
          }
          v8 = 2;
        }
        ++v18;
        v19 += 6;
      }
      while ( v18 < v7 );
    }
    else
    {
      v8 = 4 - (v7 < a3);
    }
  }
  else
  {
    v8 = 10;
  }
  v9 = 24 * a3;
  if ( !is_mul_ok(a3, 0x18uLL) )
  {
    v9 = -1LL;
  }
  v10 = operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( v10 )
  {
    memset_0(v10, 0, v9);
  }
  else
  {
    v11 = 0LL;
  }
  v12 = *(void **)this;
  *(_QWORD *)this = v11;
  if ( v12 )
  {
    CZeroInitNew::operator delete(v12);
  }
  if ( *(_QWORD *)this )
  {
    *((_QWORD *)this + 1) = a3;
    if ( a3 )
    {
      v13 = 0LL;
      do
      {
        v14 = *(_QWORD *)((char *)a2 + v13 + 16);
        v15 = *(_QWORD *)this;
        *(_OWORD *)(v15 + v13) = *(_OWORD *)((char *)a2 + v13);
        *(_QWORD *)(v15 + v13 + 16) = v14;
        v13 += 24LL;
        --a3;
      }
      while ( a3 );
    }
    qsort(
      *(void **)this,
      *((_QWORD *)this + 1),
      0x18uLL,
      lambda_6e717882214a51327af6a74a5b98a7f0_::_lambda_invoker_cdecl_);
    updated = IconLayoutEngine::UpdateIconGridSize((__int64)this, (__int64)v23, 1, v8);
    if ( updated >= 0 )
    {
      DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity(v23);
      return 0LL;
    }
    v22 = 203LL;
  }
  else
  {
    updated = -2147024882;
    v22 = 179LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v22,
    (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
    (const char *)(unsigned int)updated);
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity(v23);
  return (unsigned int)updated;
}
