/*
 * XREFs of PiDevCfgResolveMultiSzValue
 * Callers:
 *     PiDevCfgCopyDeviceKey
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     memmove
 *     PnpMultiSzContainsString
 *     PnpValidateMultiSzData
 *     PnpValidateRegistryMultiSz
 *     PnpValidateStringData
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeString
 */

__int64 __fastcall PiDevCfgResolveMultiSzValue(
        int a1,
        unsigned int a2,
        _WORD *a3,
        int a4,
        HANDLE KeyHandle,
        const WCHAR *a6,
        unsigned int *a7,
        _QWORD *a8)
{
  size_t v8; // rbx
  _WORD *v10; // r14
  char v12; // al
  NTSTATUS RegistryValue; // eax
  unsigned int v14; // edi
  unsigned int *v15; // r13
  unsigned int v16; // esi
  _WORD *v17; // rax
  _WORD *v18; // r15
  unsigned int v19; // r13d
  int v20; // r12d
  const WCHAR *v21; // rdi
  __int64 v22; // rax
  unsigned int v23; // r12d
  const WCHAR *v25; // r12
  bool v26; // zf
  unsigned int v27; // ebx
  unsigned int v28; // eax
  _WORD *Pool2; // rax
  unsigned int v30; // [rsp+20h] [rbp-30h]
  NTSTATUS v31; // [rsp+24h] [rbp-2Ch]
  PVOID P; // [rsp+28h] [rbp-28h] BYREF
  void *Src[2]; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF

  v8 = a2;
  P = 0LL;
  v10 = a3;
  *a7 = 0;
  DestinationString = 0LL;
  *(_OWORD *)Src = 0LL;
  *a8 = 0LL;
  if ( a1 == 1 || a1 == 2 )
  {
    v12 = PnpValidateStringData((__int64)a3, a2);
  }
  else
  {
    if ( a1 != 7 )
    {
      return (unsigned int)-1073741823;
    }
    v12 = PnpValidateMultiSzData(a3, a2);
  }
  if ( !v12 )
  {
    return (unsigned int)-1073741823;
  }
  RegistryValue = IopGetRegistryValue(KeyHandle, a6, 0, &P);
  v31 = RegistryValue;
  v14 = RegistryValue;
  if ( RegistryValue < 0 )
  {
    if ( RegistryValue != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      goto LABEL_27;
    }
    v14 = 0;
    if ( (a4 & 0x40000) == 0 )
    {
      v16 = 0;
      v18 = 0LL;
      goto LABEL_26;
    }
    v28 = v8 + 2;
    if ( a1 == 7 )
    {
      v28 = v8;
    }
    v16 = v28;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v28, 'cdpP');
    v18 = Pool2;
    if ( !Pool2 )
    {
      v14 = -1073741670;
      goto LABEL_27;
    }
    memmove(Pool2, v10, v8);
    goto LABEL_25;
  }
  v15 = (unsigned int *)P;
  if ( PnpValidateRegistryMultiSz(P) )
  {
    if ( (a4 & 0x40000) != 0 )
    {
      v16 = v15[3];
      Src[0] = (char *)v15 + v15[2];
      if ( !v16 )
      {
        v16 = 2;
      }
      v17 = ExAllocatePool2(POOL_FLAG_PAGED, v16 + (unsigned int)v8, 'cdpP');
      v18 = v17;
      if ( v17 )
      {
        if ( v16 <= 2 )
        {
          v19 = 0;
        }
        else
        {
          memmove(v17, Src[0], v16);
          v19 = v16 - 2;
        }
        v20 = a4 & 0x20000;
        if ( a1 == 7 )
        {
          if ( !v20 )
          {
            if ( !*v10 )
            {
              goto LABEL_24;
            }
            v21 = (const WCHAR *)Src[0];
            do
            {
              v22 = -1LL;
              do
              {
                ++v22;
              }
              while ( v10[v22] );
              v23 = 2 * v22 + 2;
              if ( !PnpMultiSzContainsString(v21, v10) )
              {
                memmove((char *)v18 + v19, v10, v23);
                v19 += v23;
                v16 += v23;
              }
              v10 += (unsigned __int64)v23 >> 1;
            }
            while ( *v10 );
            goto LABEL_23;
          }
          memmove((char *)v18 + v19, v10, v8);
          v16 = v16 + v8 - 2;
        }
        else if ( v20 || v16 == 2 || !PnpMultiSzContainsString((PCWSTR)Src[0], v10) )
        {
          memmove((char *)v18 + v19, v10, v8);
          v16 += v8;
        }
        goto LABEL_24;
      }
    }
    else
    {
      v18 = ExAllocatePool2(POOL_FLAG_PAGED, v15[3], 'cdpP');
      if ( v18 )
      {
        if ( a1 != 7 )
        {
          RtlInitUnicodeString(&DestinationString, v10);
        }
        v25 = (const WCHAR *)((char *)v15 + v15[2]);
        v30 = 0;
        v16 = 2;
        if ( *v25 )
        {
          do
          {
            RtlInitUnicodeString((PUNICODE_STRING)Src, v25);
            if ( a1 == 7 )
            {
              v26 = PnpMultiSzContainsString(v10, (const WCHAR *)Src[1]) == 0LL;
            }
            else
            {
              v26 = RtlEqualUnicodeString(&DestinationString, (PCUNICODE_STRING)Src, 1u) == 0;
            }
            if ( v26 )
            {
              v27 = LOWORD(Src[0]) + 2;
              memmove((char *)v18 + v30, Src[1], v27);
              v30 += v27;
              v16 += v27;
            }
            v25 += ((unsigned __int64)LOWORD(Src[0]) >> 1) + 1;
          }
          while ( *v25 );
LABEL_23:
          v14 = v31;
        }
LABEL_24:
        if ( !v18 )
        {
LABEL_26:
          *a7 = v16;
          *a8 = v18;
LABEL_27:
          v15 = (unsigned int *)P;
          goto LABEL_28;
        }
LABEL_25:
        v18[((unsigned __int64)v16 >> 1) - 1] = 0;
        goto LABEL_26;
      }
    }
    v14 = -1073741670;
  }
  else
  {
    v14 = -1073741823;
  }
LABEL_28:
  if ( v15 )
  {
    ExFreePoolWithTag(v15, 0);
  }
  return v14;
}
