/*
 * XREFs of ?_FindNextIndex@@YAXHPEAUIMultipleValues@@0PEAH@Z @ 0x18041F8A0
 * Callers:
 *     ?_InsertValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@H@Z @ 0x180420E6C (-_InsertValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall _FindNextIndex(
        unsigned int a1,
        struct IMultipleValues *a2,
        struct IMultipleValues *a3,
        unsigned int *a4)
{
  int v8; // esi
  __int64 v9; // rax
  int v10; // ebx
  _BYTE v11[8]; // [rsp+20h] [rbp-68h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-60h] BYREF

  v8 = 0;
  do
  {
    if ( v8 )
      break;
    v9 = *(_QWORD *)a2;
    memset(&pvar, 0, sizeof(pvar));
    if ( (*(int (__fastcall **)(struct IMultipleValues *, _QWORD, PROPVARIANT *))(v9 + 88))(a2, a1, &pvar) < 0 )
      break;
    v10 = (*(__int64 (__fastcall **)(struct IMultipleValues *, PROPVARIANT *, _BYTE *))(*(_QWORD *)a3 + 56LL))(
            a3,
            &pvar,
            v11);
    LOBYTE(v8) = v10 == 0;
    ++a1;
    PropVariantClear(&pvar);
  }
  while ( v10 >= 0 );
  *a4 = a1;
}
