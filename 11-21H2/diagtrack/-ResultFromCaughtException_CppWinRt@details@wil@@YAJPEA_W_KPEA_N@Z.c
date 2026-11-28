/*
 * XREFs of ?ResultFromCaughtException_CppWinRt@details@wil@@YAJPEA_W_KPEA_N@Z @ 0x180185E60
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn wil::details::ResultFromCaughtException_CppWinRt(
        wil::details *this,
        wchar_t *a2,
        __int64 a3,
        bool *a4)
{
  wchar_t **v4; // rbp
  wil *v5; // rcx
  __int64 v6; // rbx
  const struct wil::FailureInfo *v7; // r9
  _BYTE *v8; // rbp
  int v9; // eax
  wchar_t **v10; // rbp
  wil *v11; // rcx
  __int64 v12; // rbx
  const struct wil::FailureInfo *v13; // r9
  _BYTE *v14; // rdx
  _BYTE *v15; // rdx
  _BYTE *v16; // rdx
  _BYTE v17[32]; // [rsp+0h] [rbp-88h] BYREF
  const wil::ResultException *v18; // [rsp+20h] [rbp-68h] BYREF
  const winrt::hresult_error *v19; // [rsp+28h] [rbp-60h] BYREF
  const wil::ResultException *v20; // [rsp+30h] [rbp-58h] BYREF
  const winrt::hresult_error *v21; // [rsp+38h] [rbp-50h] BYREF
  const std::bad_alloc *v22; // [rsp+40h] [rbp-48h] BYREF
  const std::out_of_range *v23; // [rsp+48h] [rbp-40h] BYREF
  const std::invalid_argument *v24; // [rsp+50h] [rbp-38h] BYREF
  const std::bad_alloc *v25; // [rsp+58h] [rbp-30h] BYREF
  const std::out_of_range *v26; // [rsp+60h] [rbp-28h] BYREF
  const std::invalid_argument *v27; // [rsp+68h] [rbp-20h] BYREF
  const std::exception *v28; // [rsp+70h] [rbp-18h] BYREF
  wchar_t *v29; // [rsp+90h] [rbp+8h]
  wchar_t *v30; // [rsp+90h] [rbp+8h]
  wchar_t *v31; // [rsp+90h] [rbp+8h]
  wchar_t *v32; // [rsp+90h] [rbp+8h]
  wchar_t *v33; // [rsp+90h] [rbp+8h]
  wchar_t *v34; // [rsp+90h] [rbp+8h]
  wchar_t *v35; // [rsp+90h] [rbp+8h]
  wchar_t *v36; // [rsp+90h] [rbp+8h]
  wchar_t *v37; // [rsp+90h] [rbp+8h]
  wchar_t *v38; // [rsp+98h] [rbp+10h]
  wchar_t *v39; // [rsp+98h] [rbp+10h]
  wchar_t *v40; // [rsp+98h] [rbp+10h]
  wchar_t *v41; // [rsp+98h] [rbp+10h]
  wchar_t *v42; // [rsp+98h] [rbp+10h]
  wchar_t *v43; // [rsp+98h] [rbp+10h]
  wchar_t *v44; // [rsp+98h] [rbp+10h]
  wchar_t *v45; // [rsp+98h] [rbp+10h]
  wchar_t *v46; // [rsp+98h] [rbp+10h]
  int v47; // [rsp+A8h] [rbp+20h] BYREF

  if ( wil::g_pfnResultFromCaughtException )
  {
    try
    {
      throw;
    }
    catch ( const wil::ResultException *v18 )
    {
      v14 = v17;
      v4 = (wchar_t **)v14;
      **((_BYTE **)v14 + 20) = 1;
      v5 = (wil *)*((_QWORD *)v14 + 18);
      v6 = *((_QWORD *)v14 + 4);
      if ( v5 )
        wil::GetFailureLogString(v5, v4[19], v6 + 24, v7);
      *((_DWORD *)v4 + 42) = *(_DWORD *)(v6 + 32);
      return;
    }
    catch ( const winrt::hresult_error *v19 )
    {
      wil::details::MaybeGetExceptionString(v19, v29, v38);
      winrt::hresult_error::to_abi(v19, &v47);
      return;
    }
    catch ( const std::bad_alloc *v22 )
    {
      wil::details::MaybeGetExceptionString(v22, v30, v39);
      return;
    }
    catch ( const std::out_of_range *v23 )
    {
      wil::details::MaybeGetExceptionString(v23, v31, v40);
      return;
    }
    catch ( const std::invalid_argument *v24 )
    {
      wil::details::MaybeGetExceptionString(v24, v32, v41);
      return;
    }
    catch ( ... )
    {
      v15 = v17;
      v8 = v15;
      v9 = wil::details::RecognizeCaughtExceptionFromCallback(*((wil::details **)v15 + 18), *((wchar_t **)v15 + 19));
      *((_DWORD *)v8 + 42) = v9;
      if ( v9 < 0 )
        return;
      return;
    }
  }
  try
  {
    throw;
  }
  catch ( const wil::ResultException *v20 )
  {
    v16 = v17;
    v10 = (wchar_t **)v16;
    **((_BYTE **)v16 + 20) = 1;
    v11 = (wil *)*((_QWORD *)v16 + 18);
    v12 = *((_QWORD *)v16 + 6);
    if ( v11 )
      wil::GetFailureLogString(v11, v10[19], v12 + 24, v13);
    *((_DWORD *)v10 + 42) = *(_DWORD *)(v12 + 32);
    return;
  }
  catch ( const winrt::hresult_error *v21 )
  {
    wil::details::MaybeGetExceptionString(v21, v33, v42);
    winrt::hresult_error::to_abi(v21, &v47);
    return;
  }
  catch ( const std::bad_alloc *v25 )
  {
    wil::details::MaybeGetExceptionString(v25, v34, v43);
    return;
  }
  catch ( const std::out_of_range *v26 )
  {
    wil::details::MaybeGetExceptionString(v26, v35, v44);
    return;
  }
  catch ( const std::invalid_argument *v27 )
  {
    wil::details::MaybeGetExceptionString(v27, v36, v45);
    return;
  }
  catch ( const std::exception *v28 )
  {
    wil::details::MaybeGetExceptionString(v28, v37, v46);
    return;
  }
  catch ( ... )
  {
    return;
  }
}
