/*
 * XREFs of PiGetDeviceRegProperty
 * Callers:
 *     IoGetDeviceProperty
 *     IopPnPDispatch
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset
 *     PnpFindAlternateStringData
 *     RtlFormatMessageEx
 *     wcschr
 *     wcsstr
 */

__int64 __fastcall PiGetDeviceRegProperty(
        const wchar_t *a1,
        __int64 a2,
        int a3,
        int a4,
        WCHAR *Src,
        PULONG ReturnLength)
{
  size_t v8; // r13
  int DeviceRegProp; // eax
  unsigned int v10; // ebx
  wchar_t *Pool2; // rax
  wchar_t *v13; // rsi
  wchar_t *v14; // r12
  int AlternateStringData; // eax
  size_t v16; // r15
  char v17; // cl
  wchar_t *v18; // rax
  int v19; // eax
  __int64 v20; // rcx
  va_list v21; // r13
  const wchar_t *v22; // rcx
  unsigned int i; // r13d
  va_list v24; // rax
  __int64 v25; // rcx
  wchar_t *v26; // rax
  SIZE_T NumberOfBytes; // [rsp+54h] [rbp-ACh] BYREF
  size_t Size; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t *Str; // [rsp+68h] [rbp-98h] BYREF
  PWSTR Buffer; // [rsp+70h] [rbp-90h]
  va_list Arguments[20]; // [rsp+80h] [rbp-80h] BYREF

  LODWORD(Size) = a4;
  v8 = 0LL;
  NumberOfBytes = *ReturnLength;
  Buffer = Src;
  DeviceRegProp = CmGetDeviceRegProp(
                    *(size_t *)&PiPnpRtlCtx,
                    a1,
                    0LL,
                    a4,
                    (char *)&NumberOfBytes + 4,
                    Src,
                    &NumberOfBytes,
                    0);
  v10 = DeviceRegProp;
  if ( a3 == 1 )
  {
    if ( DeviceRegProp < 0 )
    {
      if ( DeviceRegProp != -1073741789 )
      {
        return v10;
      }
    }
    else if ( HIDWORD(NumberOfBytes) != 1 )
    {
      return (unsigned int)-1073741584;
    }
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'oipP');
    v13 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    if ( v10 != -1073741789 )
    {
      memmove(Pool2, Src, (unsigned int)NumberOfBytes);
      goto LABEL_13;
    }
    v19 = CmGetDeviceRegProp(
            *(size_t *)&PiPnpRtlCtx,
            a1,
            0LL,
            Size,
            (char *)&NumberOfBytes + 4,
            Pool2,
            &NumberOfBytes,
            0);
    v10 = v19;
    if ( v19 < 0 )
    {
      if ( v19 == -1073741789 )
      {
        *ReturnLength = NumberOfBytes;
      }
    }
    else
    {
      if ( HIDWORD(NumberOfBytes) == 1 )
      {
LABEL_13:
        LODWORD(Size) = NumberOfBytes;
        Str = v13;
        v14 = v13;
        AlternateStringData = PnpFindAlternateStringData(v13, NumberOfBytes, &Str, &Size);
        v16 = (unsigned int)Size;
        if ( AlternateStringData
          && (v14 = Str, v18 = wcsstr(Str, L";("), (v8 = (size_t)v18) != 0)
          && (v20 = ((unsigned int)v16 >> 1) - 2, v14[v20] == 41) )
        {
          *v18 = 0;
          v21 = (va_list)(v18 + 2);
          v14[v20] = 0;
          Size = (size_t)(v18 + 2);
          memset(&Arguments[1], 0, 0x98uLL);
          v22 = (const wchar_t *)Size;
          Arguments[0] = v21;
          for ( i = 1; ; ++i )
          {
            v26 = wcschr(v22, 0x2Cu);
            if ( !v26 )
            {
              v8 = Size;
              goto LABEL_14;
            }
            *v26 = 0;
            v24 = (va_list)(v26 + 1);
            if ( i >= 0x13 )
            {
              break;
            }
            v25 = i;
            Arguments[v25] = v24;
            v22 = (const wchar_t *)v24;
          }
          v8 = Size;
          v17 = 1;
        }
        else
        {
LABEL_14:
          v17 = 0;
        }
        if ( *ReturnLength < (unsigned int)v16 )
        {
          v10 = -1073741789;
        }
        else if ( v8 )
        {
          if ( v17 )
          {
            v10 = -1073741619;
          }
          else
          {
            v10 = RtlFormatMessageEx(v14, 0, 0, 0, 1u, Arguments, Buffer, *ReturnLength, ReturnLength, 0LL);
          }
        }
        else
        {
          memmove(Buffer, Str, v16);
        }
        *ReturnLength = v16;
        goto LABEL_19;
      }
      v10 = -1073741584;
    }
LABEL_19:
    ExFreePoolWithTag(v13, 0);
    return v10;
  }
  if ( DeviceRegProp < 0 )
  {
    if ( DeviceRegProp != -1073741789 )
    {
      return v10;
    }
    goto LABEL_6;
  }
  if ( HIDWORD(NumberOfBytes) != a3 )
  {
    return (unsigned int)-1073741584;
  }
LABEL_6:
  *ReturnLength = NumberOfBytes;
  return v10;
}
