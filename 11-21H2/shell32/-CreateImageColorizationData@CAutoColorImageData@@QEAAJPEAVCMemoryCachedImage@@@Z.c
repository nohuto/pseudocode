/*
 * XREFs of ?CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z @ 0x18055EB34
 * Callers:
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x18055FE98 (-GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoColorImageData::CreateImageColorizationData(
        CAutoColorImageData *this,
        struct CMemoryCachedImage *a2)
{
  unsigned int v2; // eax
  void **v3; // r14
  unsigned int v4; // edi
  unsigned int v6; // esi
  signed int v8; // ebx
  unsigned int v9; // r15d
  int v10; // eax
  int v11; // eax
  void *v12; // rcx
  unsigned __int8 *v13; // rdi
  __int64 v14; // r12
  int v15; // eax
  __int64 v16; // rsi
  _QWORD *v17; // rax
  _QWORD *v18; // rcx
  __int64 v19; // rcx
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // ecx
  int i; // esi
  int v24; // r11d
  unsigned int v25; // eax
  unsigned int v26; // ecx
  unsigned int v27; // r10d
  unsigned int v28; // eax
  int v29; // r8d
  unsigned __int8 v30; // r9
  unsigned int v31; // eax
  unsigned __int8 v32; // dl
  unsigned __int8 v33; // al
  unsigned __int8 v34; // r8
  unsigned __int8 v35; // cl
  bool v36; // cc
  __int64 v37; // rdx
  int v38; // eax
  void *v39; // rcx
  __int64 v40; // rdi
  __int64 v41; // rsi
  unsigned int v43; // [rsp+40h] [rbp-29h]
  HDC hdc; // [rsp+48h] [rbp-21h]
  HANDLE h; // [rsp+58h] [rbp-11h] BYREF
  char pv[4]; // [rsp+60h] [rbp-9h] BYREF
  int v47; // [rsp+64h] [rbp-5h]
  int v48; // [rsp+68h] [rbp-1h]
  unsigned __int8 *v49; // [rsp+78h] [rbp+Fh]
  unsigned int v50; // [rsp+80h] [rbp+17h] BYREF
  unsigned int v51; // [rsp+84h] [rbp+1Bh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v2 = CAutoColorization::s_uBuckets;
  v3 = (void **)((char *)this + 8);
  *((_QWORD *)this + 1) = 0LL;
  v4 = CAutoColorization::s_uWidth;
  v6 = CAutoColorization::s_uHeight;
  v8 = -2147467259;
  v43 = v2;
  v9 = v2 * v2 * v2;
  v10 = (*(__int64 (__fastcall **)(struct CMemoryCachedImage *, unsigned int *, unsigned int *))(*(_QWORD *)a2 + 16LL))(
          a2,
          &v50,
          &v51);
  if ( v10 >= 0 )
  {
    if ( !v4 || v4 > v50 )
      v4 = v50;
    if ( !v6 || v6 > v51 )
      v6 = v51;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xCBB,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v10);
  }
  *((_DWORD *)this + 8) = v4 * v6;
  hdc = CreateCompatibleDC(0LL);
  if ( hdc )
  {
    v11 = (*(__int64 (__fastcall **)(struct CMemoryCachedImage *, HDC, _QWORD, _QWORD, int, HANDLE *, _DWORD))(*(_QWORD *)a2 + 24LL))(
            a2,
            hdc,
            v4,
            v6,
            1,
            &h,
            0);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xCC9,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_48;
    }
    if ( GetObjectW(h, 32, pv) != 32 )
    {
LABEL_47:
      DeleteObject(h);
LABEL_48:
      DeleteDC(hdc);
      if ( v8 >= 0 )
        return (unsigned int)v8;
      goto LABEL_49;
    }
    *v3 = 0LL;
    v13 = v49;
    v14 = v9;
    if ( is_mul_ok(v9, 8uLL) )
    {
      v15 = CTLocalAllocPolicy::Alloc(v12, 64, 8LL * v9, v3);
      if ( v15 >= 0 )
      {
        v8 = 0;
        if ( !v9 )
          goto LABEL_24;
        v16 = 0LL;
        do
        {
          if ( v8 >= 0
            && (v17 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow), (v18 = v17) != 0LL) )
          {
            *v17 = 0LL;
            v17[1] = 0LL;
            v17[2] = 0LL;
            *((_DWORD *)v17 + 6) = 0;
            *((_BYTE *)v17 + 28) = 1;
          }
          else
          {
            v18 = 0LL;
          }
          *(_QWORD *)((char *)*v3 + v16) = v18;
          v19 = *(_QWORD *)((char *)*v3 + v16);
          v16 += 8LL;
          v8 = v19 == 0 ? 0x80004005 : 0;
          --v14;
        }
        while ( v14 );
        if ( v19 )
        {
LABEL_24:
          *((_DWORD *)this + 4) = 0;
          *((_QWORD *)this + 3) = 0LL;
          v22 = v48;
          for ( i = 0; i < v22; ++i )
          {
            v24 = 0;
            if ( v47 > 0 )
            {
              do
              {
                v25 = v13[3];
                if ( (_BYTE)v25 )
                {
                  v26 = v13[3];
                  v27 = 255 * (unsigned int)v13[2] / v25;
                  v28 = 255 * v13[1];
                  v13[2] = v27;
                  v29 = v28 / v26;
                  v30 = v28 / v26;
                  v31 = 255 * *v13;
                  v13[1] = v29;
                  v32 = v31 / v26;
                  *v13 = v32;
                  v33 = v29;
                  if ( (unsigned __int8)v29 <= v32 )
                    v33 = v32;
                  if ( (unsigned __int8)v27 <= v33 )
                  {
                    v34 = v32;
                    if ( v30 > v32 )
                      v34 = v30;
                  }
                  else
                  {
                    v34 = v27;
                  }
                  v35 = v30;
                  if ( v30 >= v32 )
                    v35 = v32;
                  if ( (unsigned __int8)v27 >= v35 )
                  {
                    LOBYTE(v27) = v32;
                    if ( v30 < v32 )
                      LOBYTE(v27) = v30;
                  }
                  v36 = v34 - (unsigned int)(unsigned __int8)v27 <= CAutoColorization::s_uGrayThreshold;
                  *((double *)this + 3) = (double)(v34 - (unsigned __int8)v27) + *((double *)this + 3);
                  if ( !v36 )
                  {
                    v37 = *((_QWORD *)*v3
                          + *v13 / (0xFF / v43 + 1)
                          + v43 * (v13[1] / (0xFF / v43 + 1) + v43 * (v13[2] / (0xFF / v43 + 1))));
                    *(double *)v37 = (double)v13[2] + *(double *)v37;
                    *(double *)(v37 + 8) = (double)v13[1] + *(double *)(v37 + 8);
                    v38 = *v13;
                    ++*(_DWORD *)(v37 + 24);
                    *(double *)(v37 + 16) = (double)v38 + *(double *)(v37 + 16);
                    ++*((_DWORD *)this + 4);
                  }
                }
                v13 += 4;
                ++v24;
              }
              while ( v24 < v47 );
              v22 = v48;
            }
          }
          goto LABEL_47;
        }
        v20 = (unsigned int)v8;
        v21 = 3292LL;
        goto LABEL_46;
      }
    }
    else
    {
      v15 = -2147024362;
    }
    v20 = (unsigned int)v15;
    v21 = 3282LL;
LABEL_46:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v21,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)v20);
    goto LABEL_47;
  }
LABEL_49:
  v39 = *v3;
  if ( *v3 )
  {
    if ( v9 )
    {
      v40 = 0LL;
      v41 = v9;
      do
      {
        v39 = *v3;
        if ( *(_QWORD *)((char *)*v3 + v40) )
        {
          operator delete(*(void **)((char *)*v3 + v40));
          v39 = (void *)*((_QWORD *)this + 1);
        }
        v40 += 8LL;
        --v41;
      }
      while ( v41 );
    }
    LocalFree(v39);
    *v3 = 0LL;
  }
  return (unsigned int)v8;
}
