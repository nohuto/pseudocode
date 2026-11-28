/*
 * XREFs of ?ShouldBlockEnumeration@CPickerController@@UEAAJPEAH@Z @ 0x180323880
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPickerController::ShouldBlockEnumeration(CPickerController *this, int *a2)
{
  __int64 v3; // r11
  __int64 v4; // rdx
  int v5; // eax
  __int64 v6; // rcx
  char v8; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0;
  v3 = *((_QWORD *)this + 51);
  v4 = *((_QWORD *)this + 55);
  if ( v3 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, char *))(*(_QWORD *)v3 + 56LL))(
           *((_QWORD *)this + 51),
           v4,
           0x10000000LL,
           &v8);
  }
  else
  {
    v6 = *((_QWORD *)this + 40);
    if ( !v6 )
      return 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, char *))(*(_QWORD *)v6 + 56LL))(
           v6,
           v4,
           0x10000000LL,
           &v8);
  }
  if ( !v5 )
    *a2 = 1;
  return 0LL;
}
