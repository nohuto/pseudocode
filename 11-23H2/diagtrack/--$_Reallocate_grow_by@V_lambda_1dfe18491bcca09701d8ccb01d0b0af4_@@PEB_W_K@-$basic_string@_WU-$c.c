/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@Z @ 0x180036490
 * Callers:
 *     ?Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18002EA2C (-Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?GetAttributeFromCurrentElementImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18007D7E0 (-GetAttributeFromCurrentElementImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_.c)
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1800368D0 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801646E0 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 */

void **__fastcall std::wstring::_Reallocate_grow_by<_lambda_1dfe18491bcca09701d8ccb01d0b0af4_,wchar_t const *,unsigned __int64>(
        void **Src,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4,
        __int64 a5)
{
  void *v5; // r14
  __int64 v6; // rdi
  unsigned __int64 v9; // rbp
  char *v10; // r15
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  size_t v13; // rcx
  char *v14; // rsi
  size_t v15; // r8
  char *v16; // r12
  size_t v17; // r15
  char *v18; // r14
  void *v20; // rdi
  unsigned __int64 v21; // rdx
  void *v22; // rcx
  unsigned __int64 v23; // rdx

  v5 = Src[2];
  v6 = 0x7FFFFFFFFFFFFFFELL;
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v5 < a2 )
    std::_Xlength_error("string too long");
  v9 = (unsigned __int64)Src[3];
  v10 = (char *)v5 + a2;
  v11 = ((unsigned __int64)v5 + a2) | 7;
  if ( v11 > 0x7FFFFFFFFFFFFFFELL )
  {
    v14 = (char *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(-2LL);
    goto LABEL_10;
  }
  v12 = v9 >> 1;
  if ( v9 > 0x7FFFFFFFFFFFFFFELL - (v9 >> 1) )
  {
    v13 = -2LL;
LABEL_18:
    v14 = (char *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v13);
    goto LABEL_10;
  }
  v6 = v12 + v9;
  if ( v11 >= v12 + v9 )
    v6 = v11;
  if ( (unsigned __int64)(v6 + 1) > 0x7FFFFFFFFFFFFFFFLL )
    goto LABEL_21;
  v13 = 2 * (v6 + 1);
  if ( v13 >= 0x1000 )
    goto LABEL_18;
  if ( v13 )
    v14 = (char *)operator new(v13);
  else
    v14 = 0LL;
LABEL_10:
  v15 = 2LL * (_QWORD)v5;
  Src[2] = v10;
  v16 = &v14[2 * (_QWORD)v5];
  Src[3] = (void *)v6;
  v17 = 2 * a5;
  v18 = &v14[2 * ((_QWORD)v5 + a5)];
  if ( v9 >= 8 )
  {
    v20 = *Src;
    memcpy_0(v14, *Src, v15);
    memcpy_0(v16, a4, v17);
    v21 = 2 * v9 + 2;
    *(_WORD *)v18 = 0;
    if ( v21 < 0x1000 )
    {
      operator delete(v20, v21);
      goto LABEL_12;
    }
    v22 = (void *)*((_QWORD *)v20 - 1);
    v23 = 2 * v9 + 41;
    if ( (unsigned __int64)((_BYTE *)v20 - (_BYTE *)v22 - 8) <= 0x1F )
    {
      operator delete(v22, v23);
      goto LABEL_12;
    }
    _o__invalid_parameter_noinfo_noreturn(v22, v23);
    __debugbreak();
LABEL_21:
    std::_Throw_bad_array_new_length();
  }
  memcpy_0(v14, Src, v15);
  memcpy_0(v16, a4, v17);
  *(_WORD *)v18 = 0;
LABEL_12:
  *Src = v14;
  return Src;
}
