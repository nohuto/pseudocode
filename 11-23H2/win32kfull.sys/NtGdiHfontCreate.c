/*
 * XREFs of NtGdiHfontCreate
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     hfontCreate
 *     memmove
 *     memset_0
 */

struct HOBJ__ *__fastcall NtGdiHfontCreate(char *Src, size_t Size, int a3, __int64 a4, __int64 a5)
{
  __int64 v6; // rsi
  WCHAR Srca[176]; // [rsp+30h] [rbp-1D8h] BYREF
  int v11; // [rsp+190h] [rbp-78h]

  v6 = (unsigned int)Size;
  if ( !Src || (unsigned int)(Size - 1) > 0x1A3 )
  {
    return 0LL;
  }
  memset_0(Srca, 0, 0x1A4uLL);
  if ( &Src[v6] < Src || (unsigned __int64)&Src[v6] > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(Srca, Src, (unsigned int)v6);
  v11 = 0;
  return hfontCreate(Srca, a3, 0, a5, 0);
}
