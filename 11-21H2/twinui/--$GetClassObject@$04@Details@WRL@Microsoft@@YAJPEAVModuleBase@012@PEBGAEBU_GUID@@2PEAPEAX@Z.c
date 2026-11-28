/*
 * XREFs of ??$GetClassObject@$04@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x1801187CC
 * Callers:
 *     DllGetClassObject @ 0x18003C7D0 (DllGetClassObject.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::GetClassObject<5>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v8; // r14
  __int64 *v9; // rdi
  unsigned __int64 v10; // r8
  __int64 v11; // rax
  _QWORD *v12; // rdx
  __int64 v13; // rcx
  __int64 v15; // [rsp+58h] [rbp+10h] BYREF

  v15 = a2;
  v8 = a5;
  *a5 = 0LL;
  v9 = (__int64 *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1) + 8);
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1);
  if ( (unsigned __int64)v9 >= v10 )
    return 2147746065LL;
  while ( 1 )
  {
    v11 = *v9;
    if ( *v9 )
    {
      v12 = *(_QWORD **)(v11 + 8);
      v13 = *v12 - *a3;
      if ( *v12 == *a3 )
        v13 = v12[1] - a3[1];
      if ( !v13 )
        break;
    }
    if ( (unsigned __int64)++v9 >= v10 )
      return 2147746065LL;
  }
  LODWORD(v15) = 5;
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD *))v11)(&v15, v11, a4, v8);
}
