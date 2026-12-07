/*
 * XREFs of ??R_lambda_fe718337787c493ce2d833414db25eba_@@QEBAJPEBGPEADPEAG_K@Z
 * Callers:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z
 *     _get_errno
 *     _set_errno
 */

__int64 __fastcall _lambda_fe718337787c493ce2d833414db25eba_::operator()(
        __int64 a1,
        const unsigned __int16 *a2,
        va_list a3,
        unsigned __int16 *a4,
        unsigned __int64 a5)
{
  unsigned int v8; // eax
  unsigned int v9; // ebx
  __int64 Value; // [rsp+30h] [rbp+8h] BYREF

  Value = a1;
  set_errno(0);
  v8 = StringCchVPrintfW(a4, a5, a2, a3);
  v9 = -2147024774;
  if ( v8 != -2147024774 )
  {
    return v8;
  }
  LODWORD(Value) = 0;
  get_errno((int *)&Value);
  if ( (_DWORD)Value == 22 )
  {
    return (unsigned int)-2147024809;
  }
  return v9;
}
