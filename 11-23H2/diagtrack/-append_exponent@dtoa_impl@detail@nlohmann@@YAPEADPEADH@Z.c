/*
 * XREFs of ?append_exponent@dtoa_impl@detail@nlohmann@@YAPEADPEADH@Z @ 0x1801C81A0
 * Callers:
 *     ?format_buffer@dtoa_impl@detail@nlohmann@@YAPEADPEADHHHH@Z @ 0x1801C914C (-format_buffer@dtoa_impl@detail@nlohmann@@YAPEADPEADHHHH@Z.c)
 * Callees:
 *     <none>
 */

char *__fastcall nlohmann::detail::dtoa_impl::append_exponent(nlohmann::detail::dtoa_impl *this, char *a2)
{
  unsigned int v2; // r10d
  char v3; // r8
  char *v4; // r8
  char *result; // rax

  v2 = abs32((int)a2);
  v3 = 45;
  if ( (int)a2 >= 0 )
    v3 = 43;
  *(_BYTE *)this = v3;
  if ( v2 >= 0xA )
  {
    if ( v2 >= 0x64 )
    {
      v4 = (char *)this + 3;
      *((_BYTE *)this + 1) = v2 / 0x64 + 48;
      v2 %= 0x64u;
      *((_BYTE *)this + 3) = v2 % 0xA + 48;
      LOBYTE(v2) = v2 / 0xA;
    }
    else
    {
      v4 = (char *)this + 2;
      *((_BYTE *)this + 1) = v2 / 0xA + 48;
      LOBYTE(v2) = v2 % 0xA;
    }
  }
  else
  {
    *((_BYTE *)this + 1) = 48;
    v4 = (char *)this + 2;
  }
  result = v4 + 1;
  *((_BYTE *)this + 2) = v2 + 48;
  return result;
}
