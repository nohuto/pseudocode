/*
 * XREFs of ?format_buffer@dtoa_impl@detail@nlohmann@@YAPEADPEADHHHH@Z @ 0x1801CA13C
 * Callers:
 *     ??$to_chars@N@detail@nlohmann@@YAPEADPEADPEBDN@Z @ 0x1801BADB4 (--$to_chars@N@detail@nlohmann@@YAPEADPEADPEBDN@Z.c)
 * Callees:
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     ?append_exponent@dtoa_impl@detail@nlohmann@@YAPEADPEADH@Z @ 0x1801C9190 (-append_exponent@dtoa_impl@detail@nlohmann@@YAPEADPEADH@Z.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

char *__fastcall nlohmann::detail::dtoa_impl::format_buffer(nlohmann::detail::dtoa_impl *this, char *a2, int a3)
{
  int v3; // esi
  __int64 v6; // rdi
  _BYTE *v7; // rbx
  __int64 v8; // rdi
  int v9; // esi
  _BYTE *v10; // rdi
  __int64 v11; // rbx

  v3 = (_DWORD)a2 + a3;
  if ( (int)a2 <= (int)a2 + a3 && v3 <= 15 )
  {
    memset_0((char *)this + (int)a2, 48, v3 - (__int64)(int)a2);
    *(_WORD *)((char *)this + v3) = 12334;
    return (char *)this + v3 + 2;
  }
  if ( v3 <= 0 )
  {
    if ( v3 > -4 )
    {
      v8 = (int)a2;
      v9 = -v3;
      memmove_0((char *)this + v9 + 2, this, (int)a2);
      *(_WORD *)this = 11824;
      memset_0((char *)this + 2, 48, v9);
      return (char *)this + v9 + v8 + 2;
    }
  }
  else if ( v3 <= 15 )
  {
    v6 = (int)a2;
    v7 = (char *)this + v3;
    memmove_0(v7 + 1, v7, (int)a2 - (__int64)v3);
    *v7 = 46;
    return (char *)this + v6 + 1;
  }
  v10 = (char *)this + 1;
  if ( (_DWORD)a2 != 1 )
  {
    v11 = (int)a2;
    memmove_0((char *)this + 2, v10, (int)a2 - 1LL);
    *v10 = 46;
    v10 = (char *)this + v11 + 1;
  }
  *v10 = 101;
  return nlohmann::detail::dtoa_impl::append_exponent(
           (nlohmann::detail::dtoa_impl *)(v10 + 1),
           (char *)(unsigned int)(v3 - 1));
}
