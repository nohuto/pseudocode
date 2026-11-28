/*
 * XREFs of ?_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z @ 0x18046041C
 * Callers:
 *     ?GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z @ 0x18045DAA0 (-GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x1800488F0 (ShellConstructMessageStringW.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetErrorInformation@CConfirmationInterrupt@@AEAAJPEAPEAG@Z @ 0x180461744 (-_GetErrorInformation@CConfirmationInterrupt@@AEAAJPEAPEAG@Z.c)
 *     ?_GetMergeFolderInfo@CConfirmationInterrupt@@AEAAJPEAPEAG@Z @ 0x180461A7C (-_GetMergeFolderInfo@CConfirmationInterrupt@@AEAAJPEAPEAG@Z.c)
 *     ?_GetOwnerInformation@CConfirmationInterrupt@@AEAAJPEAPEAG@Z @ 0x180461B40 (-_GetOwnerInformation@CConfirmationInterrupt@@AEAAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CConfirmationInterrupt::_FormatDescription(
        CConfirmationInterrupt *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  const wchar_t *v4; // r13
  const wchar_t *v5; // r14
  unsigned __int16 *v6; // r15
  const wchar_t *v7; // r12
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, __int64, LPVOID *); // rbx
  HRESULT OwnerInformation; // edi
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, __int64, LPVOID *); // rbx
  int v13; // eax
  unsigned __int16 *v14; // rbx
  const WCHAR *v15; // rax
  WCHAR *v16; // rsi
  unsigned __int16 *v18; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int16 *v19; // [rsp+58h] [rbp-31h]
  unsigned __int16 *v20; // [rsp+60h] [rbp-29h]
  const wchar_t *v21; // [rsp+68h] [rbp-21h]
  const unsigned __int16 *v22; // [rsp+70h] [rbp-19h]
  LPWSTR *ppwsz; // [rsp+78h] [rbp-11h]
  LPVOID pv; // [rsp+80h] [rbp-9h] BYREF
  unsigned __int16 *v25; // [rsp+88h] [rbp-1h] BYREF
  unsigned __int16 *v26; // [rsp+90h] [rbp+7h] BYREF
  LPVOID v27; // [rsp+98h] [rbp+Fh] BYREF
  LPVOID v28; // [rsp+A0h] [rbp+17h] BYREF

  ppwsz = a3;
  v22 = a2;
  v4 = L"<%1 NULL:NameDest>";
  v5 = L"<%2 NULL:NameItem>";
  v21 = L"<%3 NULL:OpText>";
  v20 = L"<%4 NULL:Owner>";
  v19 = L"<%5 NULL:Error>";
  v6 = L"<%6 NULL:CreationDateItem>";
  v7 = L"<%7 NULL:StorageProviderNameDest>";
  v28 = 0LL;
  pv = 0LL;
  v8 = *((_QWORD *)this + 10);
  if ( !v8 )
  {
LABEL_6:
    v27 = 0LL;
    v11 = *((_QWORD *)this + 9);
    if ( v11 )
    {
      v12 = *(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v11 + 40LL);
      CoTaskMemFree(0LL);
      OwnerInformation = v12(v11, 2147684353LL, &v27);
      if ( OwnerInformation < 0 )
      {
LABEL_26:
        CoTaskMemFree(v27);
        goto LABEL_27;
      }
      v5 = (const wchar_t *)v27;
    }
    v13 = *((_DWORD *)this + 12);
    if ( (v13 & 4) != 0 )
      v21 = (const wchar_t *)*((_QWORD *)this + 8);
    v26 = 0LL;
    if ( (v13 & 8) != 0 )
    {
      CoTaskMemFree(0LL);
      OwnerInformation = CConfirmationInterrupt::_GetOwnerInformation(this, &v26);
      if ( OwnerInformation < 0 )
      {
LABEL_25:
        CoTaskMemFree(v26);
        goto LABEL_26;
      }
      v20 = v26;
      v13 = *((_DWORD *)this + 12);
    }
    v14 = 0LL;
    v18 = 0LL;
    if ( (v13 & 0x10) != 0 )
    {
      CoTaskMemFree(0LL);
      OwnerInformation = CConfirmationInterrupt::_GetErrorInformation(this, &v18);
      v14 = v18;
      if ( OwnerInformation < 0 )
      {
LABEL_24:
        CoTaskMemFree(v14);
        goto LABEL_25;
      }
      v19 = v18;
      v13 = *((_DWORD *)this + 12);
    }
    v25 = 0LL;
    if ( (v13 & 0x40) != 0 )
    {
      CoTaskMemFree(0LL);
      OwnerInformation = CConfirmationInterrupt::_GetMergeFolderInfo(this, &v25);
      if ( OwnerInformation < 0 )
      {
LABEL_23:
        CoTaskMemFree(v25);
        goto LABEL_24;
      }
      v6 = v25;
    }
    v15 = (const WCHAR *)ShellConstructMessageStringW((__int64)g_hinst, (__int64)v22, v4, v5, v21, v20, v19, v6, v7);
    v16 = (WCHAR *)v15;
    if ( v15 )
    {
      OwnerInformation = SHStrDupW(v15, ppwsz);
      LocalFree(v16);
    }
    else
    {
      OwnerInformation = -2147024882;
    }
    goto LABEL_23;
  }
  v9 = *(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v8 + 40LL);
  CoTaskMemFree(0LL);
  OwnerInformation = v9(v8, 2147684353LL, &v28);
  if ( OwnerInformation >= 0 )
  {
    v4 = (const wchar_t *)v28;
    if ( *((char *)this + 48) >= 0 )
      goto LABEL_6;
    CoTaskMemFree(pv);
    OwnerInformation = FECommon_GetStorageProviderDisplayName(*((_QWORD *)this + 10), &pv);
    if ( OwnerInformation >= 0 )
    {
      v7 = (const wchar_t *)pv;
      goto LABEL_6;
    }
  }
LABEL_27:
  CoTaskMemFree(pv);
  CoTaskMemFree(v28);
  return (unsigned int)OwnerInformation;
}
