/*
 * XREFs of ?CreateTextFormat@CDWriteText@@AEAAJXZ
 * Callers:
 *     ?CreateTextLayout@CDWriteText@@AEAAJXZ
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDWriteText::CreateTextFormat(CDWriteText *this)
{
  int v2; // r12d
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64, RTL_SRWLOCK *); // rdi
  int v5; // eax
  unsigned int v6; // edi
  int UserDefaultLocaleName; // esi
  unsigned int v8; // r14d
  int v9; // r15d
  float v10; // xmm6_4
  PVOID Ptr; // rdi
  int (__fastcall *v12)(PVOID, char *, RTL_SRWLOCK *); // rbx
  PVOID v13; // rdi
  __int64 (__fastcall *v14)(PVOID, RTL_SRWLOCK *); // rbx
  int v15; // eax
  PVOID v16; // rdi
  __int64 (__fastcall *v17)(PVOID, RTL_SRWLOCK *); // rbx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rdx
  _QWORD *v21; // r8
  float v22; // xmm6_4
  __int64 v23; // rsi
  __int64 (__fastcall *v24)(__int64, _QWORD *, _QWORD, _QWORD, int, int, _DWORD, WCHAR *, char *); // rbx
  _QWORD *v25; // rdx
  int v26; // eax
  __int64 v28; // rdx
  _WORD *v29; // rdi
  __int64 i; // rcx
  RTL_SRWLOCK v31; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+60h] [rbp-A8h] BYREF
  RTL_SRWLOCK v33; // [rsp+68h] [rbp-A0h] BYREF
  RTL_SRWLOCK v34; // [rsp+70h] [rbp-98h] BYREF
  int v35; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v36; // [rsp+7Ch] [rbp-8Ch] BYREF
  RTL_SRWLOCK v37; // [rsp+80h] [rbp-88h] BYREF
  __int64 v38; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v39[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v41; // [rsp+A8h] [rbp-60h]
  _QWORD v42[4]; // [rsp+B0h] [rbp-58h] BYREF
  _WORD v43[12]; // [rsp+D0h] [rbp-38h] BYREF
  WCHAR LocaleName[88]; // [rsp+E8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v2 = 0;
  v37.Ptr = 0LL;
  v3 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 32);
  v4 = *(__int64 (__fastcall **)(__int64, RTL_SRWLOCK *))(*(_QWORD *)v3 + 136LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v37);
  v5 = v4(v3, &v37);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      213LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_24;
  }
  v31.Ptr = 0LL;
  v34.Ptr = 0LL;
  v33.Ptr = 0LL;
  UserDefaultLocaleName = GetUserDefaultLocaleName(LocaleName, 85);
  std::wstring::wstring((__int64)v42, L"Segoe UI");
  v8 = 400;
  v9 = 5;
  v10 = (float)*((double *)CDesktopManager::s_pDesktopManagerInstance + 53) * 12.0;
  Ptr = v37.Ptr;
  v12 = *(int (__fastcall **)(PVOID, char *, RTL_SRWLOCK *))(*(_QWORD *)v37.Ptr + 24LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v31);
  if ( v12(Ptr, (char *)this + 328, &v31) >= 0 )
  {
    v13 = v31.Ptr;
    v14 = *(__int64 (__fastcall **)(PVOID, RTL_SRWLOCK *))(*(_QWORD *)v31.Ptr + 24LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v34);
    v15 = v14(v13, &v34);
    v6 = v15;
    if ( v15 < 0 )
    {
      v28 = 233LL;
    }
    else
    {
      v16 = v34.Ptr;
      v17 = *(__int64 (__fastcall **)(PVOID, RTL_SRWLOCK *))(*(_QWORD *)v34.Ptr + 48LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v33);
      v15 = v17(v16, &v33);
      v6 = v15;
      if ( v15 < 0 )
      {
        v28 = 234LL;
      }
      else
      {
        LODWORD(v32) = 0;
        v35 = 0;
        if ( !UserDefaultLocaleName )
        {
          goto LABEL_33;
        }
        v15 = (*(__int64 (__fastcall **)(PVOID, WCHAR *, __int64 *, int *))(*(_QWORD *)v33.Ptr + 32LL))(
                v33.Ptr,
                LocaleName,
                &v32,
                &v35);
        v6 = v15;
        if ( v15 < 0 )
        {
          v28 = 242LL;
          goto LABEL_28;
        }
        if ( v35 )
        {
          v18 = (unsigned int)v32;
        }
        else
        {
LABEL_33:
          v15 = (*(__int64 (__fastcall **)(PVOID, const wchar_t *, __int64 *, int *))(*(_QWORD *)v33.Ptr + 32LL))(
                  v33.Ptr,
                  L"en-us",
                  &v32,
                  &v35);
          v6 = v15;
          if ( v15 < 0 )
          {
            v28 = 246LL;
            goto LABEL_28;
          }
          v18 = v35 != 0 ? (unsigned int)v32 : 0;
          LODWORD(v32) = v35 != 0 ? v32 : 0;
        }
        v15 = (*(__int64 (__fastcall **)(PVOID, __int64, unsigned int *))(*(_QWORD *)v33.Ptr + 56LL))(
                v33.Ptr,
                v18,
                &v36);
        v6 = v15;
        if ( v15 >= 0 )
        {
          v39[0] = 0LL;
          v40 = 0LL;
          v41 = 7LL;
          if ( v36 )
          {
            v20 = v36;
            if ( v36 <= 7uLL )
            {
              v40 = v36;
              v29 = v39;
              for ( i = v36; i; --i )
              {
                *v29++ = 0;
              }
              *((_WORD *)v39 + v20) = 0;
            }
            else
            {
              LOBYTE(v19) = 0;
              std::wstring::_Reallocate_grow_by<_lambda_b70241e9b5ebaad244db3e52d52cab17_,unsigned __int64,unsigned short>(
                (__int64)v39,
                v36,
                v19,
                v36);
            }
            v21 = v39;
            if ( v41 >= 8 )
            {
              v21 = (_QWORD *)v39[0];
            }
            (*(void (__fastcall **)(PVOID, _QWORD, _QWORD *, _QWORD))(*(_QWORD *)v33.Ptr + 64LL))(
              v33.Ptr,
              (unsigned int)v32,
              v21,
              v36 + 1);
          }
          v8 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)v31.Ptr + 32LL))(v31.Ptr);
          v9 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)v31.Ptr + 40LL))(v31.Ptr);
          v2 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)v31.Ptr + 48LL))(v31.Ptr);
          if ( *((_DWORD *)this + 82) )
          {
            v22 = (float)*((int *)this + 82);
            if ( v22 >= 0.0 )
            {
              (*(void (__fastcall **)(PVOID, _WORD *))(*(_QWORD *)v31.Ptr + 88LL))(v31.Ptr, v43);
              v10 = v22 / (float)((float)(v43[1] + v43[2]) / (float)v43[0]);
            }
            else
            {
              LODWORD(v10) = LODWORD(v22) ^ _xmm;
            }
          }
          std::wstring::_Tidy_deallocate((__int64)v39);
          goto LABEL_20;
        }
        v28 = 257LL;
      }
    }
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v28,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)v15);
LABEL_30:
    std::wstring::_Tidy_deallocate((__int64)v42);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v33);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v34);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v31);
    goto LABEL_24;
  }
LABEL_20:
  v38 = 0LL;
  v23 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 32);
  v24 = *(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD, _QWORD, int, int, _DWORD, WCHAR *, char *))(*(_QWORD *)v23 + 120LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 35);
  v25 = v42;
  if ( v42[3] >= 8uLL )
  {
    v25 = (_QWORD *)v42[0];
  }
  v26 = v24(v23, v25, 0LL, v8, v2, v9, LODWORD(v10), LocaleName, (char *)this + 280);
  v6 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      304LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)v26);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v38);
    goto LABEL_30;
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v38);
  std::wstring::_Tidy_deallocate((__int64)v42);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v33);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v34);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v31);
  v6 = 0;
LABEL_24:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v37);
  return v6;
}
