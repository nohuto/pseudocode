/*
 * XREFs of ?_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z @ 0x1804A04A0
 * Callers:
 *     ?_AppendNext@CAutoComplete@@IEAAHH@Z @ 0x1804A05E0 (-_AppendNext@CAutoComplete@@IEAAHH@Z.c)
 *     ?_AppendPrevious@CAutoComplete@@IEAAHH@Z @ 0x1804A070C (-_AppendPrevious@CAutoComplete@@IEAAHH@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180088BCC (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180169040 (_alloca_probe.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1801CA238 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?_IsWhack@CAutoComplete@@KAHG@Z @ 0x1804A2684 (-_IsWhack@CAutoComplete@@KAHG@Z.c)
 *     ?_UpdateText@CAutoComplete@@IEAAXHHPEBG0@Z @ 0x1804A472C (-_UpdateText@CAutoComplete@@IEAAXHHPEBG0@Z.c)
 */

void __fastcall CAutoComplete::_Append(CAutoComplete *this, const struct CACString *a2, int a3)
{
  const unsigned __int16 *v4; // rcx
  unsigned __int64 v6; // rdx
  __int64 v7; // r11
  int v8; // esi
  __int64 v9; // rax
  unsigned __int64 v10; // rcx
  const unsigned __int16 *v11; // r11
  unsigned __int16 v12; // cx
  unsigned __int16 *v13; // rbx
  unsigned __int16 v14; // cx
  size_t v15; // rbx
  int v16; // eax
  unsigned __int64 v17[2]; // [rsp+30h] [rbp-1088h] BYREF
  unsigned __int16 v18[2088]; // [rsp+40h] [rbp-1078h] BYREF

  v4 = (const unsigned __int16 *)*((_QWORD *)this + 144);
  if ( v4 )
  {
    v6 = *((unsigned int *)this + 290);
    v17[0] = 0LL;
    if ( (int)StringCchLengthW(v4, v6, v17) >= 0 )
    {
      v8 = v17[0];
      v9 = *(_QWORD *)(v7 + 16);
      v10 = v17[0] + *(int *)(v7 + 8);
      v17[0] = 0LL;
      v11 = (const unsigned __int16 *)(v9 + 2 * v10);
      if ( a3 )
      {
        v12 = *v11;
        v13 = (unsigned __int16 *)v11;
        while ( v12 )
        {
          if ( (unsigned int)CAutoComplete::_IsWhack(v12) )
          {
            do
            {
              if ( !(unsigned int)CAutoComplete::_IsWhack(v14) )
                break;
              v14 = *++v13;
            }
            while ( *v13 );
            break;
          }
          v12 = *++v13;
        }
        v15 = v13 - v11;
      }
      else
      {
        v16 = StringCchLengthW((const unsigned __int16 *)(v9 + 2 * v10), 0x824uLL, v17);
        v15 = v17[0];
        if ( v16 < 0 )
          v15 = 0LL;
      }
      if ( StringCchCopyNW(v18, 0x824uLL, v11, v15) >= 0 )
      {
        CAutoComplete::_UpdateText(this, v8, v15 + v8, *((const unsigned __int16 **)this + 144), v18);
        *((_DWORD *)this + 313) |= 8u;
      }
    }
  }
}
