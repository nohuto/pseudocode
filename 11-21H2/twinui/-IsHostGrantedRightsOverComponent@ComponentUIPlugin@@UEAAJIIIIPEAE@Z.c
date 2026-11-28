/*
 * XREFs of ?IsHostGrantedRightsOverComponent@ComponentUIPlugin@@UEAAJIIIIPEAE@Z @ 0x180191D40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ComponentUIPlugin::IsHostGrantedRightsOverComponent(
        ComponentUIPlugin *this,
        __int64 a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int8 *a6)
{
  unsigned __int8 *v6; // rsi
  char v7; // bl
  __int64 result; // rax
  unsigned int v12; // [rsp+40h] [rbp+8h] BYREF

  v6 = a6;
  v7 = 0;
  LODWORD(a6) = 0;
  *v6 = 0;
  while ( (*(int (__fastcall **)(ComponentUIPlugin *, _QWORD, unsigned int *))(*(_QWORD *)this + 88LL))(this, a4, &v12) >= 0
       && (*(int (__fastcall **)(_QWORD, _QWORD, unsigned __int8 **))(**((_QWORD **)this + 18) + 176LL))(
            *((_QWORD *)this + 18),
            a4,
            &a6) >= 0
       && (a5 & (unsigned int)a6) == a5 )
  {
    a4 = v12;
    if ( v12 == a3 )
    {
      v7 = 1;
      break;
    }
  }
  result = 0LL;
  *v6 = v7;
  return result;
}
