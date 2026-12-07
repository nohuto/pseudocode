/*
 * XREFs of ?QueryValueString@KRegKey@@QEAAJPEB_WAEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 * Callers:
 *     ?ndisPnPAddDevice@@YAJPEAU_DRIVER_OBJECT@@PEAU_DEVICE_OBJECT@@PEAXPEAPEAX@Z
 *     ndisBindBuilderLoadSettings
 * Callees:
 *     ?QueryValueString@KRegKey@@QEAAJPEBU_UNICODE_STRING@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 */

__int64 __fastcall KRegKey::QueryValueString(HANDLE *a1, wchar_t *a2, void **a3)
{
  __int64 v3; // r9
  wchar_t *v4; // rax
  __int64 result; // rax
  UNICODE_STRING v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  if ( !a2 )
  {
    return KRegKey::QueryValueString(a1, &v6, a3);
  }
  v3 = 0x7FFFLL;
  v4 = a2;
  do
  {
    if ( !*v4 )
    {
      break;
    }
    ++v4;
    --v3;
  }
  while ( v3 );
  result = v3 == 0 ? 0xC000000D : 0;
  if ( v3 )
  {
    v6.Buffer = a2;
    v6.Length = 2 * (0x7FFF - v3);
    v6.MaximumLength = v6.Length + 2;
    return KRegKey::QueryValueString(a1, &v6, a3);
  }
  return result;
}
