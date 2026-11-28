/*
 * XREFs of ?InitializeLegacy@CAutoplayHandler@@UEAAJK@Z @ 0x180439700
 * Callers:
 *     ?Initialize@CAutoplayHandler@@UEAAJPEBG@Z @ 0x180439080 (-Initialize@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z @ 0x18043BC74 (-_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@.c)
 * Callees:
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x18002CDE4 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18007CC90 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     IsProgramAccessEnabled @ 0x1802A3FFC (IsProgramAccessEnabled.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoplayHandler::InitializeLegacy(CAutoplayHandler *this, char a2)
{
  int v3; // ebx
  UINT v4; // r12d
  _WORD *v5; // rax
  _WORD *v6; // rcx
  __int64 v7; // r8
  _WORD *v8; // rdx
  __int64 j; // r9
  __int16 v10; // r10
  _WORD *v11; // rax
  __int64 v12; // rax
  unsigned __int64 v13; // rbx
  const unsigned __int16 **v14; // r15
  const unsigned __int16 *v15; // rax
  const unsigned __int16 *v16; // rcx
  __int64 v17; // r8
  unsigned __int16 *v18; // rdx
  __int64 k; // r9
  unsigned __int16 v20; // r10
  unsigned __int16 *v21; // rax
  __int64 v22; // rax
  unsigned __int64 v23; // r14
  _WORD *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  _WORD *v27; // rdx
  __int64 i; // r9
  __int16 v29; // r10
  _WORD *v30; // rax
  __int64 v31; // rax
  unsigned __int64 v32; // rbx
  __int64 v33; // rdx
  unsigned __int64 v34; // r9
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v38; // [rsp+28h] [rbp-79h]
  LPVOID pv; // [rsp+38h] [rbp-69h] BYREF
  void *v40; // [rsp+40h] [rbp-61h] BYREF
  WCHAR Buffer[64]; // [rsp+48h] [rbp-59h] BYREF

  v3 = -2147024809;
  if ( (a2 & 2) == 0 )
  {
    if ( (a2 & 4) == 0 )
      return (unsigned int)v3;
    v4 = 17426;
    *((_QWORD *)this + 2) = 0LL;
    if ( is_mul_ok(0x13uLL, 2uLL) )
    {
      v24 = CoTaskMemAlloc(0x26uLL);
      v25 = (__int64)v24;
      *((_QWORD *)this + 2) = v24;
      if ( v24 )
      {
        v26 = 19LL;
        v27 = v24;
        for ( i = 0LL; v26 != 1; ++i )
        {
          v29 = *(_WORD *)((char *)v27 + (char *)L"MSLegacyDVDHandler" - (char *)v24);
          if ( !v29 )
            break;
          *v27++ = v29;
          --v26;
        }
        v30 = v27 - 1;
        if ( v26 )
          v30 = v27;
        *v30 = 0;
        v31 = i - 1;
        if ( v26 )
          v31 = i;
        v32 = 19 - v31;
        if ( v26 && v32 > 1 && 2 * v32 > 2 )
          memset_0((void *)(v25 + 2 * v31 + 2), 0, 2 * v32 - 2);
        v14 = (const unsigned __int16 **)((char *)this + 48);
        v3 = _AllocStringWorker<CTCoAllocPolicy>(v25, (__int64)v27, L"DVD", 3uLL, v38, (char **)this + 6);
        goto LABEL_48;
      }
      return (unsigned int)-2147024882;
    }
    return (unsigned int)-2147024362;
  }
  v4 = 17425;
  *((_QWORD *)this + 2) = 0LL;
  if ( !is_mul_ok(0x17uLL, 2uLL) )
    return (unsigned int)-2147024362;
  v5 = CoTaskMemAlloc(0x2EuLL);
  v6 = v5;
  *((_QWORD *)this + 2) = v5;
  if ( !v5 )
    return (unsigned int)-2147024882;
  v7 = 23LL;
  v8 = v5;
  for ( j = 0LL; v7 != 1; ++j )
  {
    v10 = *(_WORD *)((char *)v8 + (char *)L"MSLegacyAudioCDHandler" - (char *)v5);
    if ( !v10 )
      break;
    *v8++ = v10;
    --v7;
  }
  v11 = v8 - 1;
  if ( v7 )
    v11 = v8;
  *v11 = 0;
  v12 = j - 1;
  if ( v7 )
    v12 = j;
  v13 = 23 - v12;
  if ( v7 && v13 > 1 && 2 * v13 > 2 )
    memset_0(&v6[v12 + 1], 0, 2 * v13 - 2);
  v14 = (const unsigned __int16 **)((char *)this + 48);
  *((_QWORD *)this + 6) = 0LL;
  if ( is_mul_ok(8uLL, 2uLL) )
  {
    v15 = (const unsigned __int16 *)CoTaskMemAlloc(0x10uLL);
    v16 = v15;
    *v14 = v15;
    if ( v15 )
    {
      v3 = 0;
      v17 = 8LL;
      v18 = (unsigned __int16 *)v15;
      for ( k = 0LL; v17 != 1; ++k )
      {
        v20 = *(unsigned __int16 *)((char *)v18 + (char *)L"AudioCD" - (char *)v15);
        if ( !v20 )
          break;
        *v18++ = v20;
        --v17;
      }
      v21 = v18 - 1;
      if ( v17 )
        v21 = v18;
      *v21 = 0;
      v22 = k - 1;
      if ( v17 )
        v22 = k;
      v23 = 8 - v22;
      if ( v17 && v23 > 1 && 2 * v23 > 2 )
        memset_0((void *)&v16[v22 + 1], 0, 2 * v23 - 2);
    }
    else
    {
      v3 = -2147024882;
    }
  }
  else
  {
    v3 = -2147024362;
  }
LABEL_48:
  if ( v3 >= 0 )
  {
    v40 = 0LL;
    v3 = AssocElemCreateForClass(&CLSID_AssocProgidElement, *v14, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v40);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, LPVOID *))(*(_QWORD *)v40 + 24LL))(
             v40,
             33619975LL,
             0LL,
             &pv);
      if ( v3 >= 0 )
      {
        if ( (unsigned int)IsProgramAccessEnabled((LPCWSTR)pv) )
        {
          if ( !LoadStringW(g_hinst, v4, Buffer, 64) )
            goto LABEL_56;
          v34 = -1LL;
          do
            ++v34;
          while ( Buffer[v34] );
          v3 = _AllocStringWorker<CTCoAllocPolicy>((__int64)Buffer, v33, Buffer, v34, v38, (char **)this + 3);
          if ( v3 >= 0 )
          {
LABEL_56:
            v3 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v40 + 24LL))(
                   v40,
                   35061768LL,
                   0LL,
                   (char *)this + 32);
            if ( v3 >= 0 )
            {
              *((_DWORD *)this + 52) = 0;
              v3 = _AllocStringWorker<CTCoAllocPolicy>(v36, v35, &pszStart, 0LL, v38, (char **)this + 16);
              if ( v3 >= 0 )
              {
                v3 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v40 + 24LL))(
                       v40,
                       33619975LL,
                       0LL,
                       (char *)this + 40);
                if ( v3 >= 0 )
                {
                  v3 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v40 + 24LL))(
                         v40,
                         34013184LL,
                         0LL,
                         (char *)this + 64);
                  if ( v3 >= 0 )
                    v3 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v40 + 24LL))(
                           v40,
                           34013195LL,
                           0LL,
                           (char *)this + 56);
                }
              }
            }
          }
        }
        else
        {
          v3 = -2147024891;
        }
        CoTaskMemFree(pv);
      }
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v40);
  }
  return (unsigned int)v3;
}
