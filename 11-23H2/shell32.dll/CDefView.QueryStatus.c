/*
 * XREFs of ?QueryStatus@CDefView@@UEAAJPEBU_GUID@@KQEAU_tagOLECMD@@PEAU_tagOLECMDTEXT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::QueryStatus(
        CDefView *this,
        const struct _GUID *a2,
        unsigned int a3,
        struct _tagOLECMD *const a4)
{
  DWORD *p_cmdf; // rcx
  __int64 v6; // rdx
  int v7; // eax

  if ( (*((_DWORD *)this + 202) & 0x20000) == 0 && !a2 )
  {
    if ( !a4 )
    {
      return 2147942487LL;
    }
    if ( a3 )
    {
      p_cmdf = &a4->cmdf;
      v6 = a3;
      do
      {
        v7 = 0;
        if ( *(p_cmdf - 1) == 22 )
        {
          v7 = 2;
        }
        *p_cmdf = v7;
        p_cmdf += 2;
        --v6;
      }
      while ( v6 );
    }
  }
  return 2147746052LL;
}
