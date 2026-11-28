/*
 * XREFs of ?Initialize@CByValueOperationInterrupt@@IEAAJPEAUIOperationInterrupt@@@Z @ 0x1804E6894
 * Callers:
 *     ?RuntimeClassInitialize@CByValueConfirmationInterrupt@@QEAAJPEAUIConfirmationInterrupt@@@Z @ 0x1804E7448 (-RuntimeClassInitialize@CByValueConfirmationInterrupt@@QEAAJPEAUIConfirmationInterrupt@@@Z.c)
 *     ?RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QEAAJPEAUIConflictInterrupt@@@Z @ 0x1804E754C (-RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QEAAJPEAUIConflictInterrupt@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x1801A2B80 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 */

HRESULT __fastcall CByValueOperationInterrupt::Initialize(
        CByValueOperationInterrupt *this,
        struct IOperationInterrupt *a2)
{
  HRESULT result; // eax
  __int64 (__fastcall *v5)(struct IOperationInterrupt *, char *); // rdi
  __int64 (__fastcall *v6)(struct IOperationInterrupt *, char *); // rbx
  WCHAR psz[264]; // [rsp+20h] [rbp-238h] BYREF

  result = (*(__int64 (__fastcall **)(struct IOperationInterrupt *, char *))(*(_QWORD *)a2 + 24LL))(
             a2,
             (char *)this + 72);
  if ( result >= 0 )
  {
    v5 = *(__int64 (__fastcall **)(struct IOperationInterrupt *, char *))(*(_QWORD *)a2 + 32LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
    *((_QWORD *)this + 7) = -1LL;
    *((_QWORD *)this + 8) = -1LL;
    result = v5(a2, (char *)this + 48);
    if ( result >= 0 )
    {
      v6 = *(__int64 (__fastcall **)(struct IOperationInterrupt *, char *))(*(_QWORD *)a2 + 40LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 80);
      *((_QWORD *)this + 11) = -1LL;
      *((_QWORD *)this + 12) = -1LL;
      result = v6(a2, (char *)this + 80);
      if ( result < 0 )
      {
        result = _FormatMessageFromId(0x8185u, psz, 0x104u, 1LL);
        if ( result >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 80);
          *((_QWORD *)this + 11) = -1LL;
          *((_QWORD *)this + 12) = -1LL;
          return SHStrDupW(psz, (LPWSTR *)this + 10);
        }
      }
    }
  }
  return result;
}
