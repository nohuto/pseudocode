/*
 * XREFs of _CmCreateOrdinalInstanceKey
 * Callers:
 *     _CmGetDeviceSoftwareKey
 * Callees:
 *     _PnpCtxRegCreateKey
 *     _ultow_s
 *     swprintf_s
 *     wcstoul
 *     ZwClose
 */

__int64 __fastcall CmCreateOrdinalInstanceKey(__int64 a1, __int64 a2, wchar_t *a3, __int64 a4, __int64 a5, HANDLE *a6)
{
  unsigned int v6; // ebx
  unsigned int v10; // ebp
  unsigned int v11; // r15d
  unsigned int i; // edi
  wchar_t v13; // ax
  int v14; // esi
  wchar_t *v15; // rdx
  bool v16; // zf
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // eax
  __int64 v24; // rdx
  int v25; // eax
  HANDLE Handle; // [rsp+40h] [rbp-38h] BYREF
  ULONG v27; // [rsp+98h] [rbp+20h] BYREF

  v6 = 0;
  v27 = 0;
  Handle = 0LL;
  v10 = wcstoul(L"999A", 0LL, 36);
  v11 = wcstoul(L"ZZZZ", 0LL, 36);
  if ( v10 - 1 > 0xFFFFFFFD || v11 - 1 > 0xFFFFFFFD )
  {
    return (unsigned int)-1073741595;
  }
  else
  {
    for ( i = 0; ; i = v10 )
    {
LABEL_4:
      if ( i <= 0x270F )
      {
        if ( swprintf_s(a3, 5uLL, L"%04u", i) < 0 )
        {
          return (unsigned int)-1073741595;
        }
        goto LABEL_6;
      }
      if ( i >= v10 )
      {
        break;
      }
    }
    if ( i > v11 )
    {
      return (unsigned int)-2147483622;
    }
    if ( ultow_s(i, a3, 5uLL, 36) )
    {
      return (unsigned int)-1073741595;
    }
LABEL_6:
    v13 = *a3;
    v14 = 1;
    v15 = a3;
    while ( v13 )
    {
      if ( v13 > 0x61u )
      {
        v17 = v13 - 101;
        v16 = v13 == 101;
      }
      else
      {
        if ( v13 == 97 || v13 == 65 )
        {
LABEL_34:
          v24 = v15 - a3;
          v25 = 3 - v24;
          if ( (_DWORD)v24 != 3 )
          {
            do
            {
              v14 *= 36;
              --v25;
            }
            while ( v25 );
          }
          goto LABEL_23;
        }
        v17 = v13 - 69;
        v16 = v13 == 69;
      }
      if ( v16 )
      {
        goto LABEL_34;
      }
      v18 = v17 - 4;
      if ( !v18 )
      {
        goto LABEL_34;
      }
      v19 = v18 - 6;
      if ( !v19 )
      {
        goto LABEL_34;
      }
      v20 = v19 - 6;
      if ( !v20 )
      {
        goto LABEL_34;
      }
      v21 = v20 - 1;
      if ( !v21 || v21 == 3 )
      {
        goto LABEL_34;
      }
      v13 = *++v15;
    }
    v22 = PnpCtxRegCreateKey(a1, a2, a3, 0, 1u, 0LL, &Handle, &v27);
    if ( v22 == -1073741444 )
    {
      return (unsigned int)-1073741595;
    }
    if ( v22 < 0 )
    {
      return (unsigned int)v22;
    }
    else
    {
      if ( v27 != 1 )
      {
        ZwClose(Handle);
        Handle = 0LL;
LABEL_23:
        i += v14;
        goto LABEL_4;
      }
      *a6 = Handle;
    }
  }
  return v6;
}
