/*
 * XREFs of ?Init@CCicCategory@@QEAAXPEAGAEBU_GUID@@@Z
 * Callers:
 *     ?EnsureCicCategory@@YAPEAVCCicCategory@@PEAGAEBU_GUID@@@Z
 * Callees:
 *     ??0CInputDllEnumRegBase@@QEAA@PEAUHKEY__@@PEBG@Z
 *     ?Append@CVoidStructArray@@QEAAPEAXH@Z
 *     ?Close@CInputDllRegKey@@QEAAJXZ
 *     ?IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z
 *     ?Next@CInputDllEnumRegKey@@QEAAJPEAGK@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringToCLSID@@YAHPEBGPEAU_GUID@@@Z
 *     __security_check_cookie
 */

void __fastcall CCicCategory::Init(CCicCategory *this, unsigned __int16 *a2, const struct _GUID *a3)
{
  LSTATUS i; // eax
  const unsigned __int16 *v6; // r8
  char IsTsf3OverrideEnabled; // di
  __int64 v8; // rax
  __int64 v9; // rax
  GUID v10; // xmm6
  _OWORD *v11; // rax
  _QWORD v12[3]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v13[3]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v14[2]; // [rsp+58h] [rbp-B0h] BYREF
  GUID v15; // [rsp+70h] [rbp-98h] BYREF
  size_t v16[64]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 v17[256]; // [rsp+288h] [rbp+180h] BYREF
  unsigned __int16 v18[256]; // [rsp+488h] [rbp+380h] BYREF
  unsigned __int16 v19[256]; // [rsp+688h] [rbp+580h] BYREF
  unsigned __int16 v20[256]; // [rsp+888h] [rbp+780h] BYREF

  StringCchCopyW(v18, 0x100uLL, (size_t *)L"Software");
  StringCchCatW(v18, 256LL, L"\\Microsoft\\CTF\\TIP");
  CInputDllEnumRegBase::CInputDllEnumRegBase((CInputDllEnumRegBase *)v13, HKEY_LOCAL_MACHINE, v18);
  v13[0] = &CInputDllEnumRegBase::`vftable';
  for ( i = CInputDllEnumRegKey::Next((CInputDllEnumRegKey *)v13, (unsigned __int16 *)v16, 0x100u);
        !i;
        i = CInputDllEnumRegKey::Next((CInputDllEnumRegKey *)v13, (unsigned __int16 *)v16, 0x100u) )
  {
    v15 = 0LL;
    StringToCLSID((const unsigned __int16 *)v16, &v15);
    IsTsf3OverrideEnabled = Tsf3OverrideUtil::IsTsf3OverrideEnabled((DWORD *)v16, 0LL, v6);
    StringCchCopyW(v19, 0x100uLL, v16);
    StringCchCatW(v19, 256LL, L"\\Category\\Category");
    CInputDllEnumRegBase::CInputDllEnumRegBase((CInputDllEnumRegBase *)v12, (HKEY)v13[1], v19);
    v12[0] = &CInputDllEnumRegBase::`vftable';
    while ( !CInputDllEnumRegKey::Next((CInputDllEnumRegKey *)v12, v17, 0x100u) )
    {
      v15 = 0LL;
      StringToCLSID(v17, &v15);
      v8 = *(_QWORD *)&v15.Data1 - *(_QWORD *)&a3->Data1;
      if ( *(_QWORD *)&v15.Data1 == *(_QWORD *)&a3->Data1 )
      {
        v8 = *(_QWORD *)v15.Data4 - *(_QWORD *)a3->Data4;
      }
      if ( !v8 )
      {
        CInputDllEnumRegBase::CInputDllEnumRegBase((CInputDllEnumRegBase *)v14, (HKEY)v12[1], v17);
        v14[0] = &CInputDllEnumRegBase::`vftable';
        while ( !CInputDllEnumRegKey::Next((CInputDllEnumRegKey *)v14, v20, 0x100u) )
        {
          v15 = 0LL;
          StringToCLSID(v20, &v15);
          if ( !IsTsf3OverrideEnabled )
          {
            goto LABEL_12;
          }
          v9 = *(_QWORD *)&v15.Data1 - *(_QWORD *)&GUID_TFCAT_TIPCAP_DUALMODE.Data1;
          if ( *(_QWORD *)&v15.Data1 == *(_QWORD *)&GUID_TFCAT_TIPCAP_DUALMODE.Data1 )
          {
            v9 = *(_QWORD *)v15.Data4 - *(_QWORD *)GUID_TFCAT_TIPCAP_DUALMODE.Data4;
          }
          if ( v9 )
          {
LABEL_12:
            v10 = v15;
          }
          else
          {
            v10 = GUID_TFCAT_TIPCAP_TSF3;
          }
          v11 = CVoidStructArray::Append(this);
          if ( v11 )
          {
            *v11 = v10;
          }
        }
        v14[0] = &CInputDllEnumRegBase::`vftable';
        CInputDllRegKey::Close((CInputDllRegKey *)v14);
      }
    }
    v12[0] = &CInputDllEnumRegBase::`vftable';
    CInputDllRegKey::Close((CInputDllRegKey *)v12);
  }
  v13[0] = &CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Close((CInputDllRegKey *)v13);
}
