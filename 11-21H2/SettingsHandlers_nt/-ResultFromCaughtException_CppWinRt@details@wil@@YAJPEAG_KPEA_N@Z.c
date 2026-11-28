/*
 * XREFs of ?ResultFromCaughtException_CppWinRt@details@wil@@YAJPEAG_KPEA_N@Z @ 0x180141280
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000FF7C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn wil::details::ResultFromCaughtException_CppWinRt(
        wil::details *this,
        unsigned __int16 *a2,
        __int64 a3,
        bool *a4)
{
  unsigned __int16 **v4; // rbp
  wil *v5; // rcx
  __int64 v6; // rbx
  const struct wil::FailureInfo *v7; // r9
  _BYTE *v8; // rbp
  wchar_t *v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // r9
  const WCHAR *v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  volatile signed __int32 *v16; // rbx
  int v17; // eax
  HANDLE ProcessHeap; // rax
  _BYTE *v19; // rbp
  wchar_t *v20; // rbx
  __int64 v21; // rax
  _BYTE *v22; // rbp
  wchar_t *v23; // rbx
  __int64 v24; // rax
  _BYTE *v25; // rbp
  wchar_t *v26; // rbx
  __int64 v27; // rax
  _BYTE *v28; // rbp
  int v29; // eax
  unsigned __int16 **v30; // rbp
  wil *v31; // rcx
  __int64 v32; // rbx
  const struct wil::FailureInfo *v33; // r9
  _BYTE *v34; // rbp
  wchar_t *v35; // rbx
  __int64 v36; // rdi
  __int64 v37; // r9
  const WCHAR *v38; // r9
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  volatile signed __int32 *v42; // rbx
  int v43; // eax
  HANDLE v44; // rax
  _BYTE *v45; // rbp
  wchar_t *v46; // rbx
  __int64 v47; // rax
  _BYTE *v48; // rbp
  wchar_t *v49; // rbx
  __int64 v50; // rax
  _BYTE *v51; // rbp
  wchar_t *v52; // rbx
  __int64 v53; // rax
  _BYTE *v54; // rbp
  wchar_t *v55; // rbx
  __int64 v56; // rax
  _BYTE *v57; // rdx
  _BYTE *v58; // rdx
  _BYTE *v59; // rdx
  _BYTE *v60; // rdx
  _BYTE *v61; // rdx
  _BYTE *v62; // rdx
  _BYTE *v63; // rdx
  _BYTE *v64; // rdx
  _BYTE *v65; // rdx
  _BYTE *v66; // rdx
  _BYTE *v67; // rdx
  _BYTE *v68; // rdx
  _BYTE v69[40]; // [rsp+0h] [rbp-88h] BYREF
  const wil::ResultException *v70; // [rsp+28h] [rbp-60h] BYREF
  const winrt::hresult_error *v71; // [rsp+30h] [rbp-58h] BYREF
  const wil::ResultException *v72; // [rsp+38h] [rbp-50h] BYREF
  const winrt::hresult_error *v73; // [rsp+40h] [rbp-48h] BYREF
  const std::bad_alloc *v74; // [rsp+48h] [rbp-40h] BYREF
  const std::out_of_range *v75; // [rsp+50h] [rbp-38h] BYREF
  const std::invalid_argument *v76; // [rsp+58h] [rbp-30h] BYREF
  const std::bad_alloc *v77; // [rsp+60h] [rbp-28h] BYREF
  const std::out_of_range *v78; // [rsp+68h] [rbp-20h] BYREF
  const std::invalid_argument *v79; // [rsp+70h] [rbp-18h] BYREF
  const std::exception *v80; // [rsp+78h] [rbp-10h] BYREF

  if ( wil::g_pfnResultFromCaughtException )
  {
    try
    {
      throw;
    }
    catch ( const wil::ResultException *v70 )
    {
      v57 = v69;
      v4 = (unsigned __int16 **)v57;
      **((_BYTE **)v57 + 20) = 1;
      v5 = (wil *)*((_QWORD *)v57 + 18);
      v6 = *((_QWORD *)v57 + 5);
      if ( v5 )
        wil::GetFailureLogString(v5, v4[19], v6 + 24, v7);
      *((_DWORD *)v4 + 42) = *(_DWORD *)(v6 + 32);
      return;
    }
    catch ( const winrt::hresult_error *v71 )
    {
      v58 = v69;
      v8 = v58;
      v9 = (wchar_t *)*((_QWORD *)v58 + 18);
      v10 = *((_QWORD *)v58 + 6);
      if ( v9 )
      {
        v11 = *(_QWORD *)winrt::hresult_error::message(v10, v8 + 32);
        v12 = v11 ? *(const WCHAR **)(v11 + 16) : &pszDefault;
        StringCchPrintfW(v9, *((_QWORD *)v8 + 19), L"winrt::hresult_error: %ls", v12);
        v16 = (volatile signed __int32 *)*((_QWORD *)v8 + 4);
        if ( v16 )
        {
          v17 = _InterlockedDecrement(v16 + 6);
          if ( v17 )
          {
            if ( v17 < 0 )
            {
              _o_terminate(v14, v13, v15);
              __debugbreak();
            }
          }
          else
          {
            ProcessHeap = WINRT_IMPL_GetProcessHeap();
            WINRT_IMPL_HeapFree(ProcessHeap, 0, (LPVOID)v16);
          }
        }
      }
      *((_DWORD *)v8 + 42) = *winrt::hresult_error::to_abi(v10, (_DWORD *)v8 + 42);
      return;
    }
    catch ( const std::bad_alloc *v74 )
    {
      v59 = v69;
      v19 = v59;
      v20 = (wchar_t *)*((_QWORD *)v59 + 18);
      if ( v20 )
      {
        v21 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v19 + 9) + 8LL))(*((_QWORD *)v19 + 9));
        StringCchPrintfW(v20, *((_QWORD *)v19 + 19), L"std::exception: %hs", v21);
      }
      return;
    }
    catch ( const std::out_of_range *v75 )
    {
      v60 = v69;
      v22 = v60;
      v23 = (wchar_t *)*((_QWORD *)v60 + 18);
      if ( v23 )
      {
        v24 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v22 + 10) + 8LL))(*((_QWORD *)v22 + 10));
        StringCchPrintfW(v23, *((_QWORD *)v22 + 19), L"std::exception: %hs", v24);
      }
      return;
    }
    catch ( const std::invalid_argument *v76 )
    {
      v61 = v69;
      v25 = v61;
      v26 = (wchar_t *)*((_QWORD *)v61 + 18);
      if ( v26 )
      {
        v27 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v25 + 11) + 8LL))(*((_QWORD *)v25 + 11));
        StringCchPrintfW(v26, *((_QWORD *)v25 + 19), L"std::exception: %hs", v27);
      }
      return;
    }
    catch ( ... )
    {
      v62 = v69;
      v28 = v62;
      v29 = wil::details::RecognizeCaughtExceptionFromCallback(
              *((wil::details **)v62 + 18),
              *((unsigned __int16 **)v62 + 19));
      *((_DWORD *)v28 + 42) = v29;
      if ( v29 < 0 )
        return;
      return;
    }
  }
  try
  {
    throw;
  }
  catch ( const wil::ResultException *v72 )
  {
    v63 = v69;
    v30 = (unsigned __int16 **)v63;
    **((_BYTE **)v63 + 20) = 1;
    v31 = (wil *)*((_QWORD *)v63 + 18);
    v32 = *((_QWORD *)v63 + 7);
    if ( v31 )
      wil::GetFailureLogString(v31, v30[19], v32 + 24, v33);
    *((_DWORD *)v30 + 42) = *(_DWORD *)(v32 + 32);
    return;
  }
  catch ( const winrt::hresult_error *v73 )
  {
    v64 = v69;
    v34 = v64;
    v35 = (wchar_t *)*((_QWORD *)v64 + 18);
    v36 = *((_QWORD *)v64 + 8);
    if ( v35 )
    {
      v37 = *(_QWORD *)winrt::hresult_error::message(v36, v34 + 32);
      v38 = v37 ? *(const WCHAR **)(v37 + 16) : &pszDefault;
      StringCchPrintfW(v35, *((_QWORD *)v34 + 19), L"winrt::hresult_error: %ls", v38);
      v42 = (volatile signed __int32 *)*((_QWORD *)v34 + 4);
      if ( v42 )
      {
        v43 = _InterlockedDecrement(v42 + 6);
        if ( v43 )
        {
          if ( v43 < 0 )
          {
            _o_terminate(v40, v39, v41);
            __debugbreak();
          }
        }
        else
        {
          v44 = WINRT_IMPL_GetProcessHeap();
          WINRT_IMPL_HeapFree(v44, 0, (LPVOID)v42);
        }
      }
    }
    *((_DWORD *)v34 + 42) = *winrt::hresult_error::to_abi(v36, (_DWORD *)v34 + 42);
    return;
  }
  catch ( const std::bad_alloc *v77 )
  {
    v65 = v69;
    v45 = v65;
    v46 = (wchar_t *)*((_QWORD *)v65 + 18);
    if ( v46 )
    {
      v47 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v45 + 12) + 8LL))(*((_QWORD *)v45 + 12));
      StringCchPrintfW(v46, *((_QWORD *)v45 + 19), L"std::exception: %hs", v47);
    }
    return;
  }
  catch ( const std::out_of_range *v78 )
  {
    v66 = v69;
    v48 = v66;
    v49 = (wchar_t *)*((_QWORD *)v66 + 18);
    if ( v49 )
    {
      v50 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v48 + 13) + 8LL))(*((_QWORD *)v48 + 13));
      StringCchPrintfW(v49, *((_QWORD *)v48 + 19), L"std::exception: %hs", v50);
    }
    return;
  }
  catch ( const std::invalid_argument *v79 )
  {
    v67 = v69;
    v51 = v67;
    v52 = (wchar_t *)*((_QWORD *)v67 + 18);
    if ( v52 )
    {
      v53 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v51 + 14) + 8LL))(*((_QWORD *)v51 + 14));
      StringCchPrintfW(v52, *((_QWORD *)v51 + 19), L"std::exception: %hs", v53);
    }
    return;
  }
  catch ( const std::exception *v80 )
  {
    v68 = v69;
    v54 = v68;
    v55 = (wchar_t *)*((_QWORD *)v68 + 18);
    if ( v55 )
    {
      v56 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v54 + 15) + 8LL))(*((_QWORD *)v54 + 15));
      StringCchPrintfW(v55, *((_QWORD *)v54 + 19), L"std::exception: %hs", v56);
    }
    return;
  }
  catch ( ... )
  {
    return;
  }
}
