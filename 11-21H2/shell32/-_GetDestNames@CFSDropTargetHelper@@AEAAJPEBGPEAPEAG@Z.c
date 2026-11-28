/*
 * XREFs of ?_GetDestNames@CFSDropTargetHelper@@AEAAJPEBGPEAPEAG@Z @ 0x1804B71B0
 * Callers:
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x1804B76A0 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18025A59C (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?RemapDestNamesA@@YAJPEBGPEBDPEAPEAG@Z @ 0x1804B4E94 (-RemapDestNamesA@@YAJPEBGPEBDPEAPEAG@Z.c)
 *     ?RemapDestNamesW@@YAJPEBG0PEAPEAG@Z @ 0x1804B4FBC (-RemapDestNamesW@@YAJPEBG0PEAPEAG@Z.c)
 */

__int64 __fastcall CFSDropTargetHelper::_GetDestNames(
        CFSDropTargetHelper *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rcx
  const WCHAR *v8; // rax
  unsigned int v9; // eax
  const void *v10; // rcx
  __int64 v11; // rcx
  const CHAR *v12; // rax
  struct tagSTGMEDIUM v14; // [rsp+20h] [rbp-40h] BYREF
  __int16 v15; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h]
  int v17; // [rsp+48h] [rbp-18h]
  int v18; // [rsp+4Ch] [rbp-14h]
  int v19; // [rsp+50h] [rbp-10h]

  v18 = -1;
  v3 = 0;
  *a3 = 0LL;
  v6 = *((_QWORD *)this + 8);
  v15 = word_18075560A;
  v17 = 1;
  v19 = 1;
  v16 = 0LL;
  if ( !(*(unsigned int (__fastcall **)(__int64, __int16 *, struct tagSTGMEDIUM *))(*(_QWORD *)v6 + 24LL))(
          v6,
          &v15,
          &v14) )
  {
    v8 = (const WCHAR *)GlobalLock(v14.hBitmap);
    v9 = RemapDestNamesW(a2, v8, a3);
LABEL_5:
    v3 = v9;
    ReleaseStgMediumHGLOBAL(v10, &v14);
    return v3;
  }
  v11 = *((_QWORD *)this + 8);
  v15 = word_18075560C;
  if ( !(*(unsigned int (__fastcall **)(__int64, __int16 *, struct tagSTGMEDIUM *))(*(_QWORD *)v11 + 24LL))(
          v11,
          &v15,
          &v14) )
  {
    v12 = (const CHAR *)GlobalLock(v14.hBitmap);
    v9 = RemapDestNamesA(a2, v12, a3);
    goto LABEL_5;
  }
  return v3;
}
