/*
 * XREFs of _CmGetInstallerClassMappedPropertyFromRegValue
 * Callers:
 *     _CmGetInstallerClassMappedProperty
 *     _CmGetInstallerClassMappedPropertyKeys
 * Callees:
 *     __security_check_cookie
 *     _CmOpenInstallerClassRegKey
 *     _PnpCtxRegQueryValueIndirect
 *     _PnpOpenPropertiesKey
 *     _RegRtlQueryValue
 *     _wcsicmp
 *     ZwClose
 */

__int64 __fastcall CmGetInstallerClassMappedPropertyFromRegValue(
        __int64 a1,
        const WCHAR *a2,
        void *a3,
        __int64 a4,
        _DWORD *a5,
        unsigned __int64 a6,
        int a7,
        _DWORD *a8)
{
  _BYTE *v9; // r12
  DEVPROPKEY **v12; // rdx
  int v13; // r10d
  int v14; // ebx
  unsigned int v15; // r9d
  DEVPROPKEY *v16; // r8
  DEVPROPKEY **v17; // rsi
  __int64 v18; // rcx
  int v19; // r14d
  int v20; // ecx
  HANDLE v21; // rdx
  __int64 v22; // r8
  int ValueIndirect; // ecx
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  HANDLE v30; // rcx
  const WCHAR *v31; // rdx
  int Value; // eax
  int v33; // eax
  __int64 v34; // rax
  int v35; // edi
  const WCHAR *v36; // r8
  HANDLE v37; // rdx
  int v38; // eax
  int v39; // eax
  __int64 v40; // rax
  HANDLE v41; // rdx
  const WCHAR *v42; // rdi
  int v43; // eax
  __int64 v44; // [rsp+28h] [rbp-61h]
  _BYTE v45[4]; // [rsp+40h] [rbp-49h] BYREF
  __int64 v46; // [rsp+44h] [rbp-45h] BYREF
  int v47; // [rsp+4Ch] [rbp-3Dh] BYREF
  HANDLE v48; // [rsp+50h] [rbp-39h] BYREF
  __int64 v49; // [rsp+58h] [rbp-31h]
  _DWORD *v50; // [rsp+60h] [rbp-29h]
  HANDLE Handle; // [rsp+68h] [rbp-21h] BYREF
  wchar_t Str2[12]; // [rsp+70h] [rbp-19h] BYREF

  v9 = (_BYTE *)a6;
  v49 = a1;
  v50 = a8;
  v12 = &off_140A7C1F0;
  v13 = *(_DWORD *)(a4 + 16);
  v14 = 0;
  v48 = 0LL;
  v15 = 0;
  Handle = 0LL;
  v46 = 0LL;
  v45[0] = 0;
  v47 = 0;
  do
  {
    v16 = *v12;
    v17 = v12;
    if ( v13 == (*v12)->pid )
    {
      v18 = *(_QWORD *)a4 - *(_QWORD *)&v16->fmtid.Data1;
      if ( *(_QWORD *)a4 == *(_QWORD *)&v16->fmtid.Data1 )
      {
        v18 = *(_QWORD *)(a4 + 8) - *(_QWORD *)v16->fmtid.Data4;
      }
      if ( !v18 )
      {
        break;
      }
    }
    ++v15;
    v12 += 4;
    v17 = 0LL;
  }
  while ( v15 < 0xD );
  if ( !v17 )
  {
    return (unsigned int)-1073741802;
  }
  *a5 = 0;
  *a8 = 0;
  if ( a6 )
  {
    v19 = a7;
    v9 = (_BYTE *)(-(__int64)(a7 != 0) & a6);
  }
  else
  {
    v19 = 0;
  }
  if ( !a3 )
  {
    v14 = CmOpenInstallerClassRegKey(v49, a2, (__int64)v16, 0LL, 1, 0, (__int64)&v48, 0LL);
    if ( v14 < 0 )
    {
      goto LABEL_22;
    }
  }
  v20 = *(_DWORD *)(a4 + 16);
  if ( v20 == 7 )
  {
    v25 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_DeviceClass_NoInstallClass.fmtid.Data1;
    if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_DeviceClass_NoInstallClass.fmtid.Data1 )
    {
      v25 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_DeviceClass_NoInstallClass.fmtid.Data4;
    }
    if ( !v25 )
    {
      goto LABEL_50;
    }
  }
  if ( v20 == 8 )
  {
    v26 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_DeviceClass_NoDisplayClass.fmtid.Data1;
    if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_DeviceClass_NoDisplayClass.fmtid.Data1 )
    {
      v26 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_DeviceClass_NoDisplayClass.fmtid.Data4;
    }
    if ( !v26 )
    {
      goto LABEL_50;
    }
  }
  if ( v20 == 9 )
  {
    v27 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_DeviceClass_SilentInstall.fmtid.Data1;
    if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_DeviceClass_SilentInstall.fmtid.Data1 )
    {
      v27 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_DeviceClass_SilentInstall.fmtid.Data4;
    }
    if ( !v27 )
    {
      goto LABEL_50;
    }
  }
  if ( v20 == 10 )
  {
    v28 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_DeviceClass_NoUseClass.fmtid.Data1;
    if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_DeviceClass_NoUseClass.fmtid.Data1 )
    {
      v28 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_DeviceClass_NoUseClass.fmtid.Data4;
    }
    if ( !v28 )
    {
      goto LABEL_50;
    }
  }
  if ( v20 == 15 )
  {
    v29 = *(_QWORD *)a4 - DEVPKEY_DeviceClass_FSFilterClass;
    if ( *(_QWORD *)a4 == DEVPKEY_DeviceClass_FSFilterClass )
    {
      v29 = *(_QWORD *)(a4 + 8) - 0x6633D7A7C96808AFLL;
    }
    if ( v29 )
    {
      goto LABEL_18;
    }
LABEL_50:
    v30 = v48;
    v31 = (const WCHAR *)v17[2];
    LODWORD(v46) = 22;
    if ( a3 )
    {
      v30 = a3;
    }
    Value = RegRtlQueryValue(v30, v31, (_DWORD *)&v46 + 1, Str2, (unsigned int *)&v46);
    if ( Value == -1073741772 || Value == -1073741444 )
    {
LABEL_21:
      v14 = -1073741275;
      goto LABEL_22;
    }
    if ( Value >= 0 )
    {
      *v50 = 1;
      *a5 = *((_DWORD *)v17 + 2);
      if ( v19 )
      {
        Str2[10] = 0;
        v33 = wcsicmp(L"0", Str2);
LABEL_59:
        *v9 = -(v33 != 0);
        goto LABEL_22;
      }
LABEL_58:
      v14 = -1073741789;
      goto LABEL_22;
    }
LABEL_57:
    v14 = Value;
    goto LABEL_22;
  }
  if ( v20 != 2 )
  {
    goto LABEL_18;
  }
  v34 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_DeviceClass_Name.fmtid.Data1;
  if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_DeviceClass_Name.fmtid.Data1 )
  {
    v34 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_DeviceClass_Name.fmtid.Data4;
  }
  if ( v34 )
  {
    v40 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_DeviceClass_DHPRebalanceOptOut.fmtid.Data1;
    if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_DeviceClass_DHPRebalanceOptOut.fmtid.Data1 )
    {
      v40 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_DeviceClass_DHPRebalanceOptOut.fmtid.Data4;
    }
    if ( !v40 )
    {
      v41 = v48;
      v42 = (const WCHAR *)v17[2];
      if ( a3 )
      {
        v41 = a3;
      }
      LODWORD(v46) = 4;
      v43 = PnpOpenPropertiesKey(v49, (__int64)v41, 0LL, 1u, 0, v44, &Handle);
      v14 = v43;
      if ( v43 == -1073741772 )
      {
        goto LABEL_21;
      }
      if ( v43 < 0 )
      {
        goto LABEL_22;
      }
      Value = RegRtlQueryValue(Handle, v42, (_DWORD *)&v46 + 1, &v47, (unsigned int *)&v46);
      if ( Value == -1073741772 || Value == -1073741444 )
      {
        goto LABEL_21;
      }
      if ( Value >= 0 )
      {
        *v50 = 1;
        *a5 = *((_DWORD *)v17 + 2);
        if ( v19 )
        {
          v33 = v47;
          goto LABEL_59;
        }
        goto LABEL_58;
      }
      goto LABEL_57;
    }
