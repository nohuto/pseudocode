/*
 * XREFs of ?SetLabelText@CCIDGroupControl@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?SetLabelColor@CCIDGroupControl@@AEAAXXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCIDGroupControl::SetLabelText(LPVOID *this, WCHAR *a2)
{
  char **v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  LPVOID *v8; // rsi
  int v9; // ebp
  __int64 v10; // rcx
  unsigned __int16 v11; // ax
  __int64 Descendent; // r14
  __int64 String; // rax
  __int64 v14; // rdi
  __int64 v15; // rcx
  unsigned __int16 v16; // ax
  __int64 v17; // rax
  int v19; // [rsp+20h] [rbp-258h]
  WCHAR pszMenu[264]; // [rsp+30h] [rbp-248h] BYREF

  if ( a2 )
  {
    v4 = (char **)(this + 4);
    CoTaskMemFree(this[4]);
    v7 = -1LL;
    *v4 = 0LL;
    do
    {
      ++v7;
    }
    while ( a2[v7] );
    _AllocStringWorker<CTCoAllocPolicy>(v6, v5, a2, v7, v19, v4);
    v8 = this - 25;
    DirectUI::Element::SetAccName((__int64)(this - 25), (__int64)a2);
    CCIDGroupControl::SetLabelColor((CCIDGroupControl *)(this - 25));
  }
  else
  {
    v8 = this - 25;
  }
  v9 = StringCchCopyW((char *)pszMenu, 260LL, (char *)a2);
  SHStripMneumonicW(pszMenu);
  v10 = (__int64)this[2];
  if ( v10 )
  {
    v11 = StrToID(v10);
    Descendent = DirectUI::Element::FindDescendent((__int64)v8, v11);
    if ( Descendent )
    {
      String = DirectUI::Value::CreateString((__int64)a2, 0LL);
      v14 = String;
      if ( String )
      {
        DirectUI::Element::SetValue(Descendent, (__int64)DirectUI::Element::ContentProp, 1LL, String);
        DirectUI::Value::Release(v14);
      }
      if ( v9 >= 0 )
      {
        DirectUI::Element::SetAccName(Descendent, (__int64)pszMenu);
      }
    }
  }
  v15 = (__int64)this[3];
  if ( v15 )
  {
    if ( v9 >= 0 )
    {
      v16 = StrToID(v15);
      v17 = DirectUI::Element::FindDescendent((__int64)v8, v16);
      if ( v17 )
      {
        DirectUI::Element::SetAccName(v17, (__int64)pszMenu);
      }
    }
  }
  return 0LL;
}
