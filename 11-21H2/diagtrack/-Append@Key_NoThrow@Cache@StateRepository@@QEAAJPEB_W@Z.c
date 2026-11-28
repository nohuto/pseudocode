/*
 * XREFs of ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEB_W@Z @ 0x1801EAA1C
 * Callers:
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEB_WAEA_J@Z @ 0x1801F68E8 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ?Open@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x1801F9AA8 (-Open@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoTh.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEA_W_KPEB_W@Z @ 0x180135B10 (-StringCchCatW@@YAJPEA_W_KPEB_W@Z.c)
 *     ?EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z @ 0x1801EBE44 (-EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z.c)
 */

__int64 __fastcall StateRepository::Cache::Key_NoThrow::Append(
        StateRepository::Cache::Key_NoThrow *this,
        const wchar_t *a2,
        bool a3)
{
  const wchar_t *v3; // rdi
  __int64 v5; // rsi
  __int64 v6; // r14
  const wchar_t *i; // rcx
  wchar_t v8; // dx
  __int64 v9; // rax
  int v11; // eax
  unsigned int v12; // ebp
  wchar_t *v13; // rcx
  HRESULT v14; // eax
  unsigned __int32 v15; // edi
  wchar_t *v16; // rcx
  __int64 v17; // rdx
  wchar_t v18; // ax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = a2;
  if ( a2 )
  {
    v5 = 0LL;
    v6 = 0LL;
    for ( i = a2; ; ++i )
    {
      v8 = *i;
      if ( !*i )
        break;
      if ( (unsigned __int64)++v5 >= 0x7FFFFFFF )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x135,
          (int)"onecore\\private\\Base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
          (const char *)0x80070057LL);
        return 2147942487LL;
      }
      v9 = v6 + 1;
      if ( v8 != 94 )
        v9 = v6;
      v6 = v9;
    }
    v11 = StateRepository::Cache::Key_NoThrow::EnsureCapacity(this, v5 + v6 + *((_QWORD *)this + 65) + 1LL, a3);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x136,
        (int)"onecore\\private\\Base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)(unsigned int)v11);
      return v12;
    }
    v13 = (wchar_t *)*((_QWORD *)this + 67);
    if ( v6 )
    {
      v16 = &v13[*((_QWORD *)this + 65)];
      if ( v5 )
      {
        v17 = v5;
        do
        {
          v18 = *v3;
          if ( *v3 == 94 )
          {
            *v16++ = 94;
            v18 = *v3;
          }
          *v16 = v18;
          ++v3;
          ++v16;
          --v17;
        }
        while ( v17 );
      }
      *v16 = 0;
    }
    else
    {
      v14 = StringCchCatW(v13, *((_QWORD *)this + 66), v3);
      v15 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x139,
          (int)"onecore\\private\\Base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
          (const char *)(unsigned int)v14);
        return v15;
      }
    }
    *((_QWORD *)this + 65) += v5;
  }
  return 0LL;
}
