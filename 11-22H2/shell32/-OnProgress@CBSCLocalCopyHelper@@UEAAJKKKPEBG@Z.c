/*
 * XREFs of ?OnProgress@CBSCLocalCopyHelper@@UEAAJKKKPEBG@Z @ 0x18059C480
 * Callers:
 *     <none>
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180024748 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_BindCtx_SetValue@PEBG@@YAJPEAUIBindCtx@@PEBG1@Z @ 0x18059C0EC (--$_BindCtx_SetValue@PEBG@@YAJPEAUIBindCtx@@PEBG1@Z.c)
 */

__int64 __fastcall CBSCLocalCopyHelper::OnProgress(
        CBSCLocalCopyHelper *this,
        unsigned int a2,
        unsigned int a3,
        int a4,
        const unsigned __int16 *a5)
{
  __int64 v6; // rbp
  struct IBindCtx *v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // rsi
  int v10; // r9d
  int v11; // r9d
  int v12; // r9d
  int v13; // r9d
  const WCHAR *v14; // rdx
  __int64 v15; // rcx
  void *v17; // [rsp+40h] [rbp-28h] BYREF

  v6 = a3;
  v7 = (struct IBindCtx *)*((_QWORD *)this + 5);
  v8 = 0;
  v9 = a2;
  if ( v7 )
  {
    v10 = a4 - 4;
    if ( v10 && (v11 = v10 - 1) != 0 )
    {
      v12 = v11 - 8;
      if ( !v12 )
      {
        v14 = L"MimeType";
        return (unsigned int)_BindCtx_SetValue<unsigned short const *>(v7, v14, a5);
      }
      v13 = v12 - 1;
      if ( !v13 || v13 == 35 )
      {
        v14 = L"ServerFileName";
        return (unsigned int)_BindCtx_SetValue<unsigned short const *>(v7, v14, a5);
      }
    }
    else if ( (int)GetObjectFromBindCtx(v7, L"Transfer Advise Sink", &GUID_d594d0d8_8da7_457b_b3b4_ce5dbaac0b88, &v17) >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(void *, __int64, __int64, _QWORD, _DWORD, _DWORD, _DWORD))(*(_QWORD *)v17 + 24LL))(
             v17,
             v9,
             v6,
             0LL,
             0,
             0,
             0);
      if ( v8 == -2144927744 )
      {
        v15 = *((_QWORD *)this + 3);
        if ( v15 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
        v8 = -2147467260;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
    }
  }
  return v8;
}
