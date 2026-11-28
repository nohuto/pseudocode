/*
 * XREFs of PciConstructMessageString @ 0x1C004B6A0
 * Callers:
 *     PciQueryDeviceText @ 0x1C004B44C (PciQueryDeviceText.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C0002590 (RtlStringCbPrintfW.c)
 *     RtlStringCbCopyNExW @ 0x1C0002610 (RtlStringCbCopyNExW.c)
 */

__int64 __fastcall PciConstructMessageString(unsigned int a1, __int64 a2, wchar_t **a3)
{
  size_t v3; // rdi
  __int64 v7; // rax
  wchar_t *Pool2; // rax
  wchar_t *v10; // rbp
  NTSTATUS v11; // esi
  size_t v12; // rdi
  __int64 v13; // r9
  NTSTRSAFE_PWSTR v14; // r14
  size_t v15; // rdi
  size_t v16; // rcx
  NTSTRSAFE_PWSTR v17; // rax
  wchar_t *v18; // rax
  size_t v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rbx
  wchar_t v22; // r8
  size_t v24; // rdx
  ULONG v25; // [rsp+30h] [rbp-38h]
  size_t cbDest; // [rsp+78h] [rbp+10h] BYREF
  NTSTRSAFE_PWSTR pszDest; // [rsp+88h] [rbp+20h] BYREF

  v3 = PciRegistryPath.Length + 24LL;
  pszDest = 0LL;
  cbDest = v3;
  if ( a2 )
  {
    v7 = -1LL;
    while ( *(_WORD *)(a2 + 2 * v7++ + 2) != 0 )
      ;
    v3 += 2 * v7;
    cbDest = v3;
  }
  Pool2 = (wchar_t *)ExAllocatePool2(256LL, v3, 1114202960LL);
  v10 = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  v11 = RtlStringCbCopyNExW(Pool2, v3, PciRegistryPath.Buffer, PciRegistryPath.Length, &pszDest, &cbDest, v25);
  if ( v11 < 0 )
    goto LABEL_28;
  v12 = cbDest;
  v13 = a1;
  v14 = pszDest;
  v11 = RtlStringCbPrintfW(pszDest, cbDest, L",%d", v13);
  if ( v11 < 0 )
    goto LABEL_28;
  if ( a2 )
  {
    v15 = v12 >> 1;
    if ( v15 - 1 > 0x7FFFFFFE )
    {
      v11 = -1073741811;
    }
    else
    {
      v16 = v15;
      v17 = v14;
      v11 = 0;
      while ( *v17 )
      {
        ++v17;
        if ( !--v16 )
        {
          v11 = -1073741811;
          v24 = 0LL;
          goto LABEL_15;
        }
      }
      v24 = v15 - v16;
LABEL_15:
      if ( v11 >= 0 )
      {
        v18 = &v14[v24];
        v11 = 0;
        v19 = v15 - v24;
        if ( v15 == v24 )
        {
LABEL_21:
          --v18;
          v11 = -2147483643;
        }
        else
        {
          v20 = 2147483646LL;
          v21 = a2 - (_QWORD)v18;
          while ( v20 )
          {
            v22 = *(wchar_t *)((char *)v18 + v21);
            if ( !v22 )
            {
              if ( !v19 )
                goto LABEL_21;
              break;
            }
            *v18 = v22;
            --v20;
            ++v18;
            if ( !--v19 )
              goto LABEL_21;
          }
        }
        *v18 = 0;
        if ( v11 >= 0 )
          goto LABEL_24;
      }
    }
LABEL_28:
    ExFreePoolWithTag(v10, 0x42696350u);
    return (unsigned int)v11;
  }
LABEL_24:
  *a3 = v10;
  return 0LL;
}
