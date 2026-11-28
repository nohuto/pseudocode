/*
 * XREFs of ?SetLabelText@CCIDGroupControl@@UEAAJPEBG@Z @ 0x18051F2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?SetLabelColor@CCIDGroupControl@@AEAAXXZ @ 0x18051F17C (-SetLabelColor@CCIDGroupControl@@AEAAXXZ.c)
 */

__int64 __fastcall CCIDGroupControl::SetLabelText(LPVOID *this, WCHAR *a2)
{
  char **v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  DirectUI::Element *v8; // rsi
  int v9; // ebp
  LPVOID v10; // rcx
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // r14
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v14; // rdi
  LPVOID v15; // rcx
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  __int64 v19; // [rsp+20h] [rbp-258h]
  WCHAR pszMenu[264]; // [rsp+30h] [rbp-248h] BYREF

  if ( a2 )
  {
    v4 = (char **)(this + 4);
    CoTaskMemFree(this[4]);
    v7 = -1LL;
    *v4 = 0LL;
    do
      ++v7;
    while ( a2[v7] );
    _AllocStringWorker<CTCoAllocPolicy>(v6, v5, a2, v7, v19, v4);
    v8 = (DirectUI::Element *)(this - 25);
    DirectUI::Element::SetAccName((DirectUI::Element *)(this - 25), a2);
    CCIDGroupControl::SetLabelColor((CCIDGroupControl *)(this - 25));
  }
  else
  {
    v8 = (DirectUI::Element *)(this - 25);
  }
  v9 = StringCchCopyW((char *)pszMenu, 260LL, (char *)a2);
  SHStripMneumonicW(pszMenu);
  v10 = this[2];
  if ( v10 )
  {
    v11 = StrToID(v10);
    Descendent = DirectUI::Element::FindDescendent(v8, v11);
    if ( Descendent )
    {
      String = DirectUI::Value::CreateString(a2, 0LL);
      v14 = String;
      if ( String )
      {
        DirectUI::Element::SetValue(
          Descendent,
          (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
          1,
          String);
        DirectUI::Value::Release(v14);
      }
      if ( v9 >= 0 )
        DirectUI::Element::SetAccName(Descendent, pszMenu);
    }
  }
  v15 = this[3];
  if ( v15 )
  {
    if ( v9 >= 0 )
    {
      v16 = StrToID(v15);
      v17 = DirectUI::Element::FindDescendent(v8, v16);
      if ( v17 )
        DirectUI::Element::SetAccName(v17, pszMenu);
    }
  }
  return 0LL;
}
