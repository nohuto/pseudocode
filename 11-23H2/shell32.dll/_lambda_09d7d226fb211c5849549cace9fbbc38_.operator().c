/*
 * XREFs of _lambda_09d7d226fb211c5849549cace9fbbc38_::operator()
 * Callers:
 *     ?GetSpecialTextColor@CProperTreeHost@@AEAAKW4ColorIndex@@_N@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall lambda_09d7d226fb211c5849549cace9fbbc38_::operator()(__int64 a1)
{
  HTHEME v2; // rax
  unsigned int v3; // ebx
  int v4; // r8d
  HRESULT ThemeColor; // eax
  void *v7; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = OpenThemeData(*(HWND *)(*(_QWORD *)a1 + 400LL), L"ItemsView");
  v7 = v2;
  if ( v2 )
  {
    if ( **(_BYTE **)(a1 + 8) )
    {
      v4 = *((_DWORD *)&unk_1806E4A40 + 6 * **(int **)(a1 + 16) + 4);
    }
    else
    {
      v4 = *((_DWORD *)&unk_1806E4A40 + 6 * **(int **)(a1 + 16) + 5);
    }
    ThemeColor = GetThemeColor(v2, 4, v4, 3803, *(COLORREF **)(a1 + 24));
    v3 = ThemeColor;
    if ( ThemeColor >= 0 )
    {
      v3 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2503LL,
        (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)ThemeColor);
    }
  }
  else
  {
    v3 = -2147023728;
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v7);
  return v3;
}
