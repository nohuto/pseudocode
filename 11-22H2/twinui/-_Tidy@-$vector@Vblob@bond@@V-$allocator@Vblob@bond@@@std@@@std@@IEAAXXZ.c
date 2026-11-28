/*
 * XREFs of ?_Tidy@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@IEAAXXZ @ 0x1803E88D4
 * Callers:
 *     ??$marshal@V?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@@Z @ 0x1803E60F8 (--$marshal@V-$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@cloud_s.c)
 *     ??1?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAA@XZ @ 0x1803E704C (--1-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<bond::blob>::_Tidy(void **a1)
{
  char *v2; // rdi
  char *v3; // rbp
  volatile signed __int32 *v4; // rsi

  v2 = (char *)*a1;
  if ( *a1 )
  {
    v3 = (char *)a1[1];
    while ( v2 != v3 )
    {
      v4 = (volatile signed __int32 *)*((_QWORD *)v2 + 1);
      if ( v4 && _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
        if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      }
      v2 += 32;
    }
    operator delete(*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
