/*
 * XREFs of ?_InitializeContactDisplayName@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact2@345@@Z @ 0x1801EEEB8
 * Callers:
 *     ?_InitializeContactInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact@345@PEAUIContactsListManager@2345@@Z @ 0x1801EF280 (-_InitializeContactInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_InitializeContactDisplayNameFromJobInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact2@345@@Z @ 0x1801EF1F8 (-_InitializeContactDisplayNameFromJobInfo@ContactDisplayInformation@Internal@Contacts@Applicatio.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeContactDisplayName(
        HSTRING *this,
        __int64 (__fastcall ***a2)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *))
{
  __int64 (__fastcall **v2)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v5)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *); // rbx
  int v6; // esi
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, HSTRING *); // rdi
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, HSTRING *); // rdi
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, HSTRING *); // rdi
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, HSTRING *); // rdi
  __int64 (__fastcall **v15)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v16)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *); // rbx
  HSTRING v17; // rdi
  HSTRING v18; // rbx
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, HSTRING *); // rsi
  int v21; // eax
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, HSTRING *); // rdi
  HSTRING v24; // rcx
  HSTRING v25; // rcx
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, HSTRING *); // rsi
  HSTRING v29; // [rsp+20h] [rbp-20h] BYREF
  HSTRING v30; // [rsp+28h] [rbp-18h] BYREF
  HSTRING string[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v32; // [rsp+88h] [rbp+48h] BYREF
  __int64 v33; // [rsp+90h] [rbp+50h] BYREF
  HSTRING v34; // [rsp+98h] [rbp+58h] BYREF

  v2 = *a2;
  v32 = 0LL;
  v5 = *v2;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
  v6 = v5((struct Windows::ApplicationModel::Contacts::IContact2 *)a2, &GUID_f404e97b_9034_453c_8ebf_140a38c86f1d, &v32);
  if ( v6 >= 0 )
  {
    v7 = v32;
    v8 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v32 + 48LL);
    WindowsDeleteString(0LL);
    v29 = 0LL;
    v6 = v8(v7, &v29);
    if ( v6 < 0 )
    {
LABEL_31:
      WindowsDeleteString(v29);
      goto LABEL_32;
    }
    v9 = v32;
    v10 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v32 + 64LL);
    WindowsDeleteString(0LL);
    v34 = 0LL;
    v6 = v10(v9, &v34);
    if ( v6 < 0 )
    {
LABEL_30:
      WindowsDeleteString(v34);
      goto LABEL_31;
    }
    v11 = v32;
    v12 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v32 + 96LL);
    WindowsDeleteString(0LL);
    v30 = 0LL;
    v6 = v12(v11, &v30);
    if ( v6 < 0 )
    {
LABEL_29:
      WindowsDeleteString(v30);
      goto LABEL_30;
    }
    v13 = v32;
    v14 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v32 + 112LL);
    WindowsDeleteString(0LL);
    string[0] = 0LL;
    v6 = v14(v13, string);
    if ( v6 < 0 )
    {
LABEL_28:
      WindowsDeleteString(string[0]);
      goto LABEL_29;
    }
    v15 = *a2;
    v33 = 0LL;
    v16 = *v15;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
    v6 = v16(
           (struct Windows::ApplicationModel::Contacts::IContact2 *)a2,
           &GUID_811233d1_3151_4e14_83da_ad47404c0b41,
           &v33);
    if ( v6 < 0 )
    {
LABEL_27:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
      goto LABEL_28;
    }
    v17 = v29;
    v18 = v34;
    if ( v29 && v34 )
    {
      v19 = v33;
      v20 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v33 + 72LL);
      WindowsDeleteString(this[6]);
      this[6] = 0LL;
      v21 = v20(v19, this + 6);
      goto LABEL_26;
    }
    if ( string[0] )
    {
      if ( v30 )
      {
        if ( !v29 )
        {
          if ( !v34 )
          {
            v22 = v33;
            v23 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v33 + 80LL);
            WindowsDeleteString(this[6]);
            this[6] = 0LL;
            v21 = v23(v22, this + 6);
LABEL_26:
            v6 = v21;
            goto LABEL_27;
          }
          goto LABEL_22;
        }
LABEL_24:
        v25 = this[6];
        v29 = 0LL;
        WindowsDeleteString(v25);
        this[6] = v17;
        goto LABEL_27;
      }
    }
    else if ( v30 )
    {
      if ( v29 )
        goto LABEL_24;
      goto LABEL_25;
    }
    if ( !string[0] )
    {
      if ( !v29 )
      {
        if ( !v34 )
        {
          v21 = Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeContactDisplayNameFromJobInfo(
                  (Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *)this,
                  (struct Windows::ApplicationModel::Contacts::IContact2 *)a2);
          goto LABEL_26;
        }
        goto LABEL_22;
      }
      goto LABEL_24;
    }
    if ( v34 )
    {
LABEL_22:
      v24 = this[6];
      v34 = 0LL;
      WindowsDeleteString(v24);
      this[6] = v18;
      goto LABEL_27;
    }
LABEL_25:
    v26 = v33;
    v27 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v33 + 80LL);
    WindowsDeleteString(this[6]);
    this[6] = 0LL;
    v21 = v27(v26, this + 6);
    goto LABEL_26;
  }
LABEL_32:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
  return (unsigned int)v6;
}
