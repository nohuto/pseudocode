/*
 * XREFs of ?Append@ShStrW@@QEAAJPEBGK@Z
 * Callers:
 *     ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z
 * Callees:
 *     ?SetSize@ShStrW@@QEAAJK@Z
 *     ?StringCchCatNW@@YAJPEAG_KPEBG1@Z
 *     lstrlenW_0
 */

__int64 __fastcall ShStrW::Append(ShStrW *this, WCHAR *a2)
{
  __int64 v4; // rbx
  unsigned int v5; // ebp
  __int64 result; // rax

  if ( !a2 )
  {
    return 2147942487LL;
  }
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( *(_WORD *)(*((_QWORD *)this + 17) + 2 * v4) );
  v5 = lstrlenW_0(a2);
  result = ShStrW::SetSize(this, (unsigned int)v4 + v5 + 1);
  if ( (int)result >= 0 )
  {
    return StringCchCatNW(*((unsigned __int16 **)this + 17), *((unsigned int *)this + 36), (char *)a2, v5);
  }
  return result;
}
