/*
 * XREFs of ?push_back@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_N_W@Z @ 0x1802C0E70
 * Callers:
 *     ?UtilGetSystemDirectory2@@YAJAEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@G_N@Z @ 0x18013D384 (-UtilGetSystemDirectory2@@YAJAEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@.c)
 * Callees:
 *     ?_GrowTo@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAA_N_K@Z @ 0x1802C0C24 (-_GrowTo@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@AEAA_N_K@Z.c)
 *     ?capacity@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEBA_KXZ @ 0x1802C0E20 (-capacity@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEBA_KXZ.c)
 */

char __fastcall utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::push_back(_QWORD *a1)
{
  char **v1; // rax
  bool v2; // zf
  char v4; // di
  char *v5; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdx

  v1 = (char **)(a1 + 2);
  v2 = *a1 == (_QWORD)(a1 + 2);
  v4 = 0;
  v5 = (char *)a1 + 30;
  if ( !v2 )
    v5 = *v1;
  if ( (char *)a1[1] != v5 )
    goto LABEL_8;
  v6 = 2 * utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::capacity(a1) + 1;
  if ( v6 > 0x3FFFFFFFFFFFFFF7LL )
    v6 = 0x3FFFFFFFFFFFFFF7LL;
  if ( v7 < v6 && utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_GrowTo((__int64)a1, v6) )
  {
LABEL_8:
    v4 = 1;
    *(_WORD *)a1[1] = 92;
    a1[1] += 2LL;
    *(_WORD *)a1[1] = 0;
  }
  return v4;
}
