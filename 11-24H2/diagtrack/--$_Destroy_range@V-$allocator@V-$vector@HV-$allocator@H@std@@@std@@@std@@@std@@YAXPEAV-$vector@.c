/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@std@@@std@@YAXPEAV?$vector@HV?$allocator@H@std@@@0@QEAV10@AEAV?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@0@@Z @ 0x1801A2EB0
 * Callers:
 *     ??$_Emplace_reallocate@$$V@?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@AEAAPEAV?$vector@HV?$allocator@H@std@@@1@QEAV21@@Z @ 0x1801A2F40 (--$_Emplace_reallocate@$$V@-$vector@V-$vector@HV-$allocator@H@std@@@std@@V-$allocator@V-$vector@.c)
 *     ??$_Uninitialized_move@PEAV?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@YAPEAV?$vector@HV?$allocator@H@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@0@@Z @ 0x1801A42D0 (--$_Uninitialized_move@PEAV-$vector@HV-$allocator@H@std@@@std@@V-$allocator@V-$vector@HV-$alloca.c)
 *     ??1?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801A4530 (--1-$vector@V-$vector@HV-$allocator@H@std@@@std@@V-$allocator@V-$vector@HV-$allocator@H@std@@@st.c)
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x1801A6090 (-Flatten@Prog@re2@@QEAAXXZ.c)
 *     _std::vector_std::vector_int_std::allocator_int____std::allocator_std::vector_int_std::allocator_int_______::_Emplace_reallocate___::_1_::catch$0 @ 0x180364460 (_std--vector_std--vector_int_std--allocator_int____std--allocator_std--vector_int_std--allocator.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Destroy_range<std::allocator<std::vector<int>>>(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  char *v4; // rcx
  const struct std::nothrow_t *v5; // rdx
  char *v6; // r8
  char *v7; // rcx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      v4 = *(char **)v3;
      if ( *(_QWORD *)v3 )
      {
        v5 = (const struct std::nothrow_t *)((*(_QWORD *)(v3 + 16) - (_QWORD)v4) & 0xFFFFFFFFFFFFFFFCuLL);
        if ( (unsigned __int64)v5 >= 0x1000 )
        {
          v6 = (char *)*((_QWORD *)v4 - 1);
          v5 = (const struct std::nothrow_t *)((char *)v5 + 39);
          v7 = (char *)(v4 - v6);
          if ( (unsigned __int64)(v7 - 8) > 0x1F )
          {
            _o__invalid_parameter_noinfo_noreturn(v7, v5);
            JUMPOUT(0x1801A2F33LL);
          }
          v4 = v6;
        }
        operator delete(v4, v5);
        *(_QWORD *)v3 = 0LL;
        *(_QWORD *)(v3 + 8) = 0LL;
        *(_QWORD *)(v3 + 16) = 0LL;
      }
      v3 += 24LL;
    }
    while ( v3 != a2 );
  }
}
