/*
 * XREFs of ?ResultFromCaughtExceptionInternal@details@wil@@YA?AUResultStatus@12@PEA_W_KPEA_N@Z @ 0x180118D10
 * Callers:
 *     <none>
 * Callees:
 *     ?HrToNtStatus@details@wil@@YAJJ@Z @ 0x1800A51F0 (-HrToNtStatus@details@wil@@YAJJ@Z.c)
 *     _CxxThrowException_0 @ 0x180169AD8 (_CxxThrowException_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ResultFromCaughtExceptionInternal(__int64 a1, _WORD *a2, __int64 a3, _BYTE *a4)
{
  int v8; // eax
  __int64 result; // rax
  const wil::ResultException *v10; // rbx
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // r9
  __int64 *v13; // rbp
  unsigned __int64 v14; // r8
  int v15; // eax
  const wil::ResultException *v16; // rbx
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // r9
  __int64 *v20; // rdx
  __int64 v21; // [rsp+0h] [rbp-88h] BYREF
  const wil::ResultException *v22; // [rsp+20h] [rbp-68h] BYREF
  const std::bad_alloc *v23; // [rsp+28h] [rbp-60h] BYREF
  const wil::ResultException *v24; // [rsp+30h] [rbp-58h] BYREF
  const std::bad_alloc *v25; // [rsp+38h] [rbp-50h] BYREF
  std::exception *v26; // [rsp+40h] [rbp-48h] BYREF
  __int64 v27; // [rsp+48h] [rbp-40h]
  int v28; // [rsp+50h] [rbp-38h]
  __int64 v29; // [rsp+90h] [rbp+8h]
  const struct wil::ResultException *v30; // [rsp+98h] [rbp+10h]
  const struct std::exception *v31; // [rsp+98h] [rbp+10h]
  const struct wil::ResultException *v32; // [rsp+98h] [rbp+10h]
  const struct std::exception *v33; // [rsp+98h] [rbp+10h]
  const struct std::exception *v34; // [rsp+98h] [rbp+10h]
  wchar_t *v35; // [rsp+A0h] [rbp+18h]
  wchar_t *v36; // [rsp+A0h] [rbp+18h]
  wchar_t *v37; // [rsp+A0h] [rbp+18h]
  wchar_t *v38; // [rsp+A0h] [rbp+18h]
  wchar_t *v39; // [rsp+A0h] [rbp+18h]
  _BYTE *v40; // [rsp+A8h] [rbp+20h]
  _BYTE *v41; // [rsp+A8h] [rbp+20h]

  if ( a2 )
    *a2 = 0;
  *a4 = 0;
  if ( g_pfnResultFromCaughtException_CppWinRt )
  {
    v8 = g_pfnResultFromCaughtException_CppWinRt(a2, a3, a4);
    if ( v8 < 0 )
      goto LABEL_5;
  }
  if ( g_pfnResultFromCaughtException_WinRt )
  {
    v8 = g_pfnResultFromCaughtException_WinRt(a2, a3, a4);
LABEL_5:
    LODWORD(v27) = v8;
    HIDWORD(v27) = wil::details::HrToNtStatus((wil::details *)(unsigned int)v8);
    LOBYTE(v28) = 0;
    *(_QWORD *)a1 = v27;
    *(_DWORD *)(a1 + 8) = v28;
    return a1;
  }
  if ( wil::g_pfnResultFromCaughtException )
  {
    try
    {
      throw;
    }
    catch ( const wil::ResultException *v22 )
    {
      *v40 = 1;
      v10 = v22;
      wil::details::MaybeGetExceptionString(v22, v30, v35, v11);
      v27 = *((_QWORD *)v10 + 4);
      LOBYTE(v28) = (*((_BYTE *)v10 + 28) & 8) != 0;
      goto LABEL_11;
    }
    catch ( const std::bad_alloc *v23 )
    {
      wil::details::MaybeGetExceptionString(v23, v31, v36, v12);
      LODWORD(v27) = -2147024882;
      HIDWORD(v27) = wil::details::HrToNtStatus((wil::details *)0x8007000ELL);
      LOBYTE(v28) = 0;
      goto LABEL_11;
    }
    catch ( ... )
    {
      v20 = &v21;
      v13 = v20;
      v15 = wil::details::RecognizeCaughtExceptionFromCallback((wil::details *)v20[19], (wchar_t *)v20[20], v14);
      if ( v15 < 0 )
      {
        *((_DWORD *)v13 + 18) = v15;
        *((_DWORD *)v13 + 19) = wil::details::HrToNtStatus((wil::details *)(unsigned int)v15);
        *((_BYTE *)v13 + 80) = 0;
        goto LABEL_11;
      }
      goto LABEL_10;
    }
  }
  try
  {
    throw;
  }
  catch ( const wil::ResultException *v24 )
  {
    *v41 = 1;
    v16 = v24;
    wil::details::MaybeGetExceptionString(v24, v32, v37, v17);
    v27 = *((_QWORD *)v16 + 4);
    LOBYTE(v28) = (*((_BYTE *)v16 + 28) & 8) != 0;
    goto LABEL_11;
  }
  catch ( const std::bad_alloc *v25 )
  {
    wil::details::MaybeGetExceptionString(v25, v33, v38, v18);
    LODWORD(v27) = -2147024882;
    HIDWORD(v27) = wil::details::HrToNtStatus((wil::details *)0x8007000ELL);
    LOBYTE(v28) = 0;
    goto LABEL_11;
  }
  catch ( std::exception *v26 )
  {
    wil::details::MaybeGetExceptionString(v26, v34, v39, v19);
    LODWORD(v27) = -2147024322;
    HIDWORD(v27) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    LOBYTE(v28) = 0;
    goto LABEL_11;
  }
  catch ( ... )
  {
LABEL_10:
    LODWORD(v27) = 0;
    HIDWORD(v27) = wil::details::HrToNtStatus(0LL);
    LOBYTE(v28) = 0;
LABEL_11:
    result = v29;
    *(_QWORD *)v29 = v27;
    *(_DWORD *)(v29 + 8) = v28;
    return result;
  }
  return result;
}
