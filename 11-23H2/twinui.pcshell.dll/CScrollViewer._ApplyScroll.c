/*
 * XREFs of ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z
 * Callers:
 *     ?_UpdateViewport@CScrollViewer@@AEAAXXZ
 *     ?ResetScroll@CScrollViewer@@UEAAXXZ
 *     ?Scroll@CScrollViewer@@UEAAXI@Z
 *     ?ScrollIntoView@CScrollViewer@@UEAAXPEAUIMultitaskingViewElement@@@Z
 *     ?SetScrollPercent@CScrollViewer@@UEAAXN@Z
 * Callees:
 *     ??$As@UIScrollButtonContainerHost@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIScrollButtonContainerHost@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$SendUiaPropertyEvent@N@ElementHelpers@@YAJPEAUIMultitaskingViewElement@@HNN@Z
 *     ?_GetMinScrollOffset@CScrollViewer@@AEAAHXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
void __fastcall CScrollViewer::_ApplyScroll(CScrollViewer *this, int a2, char a3)
{
  int v4; // ebx
  int MinScrollOffset; // eax
  char *v7; // rsi
  DOUBLE v8; // xmm6_8
  char v9; // al
  int v10; // ecx
  char v11; // r14
  _QWORD *v12; // rax
  int v13; // eax
  char v14; // bl
  _QWORD *v15; // rax
  char v16; // bl
  __int64 (__fastcall ****v17)(_QWORD, GUID *, __int64 *); // rax
  int v18; // eax
  unsigned int v19; // ebx
  DOUBLE v20; // xmm0_8
  char v21; // al
  int v22; // ecx
  int v23; // [rsp+30h] [rbp-50h] BYREF
  int v24; // [rsp+34h] [rbp-4Ch]
  __int64 v25; // [rsp+38h] [rbp-48h] BYREF
  __int64 v26; // [rsp+40h] [rbp-40h] BYREF
  __int64 v27; // [rsp+48h] [rbp-38h] BYREF
  __m128i si128; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v4 = a2;
  v24 = 0;
  if ( a2 <= (int)CScrollViewer::_GetMinScrollOffset(this) )
  {
    MinScrollOffset = CScrollViewer::_GetMinScrollOffset(this);
  }
  else
  {
    MinScrollOffset = v4;
  }
  if ( MinScrollOffset <= 0 )
  {
    if ( v4 <= (int)CScrollViewer::_GetMinScrollOffset(this) )
    {
      v4 = CScrollViewer::_GetMinScrollOffset(this);
    }
  }
  else
  {
    v4 = 0;
  }
  if ( v4 != *((_DWORD *)this + 64) )
  {
    v7 = (char *)this + 208;
    v8 = (*(double (__fastcall **)(char *))(*((_QWORD *)this + 26) + 48LL))((char *)this + 208);
    *((_DWORD *)this + 64) = v4;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v9 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 26) + 96LL))((char *)this + 208);
    v10 = *((_DWORD *)this + 64);
    if ( v9 )
    {
      si128.m128i_i32[0] += v10;
      si128.m128i_i32[2] += v10;
    }
    else
    {
      si128.m128i_i32[3] += v10;
      si128.m128i_i32[1] += v10;
    }
    v11 = 1;
    LOBYTE(v23) = 1;
    v12 = (_QWORD *)(*(__int64 (__fastcall **)(CScrollViewer *, __int64 *))(*(_QWORD *)this + 384LL))(this, &v26);
    v24 = 1;
    v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, CScrollViewer *, __m128i *, int *))(*(_QWORD *)*v12 + 56LL))(
            *v12,
            3LL,
            this,
            &si128,
            &v23);
    if ( v13 >= 0 )
    {
      if ( !(_BYTE)v23 )
      {
        v14 = 0;
LABEL_15:
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v26);
        if ( v14 )
        {
          (*(void (__fastcall **)(_QWORD, __m128i *, _QWORD, _QWORD))(**((_QWORD **)this + 28) + 24LL))(
            *((_QWORD *)this + 28),
            &si128,
            0LL,
            0LL);
        }
        v25 = 0LL;
        v15 = (_QWORD *)(*(__int64 (__fastcall **)(CScrollViewer *, __int64 *))(*(_QWORD *)this + 24LL))(this, &v27);
        v16 = 2;
        v24 = 2;
        if ( *v15 )
        {
          v17 = (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*(__int64 (__fastcall **)(CScrollViewer *, __int64 *))(*(_QWORD *)this + 24LL))(
                                                                        this,
                                                                        &v26);
          v16 = 6;
          v18 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IScrollButtonContainerHost>(v17, &v25);
          if ( v18 >= 0 )
          {
LABEL_21:
            if ( (v16 & 4) != 0 )
            {
              v16 &= ~4u;
              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v26);
            }
            if ( (v16 & 2) != 0 )
            {
              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v27);
            }
            if ( v11 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 40LL))(v25);
            }
            v19 = (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v7 + 96LL))((char *)this + 208) != 0
                ? 0xFFFFFFFE
                : 0;
            v20 = (*(double (__fastcall **)(char *))(*(_QWORD *)v7 + 48LL))((char *)this + 208);
            ElementHelpers::SendUiaPropertyEvent<double>((__int64)this, v19 + 30055, v8, v20);
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v25);
            goto LABEL_32;
          }
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            332LL,
            (__int64)"pcshell\\twinui\\multitaskingview\\lib\\scrollviewerelement.cpp",
            (const char *)(unsigned int)v18);
        }
        v11 = 0;
        goto LABEL_21;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        324LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\scrollviewerelement.cpp",
        (const char *)(unsigned int)v13);
    }
    v14 = 1;
    goto LABEL_15;
  }
  if ( !a3 )
  {
    return;
  }
  v7 = (char *)this + 208;
LABEL_32:
  (*(void (__fastcall **)(_QWORD, __m128i *))(**((_QWORD **)this + 31) + 32LL))(*((_QWORD *)this + 31), &si128);
  v21 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v7 + 96LL))(v7);
  v22 = -*((_DWORD *)this + 64);
  if ( v21 )
  {
    si128.m128i_i32[0] -= *((_DWORD *)this + 64);
    si128.m128i_i32[2] += v22;
  }
  else
  {
    si128.m128i_i32[3] -= *((_DWORD *)this + 64);
    si128.m128i_i32[1] += v22;
  }
  (*(void (__fastcall **)(_QWORD, __m128i *))(**((_QWORD **)this + 31) + 56LL))(*((_QWORD *)this + 31), &si128);
}
