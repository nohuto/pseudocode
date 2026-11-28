/*
 * XREFs of ?ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z @ 0x1802E8228
 * Callers:
 *     ?_GetWordWheelText@CTryHarderItemInternet@@AEAAJPEAPEAG@Z @ 0x1802EA080 (-_GetWordWheelText@CTryHarderItemInternet@@AEAAJPEAPEAG@Z.c)
 *     ?GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z @ 0x18030C190 (-GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsValidOpenSearchTemplate@@YAHPEBG@Z @ 0x1802E1064 (-IsValidOpenSearchTemplate@@YAHPEBG@Z.c)
 *     FillUrlTemplate @ 0x180646DB0 (FillUrlTemplate.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ReplaceSearchTerms(const unsigned __int16 *a1, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  int v5; // edi
  HRESULT v6; // ebx
  DWORD CurrentThreadId; // eax
  unsigned __int16 KeyboardLayout; // ax
  int v9; // eax
  int v10; // r8d
  int v11; // r9d
  __int128 v13; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h]
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Name[88]; // [rsp+50h] [rbp-B0h] BYREF

  v5 = (int)a1;
  *a3 = 0LL;
  v6 = -2147467259;
  if ( (unsigned int)IsValidOpenSearchTemplate(a1) )
  {
    ppv = 0LL;
    v6 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
    if ( v6 >= 0 )
    {
      *(_QWORD *)&v13 = 31LL;
      v14 = 0LL;
      *((_QWORD *)&v13 + 1) = a2;
      v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int128 *))(*(_QWORD *)ppv + 32LL))(
             ppv,
             L"searchTerms",
             &v13);
      if ( v6 >= 0 )
      {
        v14 = 0LL;
        *(_QWORD *)&v13 = 31LL;
        *((_QWORD *)&v13 + 1) = L"UTF-8";
        v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int128 *))(*(_QWORD *)ppv + 32LL))(
               ppv,
               L"inputEncoding",
               &v13);
        if ( v6 >= 0 )
        {
          v14 = 0LL;
          *(_QWORD *)&v13 = 31LL;
          *((_QWORD *)&v13 + 1) = L"UTF-8";
          v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int128 *))(*(_QWORD *)ppv + 32LL))(
                 ppv,
                 L"outputEncoding",
                 &v13);
          if ( v6 >= 0 )
          {
            CurrentThreadId = GetCurrentThreadId();
            KeyboardLayout = (unsigned __int16)GetKeyboardLayout(CurrentThreadId);
            v9 = LCIDToLocaleName(KeyboardLayout, Name, 85, 0);
            v13 = 0LL;
            LOWORD(v13) = 31;
            v14 = 0LL;
            if ( v9 )
              *((_QWORD *)&v13 + 1) = Name;
            else
              *((_QWORD *)&v13 + 1) = L"*";
            v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int128 *))(*(_QWORD *)ppv + 32LL))(
                   ppv,
                   L"language",
                   &v13);
            if ( v6 >= 0 )
            {
              v13 = 0LL;
              v14 = 0LL;
              LOWORD(v13) = 19;
              DWORD2(v13) = 1;
              v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int128 *))(*(_QWORD *)ppv + 32LL))(
                     ppv,
                     L"startIndex",
                     &v13);
              if ( v6 >= 0 )
              {
                v13 = 0LL;
                v14 = 0LL;
                LOWORD(v13) = 19;
                DWORD2(v13) = 1;
                v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int128 *))(*(_QWORD *)ppv + 32LL))(
                       ppv,
                       L"startPage",
                       &v13);
                if ( v6 >= 0 )
                {
                  v13 = 0LL;
                  v14 = 0LL;
                  LOWORD(v13) = 19;
                  DWORD2(v13) = 10;
                  v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int128 *))(*(_QWORD *)ppv + 32LL))(
                         ppv,
                         L"count",
                         &v13);
                  if ( v6 >= 0 )
                    v6 = FillUrlTemplate(v5, (_DWORD)ppv, v10, v11, (__int64)a3);
                }
              }
            }
          }
        }
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  }
  return (unsigned int)v6;
}
