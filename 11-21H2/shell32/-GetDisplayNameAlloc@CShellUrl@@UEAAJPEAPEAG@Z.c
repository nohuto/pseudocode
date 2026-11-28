/*
 * XREFs of ?GetDisplayNameAlloc@CShellUrl@@UEAAJPEAPEAG@Z @ 0x1803AAE20
 * Callers:
 *     ?GetDisplayName@CShellUrl@@UEAAJPEAGK@Z @ 0x1803AAD70 (-GetDisplayName@CShellUrl@@UEAAJPEAGK@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x18005A258 (Str_SetPtrW.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetPidl@CShellUrl@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803AAEE0 (-GetPidl@CShellUrl@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x1803AC5F4 (-_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CShellUrl::GetDisplayNameAlloc(LPWSTR *this, char **a2)
{
  const WCHAR **v2; // rsi
  int Pidl; // ebx
  const WCHAR *v6; // rdx
  const WCHAR *v7; // r8
  unsigned __int64 v8; // r9
  __int64 v10; // [rsp+20h] [rbp-28h]
  LPVOID pv; // [rsp+50h] [rbp+8h] BYREF

  v2 = (const WCHAR **)(this + 3);
  if ( !this[3] )
  {
    if ( this[6] )
    {
      pv = 0LL;
      Pidl = CShellUrl::GetPidl((CShellUrl *)this, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
      if ( Pidl < 0 )
        return (unsigned int)Pidl;
      Pidl = CShellUrl::_GenDispNameFromPidl((CShellUrl *)this, 0LL);
      CoTaskMemFree(pv);
    }
    else
    {
      v6 = this[2];
      if ( !v6 )
        return (unsigned int)-2147467259;
      Str_SetPtrW(this + 3, v6);
      Pidl = -2147024882;
      if ( *v2 )
        Pidl = 0;
    }
    if ( Pidl < 0 )
      return (unsigned int)Pidl;
  }
  v7 = *v2;
  v8 = -1LL;
  do
    ++v8;
  while ( v7[v8] );
  return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v7, v8, v10, a2);
}
