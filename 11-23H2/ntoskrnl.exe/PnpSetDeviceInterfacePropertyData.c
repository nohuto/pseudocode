/*
 * XREFs of PnpSetDeviceInterfacePropertyData
 * Callers:
 *     IoSetDeviceInterfacePropertyData
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PiPnpRtlSetObjectProperty
 *     PnpUnicodeStringToWstr
 *     PnpUnicodeStringToWstrFree
 *     RtlLCIDToCultureName
 */

__int64 __fastcall PnpSetDeviceInterfacePropertyData(
        __int64 a1,
        __int64 a2,
        LCID a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        const wchar_t *a7)
{
  wchar_t *Buffer; // rsi
  int v11; // ebx
  WCHAR *v13; // [rsp+50h] [rbp-108h] BYREF
  UNICODE_STRING String; // [rsp+58h] [rbp-100h] BYREF
  _BYTE v15[176]; // [rsp+70h] [rbp-E8h] BYREF

  memset(v15, 0, 0xAAuLL);
  *(_QWORD *)&String.Length = 0LL;
  v13 = 0LL;
  if ( !a1 || !*(_QWORD *)(a1 + 8) || !*(_WORD *)a1 )
  {
    return (unsigned int)-1073741811;
  }
  if ( a3 )
  {
    String.MaximumLength = 170;
    String.Buffer = (wchar_t *)v15;
    if ( !RtlLCIDToCultureName(a3, &String) )
    {
      return (unsigned int)-1073741823;
    }
    Buffer = String.Buffer;
  }
  else
  {
    Buffer = 0LL;
  }
  v11 = PnpUnicodeStringToWstr(&v13, 0LL, (unsigned __int16 *)a1);
  if ( v11 >= 0 )
  {
    v11 = PiPnpRtlSetObjectProperty(*(size_t *)&PiPnpRtlCtx, v13, 3u, 0LL, (__int64)Buffer, a2, a5, a7, a6, 0);
  }
  PnpUnicodeStringToWstrFree(v13, a1);
  if ( v11 == -1073741275 )
  {
    return (unsigned int)-1073741772;
  }
  return (unsigned int)v11;
}
