/*
 * XREFs of ?ProtectFilesWithFileOperation@EdpHelpers@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEBGK@Z @ 0x18033F87C
 * Callers:
 *     ?v_ProtectFileToIdentity@CFilePickerController@@MEAAJPEAUIShellItem@@PEBG@Z @ 0x180344A20 (-v_ProtectFileToIdentity@CFilePickerController@@MEAAJPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x180340A80 (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetString@PropVariant@wil@@QEAAJPEBG@Z @ 0x180340FE0 (-SetString@PropVariant@wil@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall EdpHelpers::ProtectFilesWithFileOperation(
        HWND this,
        HWND a2,
        struct IShellItemArray *a3,
        const unsigned __int16 *a4)
{
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  HRESULT v8; // eax
  __int64 v9; // rdx
  unsigned int v10; // edx
  const struct _GUID *v11; // r8
  int v12; // eax
  __int64 v13; // rdx
  void *v15; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT propvar; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  void *v19; // [rsp+90h] [rbp+30h] BYREF

  propvar.vt = 0;
  if ( a3 )
    wil::PropVariant::SetString((wil::PropVariant *)&propvar, (const unsigned __int16 *)a3);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v6 = PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, &ppv);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    v8 = PSCreateSimplePropertyChange(
           PKA_SET,
           &PKEY_Security_EncryptionOwners,
           &propvar,
           &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
           &v15);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)ppv + 48LL))(ppv, v15);
      v7 = v8;
      if ( v8 >= 0 )
      {
        v19 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        v12 = SHCreateFileOperation(this, v10, v11, &v19);
        v7 = v12;
        if ( v12 >= 0 )
        {
          v12 = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)v19 + 64LL))(v19, ppv);
          v7 = v12;
          if ( v12 >= 0 )
          {
            v12 = (*(__int64 (__fastcall **)(void *, HWND))(*(_QWORD *)v19 + 88LL))(v19, a2);
            v7 = v12;
            if ( v12 >= 0 )
            {
              v12 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v19 + 168LL))(v19);
              v7 = v12;
              if ( v12 >= 0 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
                v7 = 0;
                goto LABEL_21;
              }
              v13 = 579LL;
            }
            else
            {
              v13 = 578LL;
            }
          }
          else
          {
            v13 = 577LL;
          }
        }
        else
        {
          v13 = 576LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
          (const char *)(unsigned int)v12);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        goto LABEL_8;
      }
      v9 = 573LL;
    }
    else
    {
      v9 = 572LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
      (const char *)(unsigned int)v8);
LABEL_8:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x23A,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
    (const char *)(unsigned int)v6);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  PropVariantClear(&propvar);
  return v7;
}
