/*
 * XREFs of ?GetLogoPath@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802060F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180208DCC (-GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::GetLogoPath(
        SystemSettings::StorageSenseHandlers::CAppInfo *this,
        HSTRING *newString)
{
  HSTRING *v4; // r14
  int ActivationFactory; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, _QWORD, HSTRING, __int64 *); // rdi
  __int64 v8; // rcx
  unsigned int v9; // esi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, __int64 *); // rdi
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, HSTRING *); // rdi
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, __int64, __int64 *); // rdi
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, HSTRING *); // rdi
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  unsigned int v28; // [rsp+30h] [rbp-49h] BYREF
  __int64 v29; // [rsp+38h] [rbp-41h] BYREF
  HSTRING v30; // [rsp+40h] [rbp-39h] BYREF
  __int64 v31; // [rsp+48h] [rbp-31h] BYREF
  __int64 v32; // [rsp+50h] [rbp-29h] BYREF
  __int64 v33; // [rsp+58h] [rbp-21h] BYREF
  __int64 v34; // [rsp+60h] [rbp-19h] BYREF
  __int64 v35; // [rsp+68h] [rbp-11h] BYREF
  HSTRING v36; // [rsp+70h] [rbp-9h] BYREF
  __int64 v37; // [rsp+78h] [rbp-1h] BYREF
  HSTRING string; // [rsp+80h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp+Fh] BYREF

  v4 = (HSTRING *)((char *)this + 112);
  if ( *((_QWORD *)this + 14) )
  {
    ActivationFactory = 0;
LABEL_47:
    WindowsDuplicateString(*v4, newString);
    return (unsigned int)ActivationFactory;
  }
  v35 = 0LL;
  v34 = 0LL;
  v33 = 0LL;
  v32 = 0LL;
  v29 = 0LL;
  v31 = 0LL;
  v37 = 0LL;
  v30 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.Internal.StateRepository.Package", 0x28u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  ActivationFactory = RoGetActivationFactory(string, &GUID_0450ce77_af0d_40ac_93fd_1e5d48c89419, &v35);
  if ( ActivationFactory >= 0 )
  {
    if ( WindowsCreateStringReference(L"Windows.Internal.StateRepository.Application", 0x2Cu, &hstringHeader, &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    ActivationFactory = RoGetActivationFactory(string, &GUID_07adcc9a_e505_48c2_b471_45af8561f6af, &v34);
    if ( ActivationFactory >= 0 )
    {
      if ( WindowsCreateStringReference(
             L"Windows.Internal.StateRepository.ApplicationResourceResolver",
             0x3Cu,
             &hstringHeader,
             &string) < 0 )
        RaiseException(0xC000000D, 1u, 0, 0LL);
      ActivationFactory = RoGetActivationFactory(string, &GUID_84463b2a_c88e_4597_b41f_17d3bf6486e9, &v33);
      if ( ActivationFactory >= 0 )
      {
        WindowsDeleteString(v30);
        v30 = 0LL;
        ActivationFactory = SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName(this, &v30);
        if ( ActivationFactory >= 0 )
        {
          v6 = v35;
          v7 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(*(_QWORD *)v35 + 416LL);
          v8 = v32;
          if ( v32 )
          {
            v32 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          }
          ActivationFactory = v7(v6, 0LL, v30, &v32);
          if ( ActivationFactory >= 0 )
          {
            ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v34 + 304LL))(
                                  v34,
                                  0LL,
                                  v32,
                                  &v37);
            if ( ActivationFactory >= 0 )
            {
              v28 = 0;
              if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v37 + 56LL))(v37, &v28) >= 0 && v28 )
              {
                v9 = 0;
                while ( 1 )
                {
                  v36 = 0LL;
                  v10 = v37;
                  v11 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v37 + 48LL);
                  v12 = v29;
                  if ( v29 )
                  {
                    v29 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
                  }
                  ActivationFactory = v11(v10, v9, &v29);
                  if ( ActivationFactory >= 0 )
                  {
                    v13 = v29;
                    v14 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v29 + 280LL);
                    WindowsDeleteString(v36);
                    v36 = 0LL;
                    ActivationFactory = v14(v13, &v36);
                    if ( ActivationFactory >= 0 )
                      break;
                  }
                  WindowsDeleteString(v36);
                  if ( ++v9 >= v28 )
                    goto LABEL_32;
                }
                WindowsDeleteString(v36);
                v15 = v33;
                v16 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v33 + 48LL);
                v17 = v31;
                if ( v31 )
                {
                  v31 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
                }
                ActivationFactory = v16(v15, v29, &v31);
                if ( ActivationFactory >= 0 )
                {
                  v18 = v31;
                  v19 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v31 + 96LL);
                  WindowsDeleteString(*v4);
                  *v4 = 0LL;
                  ActivationFactory = v19(v18, v4);
                }
              }
              else
              {
                ActivationFactory = -2147418113;
              }
            }
          }
        }
      }
    }
  }
LABEL_32:
  WindowsDeleteString(v30);
  v30 = 0LL;
  v20 = v37;
  if ( v37 )
  {
    v37 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  v21 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  v22 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  v23 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  v24 = v33;
  if ( v33 )
  {
    v33 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  v25 = v34;
  if ( v34 )
  {
    v34 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
  v26 = v35;
  if ( v35 )
  {
    v35 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  if ( ActivationFactory >= 0 )
    goto LABEL_47;
  return (unsigned int)ActivationFactory;
}
