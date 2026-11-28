/*
 * XREFs of DllGetActivationFactory @ 0x1802522F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800EF79C (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_Uninitialized_copy@PEBV?$function@$$A6AJXZ@std@@V?$allocator@V?$function@$$A6AJXZ@std@@@2@@std@@YAPEAV?$function@$$A6AJXZ@0@QEBV10@0PEAV10@AEAV?$allocator@V?$function@$$A6AJXZ@std@@@0@@Z @ 0x18024D9CC (--$_Uninitialized_copy@PEBV-$function@$$A6AJXZ@std@@V-$allocator@V-$function@$$A6AJXZ@std@@@2@@s.c)
 *     ??0?$function@$$A6AJXZ@std@@QEAA@AEBV01@@Z @ 0x18024DAC0 (--0-$function@$$A6AJXZ@std@@QEAA@AEBV01@@Z.c)
 *     ?_Buy_nonzero@?$vector@V?$function@$$A6AJXZ@std@@V?$allocator@V?$function@$$A6AJXZ@std@@@2@@std@@AEAAX_K@Z @ 0x180251A8C (-_Buy_nonzero@-$vector@V-$function@$$A6AJXZ@std@@V-$allocator@V-$function@$$A6AJXZ@std@@@2@@std@.c)
 *     ?_Tidy@?$vector@V?$function@$$A6AJXZ@std@@V?$allocator@V?$function@$$A6AJXZ@std@@@2@@std@@AEAAXXZ @ 0x180251BB8 (-_Tidy@-$vector@V-$function@$$A6AJXZ@std@@V-$allocator@V-$function@$$A6AJXZ@std@@@2@@std@@AEAAXX.c)
 */

__int64 __fastcall DllGetActivationFactory(__int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 i; // rbx
  __int64 v4; // rsi
  __int64 (__fastcall ***v5)(); // rdx
  __int64 (__fastcall ***v7)(); // rdx
  __int128 v8; // [rsp+28h] [rbp-29h] BYREF
  __int64 v9; // [rsp+38h] [rbp-19h]
  __int64 (__fastcall **v10)(); // [rsp+48h] [rbp-9h] BYREF
  __int128 v11; // [rsp+50h] [rbp-1h]
  __int64 (__fastcall ***v12)(); // [rsp+80h] [rbp+2Fh]
  _QWORD v13[4]; // [rsp+88h] [rbp+37h] BYREF
  __int64 v14; // [rsp+B8h] [rbp+67h] BYREF
  __int64 v15; // [rsp+C0h] [rbp+6Fh] BYREF

  v15 = a2;
  v14 = a1;
  v9 = 0LL;
  *(_QWORD *)&v8 = &v14;
  *((_QWORD *)&v8 + 1) = &v15;
  v10 = off_1806E5190;
  v2 = -2147221231;
  v11 = v8;
  v12 = &v10;
  v8 = 0LL;
  std::vector<std::function<long (void)>>::_Buy_nonzero(&v8, 1uLL);
  *((_QWORD *)&v8 + 1) = std::_Uninitialized_copy<std::function<long (void)> const *,std::allocator<std::function<long (void)>>>(
                           (__int64)&v10,
                           (__int64)v13,
                           v8);
  `eh vector destructor iterator'(
    (char *)&v10,
    64LL,
    1LL,
    (void (*)(void *))std::function<long (void)>::~function<long (void)>);
  v4 = *((_QWORD *)&v8 + 1);
  for ( i = v8; i != v4; i += 64LL )
  {
    std::function<long (void)>::function<long (void)>((__int64)&v10, i);
    if ( !v12 )
    {
      std::_Xbad_function_call();
      __debugbreak();
      JUMPOUT(0x18025246BLL);
    }
    v2 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)()))(*v12)[2])(v12);
    if ( v2 >= 0 )
    {
      if ( v12 )
      {
        v7 = &v10;
        LOBYTE(v7) = v12 != &v10;
        ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v12)[4])(v12, v7);
      }
      break;
    }
    if ( v12 )
    {
      v5 = &v10;
      LOBYTE(v5) = v12 != &v10;
      ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v12)[4])(v12, v5);
    }
  }
  std::vector<std::function<long (void)>>::_Tidy((__int64)&v8);
  return (unsigned int)v2;
}