LABEL_18:
    v21 = v48;
    v22 = (__int64)v17[2];
    if ( a3 )
    {
      v21 = a3;
    }
    LODWORD(v46) = v19;
    ValueIndirect = PnpCtxRegQueryValueIndirect(
                      v49,
                      (__int64)v21,
                      v22,
                      (__int64)&v46 + 4,
                      (__int64)v9,
                      (__int64)&v46,
                      (__int64)v45);
    if ( ValueIndirect != -1073741772 && ValueIndirect != -1073741444 )
    {
      if ( ValueIndirect && ValueIndirect != -1073741789 )
      {
        v14 = ValueIndirect;
        goto LABEL_22;
      }
      if ( HIDWORD(v46) != *((_DWORD *)v17 + 6) )
      {
        v14 = -1073741811;
        goto LABEL_22;
      }
      goto LABEL_78;
    }
    goto LABEL_21;
  }
  v35 = 0;
  v14 = -1073741275;
  while ( 1 )
  {
    if ( v35 )
    {
      v36 = &word_14088DF10;
    }
    else
    {
      v36 = (const WCHAR *)v17[2];
      if ( !v36 )
      {
        goto LABEL_22;
      }
    }
    v37 = v48;
    LODWORD(v46) = v19;
    if ( a3 )
    {
      v37 = a3;
    }
    v38 = PnpCtxRegQueryValueIndirect(
            v49,
            (__int64)v37,
            (__int64)v36,
            (__int64)&v46 + 4,
            (__int64)v9,
            (__int64)&v46,
            (__int64)v45);
    ValueIndirect = v38;
    if ( v38 != -1073741772 && v38 != -1073741444 )
    {
      break;
    }
    if ( ++v35 >= 2 )
    {
      goto LABEL_22;
    }
  }
  if ( !v38 || v38 == -1073741789 )
  {
    v14 = 0;
    goto LABEL_78;
  }
  v14 = v38;
  if ( v38 >= 0 )
  {
LABEL_78:
    *v50 = v46;
    v39 = *((_DWORD *)v17 + 2);
    *a5 = v39;
    if ( ValueIndirect || !v19 )
    {
      v14 = -1073741789;
    }
    if ( v39 == 18 && v45[0] )
    {
      *a5 = 25;
    }
  }
LABEL_22:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v48 )
  {
    ZwClose(v48);
  }
  return (unsigned int)v14;
}
