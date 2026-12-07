/*
 * XREFs of ?GetSizeConstraintsForDpi@CWinRTApplicationView@@UEAAJIPEAUtagSIZE@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AdjustSizeForChrome@CWinRTApplicationView@@AEAAJPEAUtagSIZE@@I@Z
 *     ?Get@?$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SA?AV?$ComPtr@VCGlobals@ApplicationViewManagement@@@WRL@Microsoft@@XZ
 *     ?GetSizeConstraintOverrides@CWinRTApplicationView@@AEAAJPEAUtagSIZE@@000@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCGlobals@ApplicationViewManagement@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_93f12587be75daec396af0a75fadd596_::operator()
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinRTApplicationView::GetSizeConstraintsForDpi(
        CWinRTApplicationView *this,
        unsigned int a2,
        struct tagSIZE *a3,
        struct tagSIZE *a4)
{
  RTL_SRWLOCK *v8; // r15
  __int64 v9; // rbx
  int SizeConstraintOverrides; // eax
  unsigned int v11; // r15d
  LONG cy; // eax
  LONG cx; // ecx
  LONG v14; // edx
  LONG v15; // r8d
  int v16; // eax
  unsigned int v17; // ebx
  LONG v18; // ecx
  LONG v19; // edx
  LONG v20; // r8d
  LONG v21; // r9d
  __int64 v23; // rdx
  LONG v24; // eax
  LONG v25; // eax
  LONG v26; // eax
  LONG v27; // eax
  LONG v28; // eax
  LONG v29; // eax
  LONG v30; // eax
  LONG v31; // eax
  struct tagSIZE v32; // [rsp+30h] [rbp-30h] BYREF
  struct tagSIZE v33; // [rsp+38h] [rbp-28h] BYREF
  struct tagSIZE v34; // [rsp+40h] [rbp-20h] BYREF
  __int64 v35; // [rsp+48h] [rbp-18h] BYREF
  struct tagSIZE v36; // [rsp+50h] [rbp-10h] BYREF
  __int64 *v37; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  struct tagSIZE v39; // [rsp+90h] [rbp+30h] BYREF

  v8 = (RTL_SRWLOCK *)((char *)this + 48);
  AcquireSRWLockShared((PSRWLOCK)this + 6);
  if ( *((_QWORD *)this + 29) )
  {
    v9 = *((_QWORD *)this + 29);
  }
  else
  {
    v9 = *(_QWORD *)((char *)this + 220);
  }
  if ( v8 )
  {
    ReleaseSRWLockShared(v8);
  }
  v33 = 0LL;
  v39 = 0LL;
  v34 = 0LL;
  v32 = 0LL;
  SizeConstraintOverrides = CWinRTApplicationView::GetSizeConstraintOverrides(this, &v33, &v39, &v34, &v32);
  v11 = SizeConstraintOverrides;
  if ( SizeConstraintOverrides >= 0 )
  {
    v35 = 0LL;
    v37 = &v35;
    GlobalsUtility::CGlobals<ApplicationViewManagement::CGlobals>::Get((__int64 *)&v36);
    if ( v36 )
    {
      lambda_93f12587be75daec396af0a75fadd596_::operator()(&v37, *(_QWORD *)&v36);
    }
    Microsoft::WRL::ComPtr<ApplicationViewManagement::CGlobals>::InternalRelease((volatile signed __int32 **)&v36);
    if ( a3 )
    {
      cy = v39.cy;
      cx = v39.cx;
      v14 = v33.cy;
      v15 = v33.cx;
      if ( (v33.cx <= 0 || v33.cy <= 0) && (v39.cx <= 0 || v39.cy <= 0) )
      {
        v16 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, CWinRTApplicationView *, struct tagSIZE *))(*(_QWORD *)v35 + 40LL))(
                v35,
                v9,
                a2,
                this,
                a3);
        v17 = v16;
        if ( v16 < 0 )
        {
          v23 = 463LL;
          goto LABEL_58;
        }
      }
      else
      {
        *a3 = 0LL;
        if ( v15 > 0 && v14 > 0 )
        {
          v36 = v33;
          v16 = CWinRTApplicationView::AdjustSizeForChrome(this, &v36, a2);
          v17 = v16;
          if ( v16 < 0 )
          {
            v23 = 448LL;
LABEL_58:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v23,
              (__int64)"pcshell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
              (const char *)(unsigned int)v16);
            goto LABEL_17;
          }
          v24 = v36.cx;
          if ( a3->cx > v36.cx )
          {
            v24 = a3->cx;
          }
          a3->cx = v24;
          v25 = v36.cy;
          if ( a3->cy > v36.cy )
          {
            v25 = a3->cy;
          }
          a3->cy = v25;
          cy = v39.cy;
          cx = v39.cx;
        }
        if ( cx > 0 && cy > 0 )
        {
          v16 = (*(__int64 (__fastcall **)(__int64, struct tagSIZE, _QWORD, CWinRTApplicationView *, struct tagSIZE *))(*(_QWORD *)v35 + 40LL))(
                  v35,
                  v39,
                  a2,
                  this,
                  &v36);
          v17 = v16;
          if ( v16 < 0 )
          {
            v23 = 456LL;
            goto LABEL_58;
          }
          v26 = v36.cx;
          if ( a3->cx > v36.cx )
          {
            v26 = a3->cx;
          }
          a3->cx = v26;
          v27 = v36.cy;
          if ( a3->cy > v36.cy )
          {
            v27 = a3->cy;
          }
          a3->cy = v27;
        }
      }
    }
    if ( a4 )
    {
      v18 = v32.cy;
      v19 = v32.cx;
      v20 = v34.cy;
      v21 = v34.cx;
      if ( (v34.cx <= 0 || v34.cy <= 0) && (v32.cx <= 0 || v32.cy <= 0) )
      {
        v36.cx = GetSystemMetrics(59);
        v36.cy = GetSystemMetrics(60);
        *a4 = v36;
      }
      else
      {
        v36 = (struct tagSIZE)0x7FFFFFFF7FFFFFFFLL;
        *a4 = (struct tagSIZE)0x7FFFFFFF7FFFFFFFLL;
        if ( v21 > 0 && v20 > 0 )
        {
          v36 = v34;
          v16 = CWinRTApplicationView::AdjustSizeForChrome(this, &v36, a2);
          v17 = v16;
          if ( v16 < 0 )
          {
            v23 = 476LL;
            goto LABEL_58;
          }
          v28 = v36.cx;
          if ( a4->cx < v36.cx )
          {
            v28 = a4->cx;
          }
          a4->cx = v28;
          v29 = v36.cy;
          if ( a4->cy < v36.cy )
          {
            v29 = a4->cy;
          }
          a4->cy = v29;
          v18 = v32.cy;
          v19 = v32.cx;
        }
        if ( v19 > 0 && v18 > 0 )
        {
          v16 = (*(__int64 (__fastcall **)(__int64, struct tagSIZE, _QWORD, CWinRTApplicationView *, struct tagSIZE *))(*(_QWORD *)v35 + 40LL))(
                  v35,
                  v32,
                  a2,
                  this,
                  &v36);
          v17 = v16;
          if ( v16 < 0 )
          {
            v23 = 484LL;
            goto LABEL_58;
          }
          v30 = v36.cx;
          if ( a4->cx < v36.cx )
          {
            v30 = a4->cx;
          }
          a4->cx = v30;
          v31 = v36.cy;
          if ( a4->cy < v36.cy )
          {
            v31 = a4->cy;
          }
          a4->cy = v31;
        }
      }
    }
    v17 = 0;
LABEL_17:
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v35);
    return v17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    435LL,
    (__int64)"pcshell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
    (const char *)(unsigned int)SizeConstraintOverrides);
  return v11;
}
