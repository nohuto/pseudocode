/*
 * XREFs of ?get_PropertyKey@ViewHostItemPropertyChangedArgs@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall ViewHostItemPropertyChangedArgs::get_PropertyKey(HSTRING *this, HSTRING *a2)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = WindowsDuplicateString(this[3], a2);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      135LL,
      (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
      (const char *)(unsigned int)v2);
  }
  return v3;
}
