/*
 * XREFs of PciConstructMessageString
 * Callers:
 *     PciQueryDeviceText
 * Callees:
 *     RtlStringCbPrintfW
 */

__int64 __fastcall PciConstructMessageString(unsigned int a1, __int64 a2, char **a3)
{
  SIZE_T v4; // rdi
  __int64 v7; // rax
  char *Pool2; // r15
  SIZE_T v10; // r11
  unsigned __int64 v11; // r9
  SIZE_T v12; // rax
  char *v13; // r10
  _WORD *v14; // rdx
  __int64 v15; // r8
  __int16 v16; // cx
  NTSTATUS v17; // esi
  wchar_t *v18; // rbx
  size_t v19; // rdi
  size_t v20; // rdi
  size_t v21; // rax
  wchar_t *v22; // r8
  wchar_t *v23; // rax
  size_t v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r14
  wchar_t v27; // r8
  size_t v29; // rdx

  v4 = PciRegistryPath.Length + 24LL;
  if ( a2 )
  {
    v7 = -1LL;
    while ( *(_WORD *)(a2 + 2 * v7++ + 2) != 0 )
    {
      ;
    }
    v4 += 2 * v7;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v4, 'BicP');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v10 = v4 >> 1;
  if ( (v4 >> 1) - 1 <= 0x7FFFFFFE )
  {
    v11 = ((unsigned __int64)PciRegistryPath.Length >> 1) - v10;
    v12 = v4 >> 1;
    v13 = (char *)((char *)PciRegistryPath.Buffer - Pool2);
    v14 = Pool2;
    v15 = 0LL;
    while ( 1 )
    {
      if ( !(v11 + v12) )
      {
        goto LABEL_13;
      }
      v16 = *(_WORD *)((char *)v14 + (_QWORD)v13);
      if ( !v16 )
      {
        break;
      }
      *v14 = v16;
      ++v15;
      ++v14;
      if ( !--v12 )
      {
        goto LABEL_34;
      }
    }
    if ( v12 )
    {
LABEL_13:
      *v14 = 0;
      v17 = 0;
      goto LABEL_14;
    }
LABEL_34:
    --v15;
    *(v14 - 1) = 0;
    v17 = STATUS_BUFFER_OVERFLOW;
LABEL_14:
    v18 = (wchar_t *)&Pool2[2 * v15];
    v19 = (v4 & 1) + 2 * (v10 - v15);
    if ( v17 < 0 )
    {
      goto LABEL_36;
    }
    v17 = RtlStringCbPrintfW(v18, v19, L",%d", a1);
    if ( v17 < 0 )
    {
      goto LABEL_36;
    }
    if ( !a2 )
    {
LABEL_32:
      *a3 = Pool2;
      return 0LL;
    }
    v20 = v19 >> 1;
    if ( v20 - 1 <= 0x7FFFFFFE )
    {
      v21 = v20;
      v17 = 0;
      v22 = v18;
      while ( *v18 )
      {
        ++v18;
        if ( !--v21 )
        {
          v17 = STATUS_INVALID_PARAMETER;
          v29 = 0LL;
          goto LABEL_23;
        }
      }
      v29 = v20 - v21;
LABEL_23:
      if ( v17 >= 0 )
      {
        v23 = &v22[v29];
        v17 = 0;
        v24 = v20 - v29;
        if ( v20 == v29 )
        {
LABEL_29:
          --v23;
          v17 = STATUS_BUFFER_OVERFLOW;
        }
        else
        {
          v25 = 2147483646LL;
          v26 = a2 - (_QWORD)v23;
          while ( v25 )
          {
            v27 = *(wchar_t *)((char *)v23 + v26);
            if ( !v27 )
            {
              if ( !v24 )
              {
                goto LABEL_29;
              }
              break;
            }
            *v23 = v27;
            --v25;
            ++v23;
            if ( !--v24 )
            {
              goto LABEL_29;
            }
          }
        }
        *v23 = 0;
        if ( v17 >= 0 )
        {
          goto LABEL_32;
        }
      }
      goto LABEL_36;
    }
  }
  v17 = STATUS_INVALID_PARAMETER;
LABEL_36:
  ExFreePoolWithTag(Pool2, 'BicP');
  return (unsigned int)v17;
}
