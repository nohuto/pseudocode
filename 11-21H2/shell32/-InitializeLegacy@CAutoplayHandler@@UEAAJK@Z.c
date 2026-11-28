/*
 * XREFs of ?InitializeLegacy@CAutoplayHandler@@UEAAJK@Z @ 0x1803B81A0
 * Callers:
 *     ?Initialize@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1803B7B20 (-Initialize@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z @ 0x1803BA634 (-_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x180019C2C (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     IsProgramAccessEnabled @ 0x1802617A8 (IsProgramAccessEnabled.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoplayHandler::InitializeLegacy(CAutoplayHandler *this, char a2)
{
  int v3; // ebx
  UINT v4; // r15d
  char *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r9
  char *v10; // rax
  __int16 v11; // r11
  _WORD *v12; // rax
  __int64 v13; // rax
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // r9
  const WCHAR *v16; // r8
  char *v17; // rax
  __int64 v18; // r8
  __int64 v19; // r9
  char *v20; // rax
  __int16 v21; // r11
  _WORD *v22; // rax
  __int64 v23; // rax
  unsigned __int64 v24; // rbx
  __int64 v25; // rdx
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v30; // [rsp+28h] [rbp-69h]
  __int64 v31; // [rsp+28h] [rbp-69h]
  LPVOID pv; // [rsp+38h] [rbp-59h] BYREF
  void *v33; // [rsp+40h] [rbp-51h] BYREF
  WCHAR Buffer[64]; // [rsp+48h] [rbp-49h] BYREF

  v3 = -2147024809;
  if ( (a2 & 2) == 0 )
  {
    if ( (a2 & 4) == 0 )
      return (unsigned int)v3;
    v4 = 17426;
    *((_QWORD *)this + 2) = 0LL;
    if ( is_mul_ok(0x13uLL, 2uLL) )
    {
      v17 = (char *)CoTaskMemAlloc(0x26uLL);
      v6 = (__int64)v17;
      *((_QWORD *)this + 2) = v17;
      if ( v17 )
      {
        v18 = 19LL;
        v8 = (__int64)v17;
        v19 = 0LL;
        v20 = (char *)((char *)L"MSLegacyDVDHandler" - v17);
        while ( v18 != 1 )
        {
          v21 = *(_WORD *)&v20[v8];
          if ( !v21 )
            break;
          *(_WORD *)v8 = v21;
          v8 += 2LL;
          --v18;
          ++v19;
        }
        v22 = (_WORD *)(v8 - 2);
        if ( v18 )
          v22 = (_WORD *)v8;
        *v22 = 0;
        v23 = v19 - 1;
        if ( v18 )
          v23 = v19;
        v24 = 19 - v23;
        if ( v18 && v24 > 1 && 2 * v24 > 2 )
          memset_0((void *)(v6 + 2 * v23 + 2), 0, 2 * v24 - 2);
        v15 = 3LL;
        v16 = L"DVD";
        goto LABEL_33;
      }
      return (unsigned int)-2147024882;
    }
    return (unsigned int)-2147024362;
  }
  v4 = 17425;
  *((_QWORD *)this + 2) = 0LL;
  if ( !is_mul_ok(0x17uLL, 2uLL) )
    return (unsigned int)-2147024362;
  v5 = (char *)CoTaskMemAlloc(0x2EuLL);
  v6 = (__int64)v5;
  *((_QWORD *)this + 2) = v5;
  if ( !v5 )
    return (unsigned int)-2147024882;
  v7 = 23LL;
  v8 = (__int64)v5;
  v9 = 0LL;
  v10 = (char *)((char *)L"MSLegacyAudioCDHandler" - v5);
  while ( v7 != 1 )
  {
    v11 = *(_WORD *)&v10[v8];
    if ( !v11 )
      break;
    *(_WORD *)v8 = v11;
    v8 += 2LL;
    --v7;
    ++v9;
  }
  v12 = (_WORD *)(v8 - 2);
  if ( v7 )
    v12 = (_WORD *)v8;
  *v12 = 0;
  v13 = v9 - 1;
  if ( v7 )
    v13 = v9;
  v14 = 23 - v13;
  if ( v7 && v14 > 1 && 2 * v14 > 2 )
    memset_0((void *)(v6 + 2 * v13 + 2), 0, 2 * v14 - 2);
  v15 = 7LL;
  v16 = L"AudioCD";
LABEL_33:
  v3 = _AllocStringWorker<CTCoAllocPolicy>(v6, v8, v16, v15, v30, (char **)this + 6);
  if ( v3 >= 0 )
  {
    v33 = 0LL;
    v3 = AssocElemCreateForClass(
           &CLSID_AssocProgidElement,
           *((const unsigned __int16 **)this + 6),
           &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
           &v33);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, LPVOID *))(*(_QWORD *)v33 + 24LL))(
             v33,
             33619975LL,
             0LL,
             &pv);
      if ( v3 >= 0 )
      {
        if ( (unsigned int)IsProgramAccessEnabled((LPCWSTR)pv) )
        {
          if ( !LoadStringW(g_hinst, v4, Buffer, 64) )
            goto LABEL_41;
          v26 = -1LL;
          do
            ++v26;
          while ( Buffer[v26] );
          v3 = _AllocStringWorker<CTCoAllocPolicy>((__int64)Buffer, v25, Buffer, v26, v31, (char **)this + 3);
          if ( v3 >= 0 )
          {
LABEL_41:
            v3 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v33 + 24LL))(
                   v33,
                   35061768LL,
                   0LL,
                   (char *)this + 32);
            if ( v3 >= 0 )
            {
              *((_DWORD *)this + 52) = 0;
              v3 = _AllocStringWorker<CTCoAllocPolicy>(v28, v27, &pszStart, 0LL, v31, (char **)this + 16);
              if ( v3 >= 0 )
              {
                v3 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v33 + 24LL))(
                       v33,
                       33619975LL,
                       0LL,
                       (char *)this + 40);
                if ( v3 >= 0 )
                {
                  v3 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v33 + 24LL))(
                         v33,
                         34013184LL,
                         0LL,
                         (char *)this + 64);
                  if ( v3 >= 0 )
                    v3 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, char *))(*(_QWORD *)v33 + 24LL))(
                           v33,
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
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v33);
  }
  return (unsigned int)v3;
}
