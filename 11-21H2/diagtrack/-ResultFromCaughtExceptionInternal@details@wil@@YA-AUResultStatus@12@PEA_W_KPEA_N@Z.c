/*
 * XREFs of ?ResultFromCaughtExceptionInternal@details@wil@@YA?AUResultStatus@12@PEA_W_KPEA_N@Z @ 0x1801635B0
 * Callers:
 *     <none>
 * Callees:
 *     ?HrToNtStatus@details@wil@@YAJJ@Z @ 0x1800D93E0 (-HrToNtStatus@details@wil@@YAJJ@Z.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ResultFromCaughtExceptionInternal(__int64 a1, _WORD *a2, __int64 a3, _BYTE *a4)
{
  int v8; // eax
  __int64 result; // rax
  wchar_t **v10; // rbp
  wil *v11; // rcx
  __int64 v12; // rbx
  const struct wil::FailureInfo *v13; // r9
  unsigned __int64 v14; // r9
  _BYTE *v15; // rbp
  unsigned __int64 v16; // r8
  int v17; // eax
  wchar_t **v18; // rbp
  wil *v19; // rcx
  __int64 v20; // rbx
  const struct wil::FailureInfo *v21; // r9
  unsigned __int64 v22; // r9
  unsigned __int64 v23; // r9
  _BYTE *v24; // rdx
  _BYTE *v25; // rdx
  _BYTE *v26; // rdx
  _BYTE v27[32]; // [rsp+0h] [rbp-88h] BYREF
  const wil::ResultException *v28; // [rsp+20h] [rbp-68h] BYREF
  const wil::ResultException *v29; // [rsp+28h] [rbp-60h] BYREF
  const std::bad_alloc *v30; // [rsp+30h] [rbp-58h] BYREF
  const std::bad_alloc *v31; // [rsp+38h] [rbp-50h] BYREF
  std::exception *v32; // [rsp+40h] [rbp-48h] BYREF
  __int64 v33; // [rsp+48h] [rbp-40h]
  int v34; // [rsp+50h] [rbp-38h]
  __int64 v35; // [rsp+90h] [rbp+8h]
  const struct std::exception *v36; // [rsp+98h] [rbp+10h]
  const struct std::exception *v37; // [rsp+98h] [rbp+10h]
  const struct std::exception *v38; // [rsp+98h] [rbp+10h]
  wchar_t *v39; // [rsp+A0h] [rbp+18h]
  wchar_t *v40; // [rsp+A0h] [rbp+18h]
  wchar_t *v41; // [rsp+A0h] [rbp+18h]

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
    LODWORD(v33) = v8;
    HIDWORD(v33) = wil::details::HrToNtStatus((wil::details *)(unsigned int)v8);
    LOBYTE(v34) = 0;
    *(_QWORD *)a1 = v33;
    *(_DWORD *)(a1 + 8) = v34;
    return a1;
  }
  if ( wil::g_pfnResultFromCaughtException )
  {
    try
    {
      throw;
    }
    catch ( const wil::ResultException *v28 )
    {
      v24 = v27;
      v10 = (wchar_t **)v24;
      **((_BYTE **)v24 + 21) = 1;
      v11 = (wil *)*((_QWORD *)v24 + 19);
      v12 = *((_QWORD *)v24 + 4);
      if ( v11 )
        wil::GetFailureLogString(v11, v10[20], v12 + 24, v13);
      *((_DWORD *)v10 + 18) = *(_DWORD *)(v12 + 32);
      *((_DWORD *)v10 + 19) = *(_DWORD *)(v12 + 36);
      *((_BYTE *)v10 + 80) = (*(_BYTE *)(v12 + 28) & 8) != 0;
      goto LABEL_11;
    }
    catch ( const std::bad_alloc *v30 )
    {
      wil::details::MaybeGetExceptionString(v30, v36, v39, v14);
      LODWORD(v33) = -2147024882;
      HIDWORD(v33) = wil::details::HrToNtStatus((wil::details *)0x8007000ELL);
      LOBYTE(v34) = 0;
      goto LABEL_11;
    }
    catch ( ... )
    {
      v25 = v27;
      v15 = v25;
      v17 = wil::details::RecognizeCaughtExceptionFromCallback(
              *((wil::details **)v25 + 19),
              *((wchar_t **)v25 + 20),
              v16);
      if ( v17 < 0 )
      {
        *((_DWORD *)v15 + 18) = v17;
        *((_DWORD *)v15 + 19) = wil::details::HrToNtStatus((wil::details *)(unsigned int)v17);
        v15[80] = 0;
        goto LABEL_11;
      }
      goto LABEL_10;
    }
  }
  try
  {
    throw;
  }
  catch ( const wil::ResultException *v29 )
  {
    v26 = v27;
    v18 = (wchar_t **)v26;
    **((_BYTE **)v26 + 21) = 1;
    v19 = (wil *)*((_QWORD *)v26 + 19);
    v20 = *((_QWORD *)v26 + 5);
    if ( v19 )
      wil::GetFailureLogString(v19, v18[20], v20 + 24, v21);
    *((_DWORD *)v18 + 18) = *(_DWORD *)(v20 + 32);
    *((_DWORD *)v18 + 19) = *(_DWORD *)(v20 + 36);
    *((_BYTE *)v18 + 80) = (*(_BYTE *)(v20 + 28) & 8) != 0;
    goto LABEL_11;
  }
  catch ( const std::bad_alloc *v31 )
  {
    wil::details::MaybeGetExceptionString(v31, v37, v40, v22);
    LODWORD(v33) = -2147024882;
    HIDWORD(v33) = wil::details::HrToNtStatus((wil::details *)0x8007000ELL);
    LOBYTE(v34) = 0;
    goto LABEL_11;
  }
  catch ( std::exception *v32 )
  {
    wil::details::MaybeGetExceptionString(v32, v38, v41, v23);
    LODWORD(v33) = -2147024322;
    HIDWORD(v33) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    LOBYTE(v34) = 0;
    goto LABEL_11;
  }
  catch ( ... )
  {
LABEL_10:
    LODWORD(v33) = 0;
    HIDWORD(v33) = wil::details::HrToNtStatus(0LL);
    LOBYTE(v34) = 0;
LABEL_11:
    result = v35;
    *(_QWORD *)v35 = v33;
    *(_DWORD *)(v35 + 8) = v34;
    return result;
  }
  return result;
}
